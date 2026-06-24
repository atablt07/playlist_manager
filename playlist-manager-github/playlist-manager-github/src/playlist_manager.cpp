/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   playlist_manager.cpp                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atbulut <atbulut@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/05 16:01:58 by atbulut          #+#    #+#             */
/*   Updated: 2026/06/05 16:02:32 by atbulut         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

using namespace std;

class Song
{
public:
	string	title;
	string	artist;
	Song	*next;
	Song	*prev;

	Song(string t, string a)
	{
		title = t;
		artist = a;
		next = NULL;
		prev = NULL;
	}
};

class Playlist
{
private:
	Song	*head;
	Song	*tail;
	Song	*current;
	int		size;

public:
	Playlist()
	{
		head = NULL;
		tail = NULL;
		current = NULL;
		size = 0;
	}

	~Playlist()
	{
		clearPlaylist();
	}

	void	addSong(string title, string artist)
	{
		Song	*newSong;

		newSong = new Song(title, artist);
		if (!head)
		{
			head = newSong;
			tail = newSong;
			current = newSong;
		}
		else
		{
			tail->next = newSong;
			newSong->prev = tail;
			tail = newSong;
		}
		size++;
		cout << "Song added to the playlist!" << endl;
	}

	void	insertSong(string title, string artist, int position)
	{
		Song	*newSong;
		Song	*temp;

		if (position < 1 || position > size + 1)
		{
			cout << "Invalid position!" << endl;
			return ;
		}
		newSong = new Song(title, artist);
		if (position == 1)
		{
			newSong->next = head;
			if (head)
				head->prev = newSong;
			head = newSong;
			if (!tail)
				tail = newSong;
			if (!current)
				current = newSong;
		}
		else
		{
			temp = head;
			for (int i = 1; i < position - 1; i++)
				temp = temp->next;
			newSong->next = temp->next;
			newSong->prev = temp;
			if (temp->next)
				temp->next->prev = newSong;
			temp->next = newSong;
			if (!newSong->next)
				tail = newSong;
		}
		size++;
		cout << "Song inserted at position " << position << "!" << endl;
	}

	void	removeFirstSong()
	{
		Song	*temp;

		if (!head)
		{
			cout << "Playlist is empty!" << endl;
			return ;
		}
		temp = head;
		head = head->next;
		if (head)
			head->prev = NULL;
		else
			tail = NULL;
		if (current == temp)
			current = head;
		delete temp;
		size--;
		cout << "First song removed!" << endl;
	}

	void	removeLastSong()
	{
		Song	*temp;

		if (!tail)
		{
			cout << "Playlist is empty!" << endl;
			return ;
		}
		temp = tail;
		tail = tail->prev;
		if (tail)
			tail->next = NULL;
		else
			head = NULL;
		if (current == temp)
			current = tail;
		delete temp;
		size--;
		cout << "Last song removed!" << endl;
	}

	void	removeSongAtPosition(int position)
	{
		Song	*temp;

		if (position < 1 || position > size)
		{
			cout << "Invalid position!" << endl;
			return ;
		}
		if (position == 1)
			removeFirstSong();
		else if (position == size)
			removeLastSong();
		else
		{
			temp = head;
			for (int i = 1; i < position; i++)
				temp = temp->next;
			temp->prev->next = temp->next;
			temp->next->prev = temp->prev;
			if (current == temp)
				current = temp->next;
			delete temp;
			size--;
			cout << "Song removed from position " << position << "!" << endl;
		}
	}

	void	playNext()
	{
		if (!head)
		{
			cout << "Playlist is empty!" << endl;
			return ;
		}
		if (!current)
			current = head;
		else if (current->next)
			current = current->next;
		else
		{
			cout << "End of playlist!" << endl;
			return ;
		}
		cout << "Now playing: " << current->title << " - " << current->artist << endl;
	}

	void	playPrevious()
	{
		if (!tail)
		{
			cout << "Playlist is empty!" << endl;
			return ;
		}
		if (!current)
			current = tail;
		else if (current->prev)
			current = current->prev;
		else
		{
			cout << "Start of playlist!" << endl;
			return ;
		}
		cout << "Now playing: " << current->title << " - " << current->artist << endl;
	}

	void	displayCurrentSong()
	{
		if (current)
			cout << "Current song: " << current->title << " - " << current->artist << endl;
		else
			cout << "No song is currently playing." << endl;
	}

	void	displayPlaylist()
	{
		Song	*temp;
		int		index;

		if (!head)
		{
			cout << "Playlist is empty!" << endl;
			return ;
		}
		temp = head;
		index = 1;
		cout << "\n--- Playlist ---" << endl;
		while (temp)
		{
			cout << index << ". " << temp->title << " - " << temp->artist;
			if (temp == current)
				cout << "  <current>";
			cout << endl;
			temp = temp->next;
			index++;
		}
		cout << "Total songs: " << size << endl;
	}

	void	clearPlaylist()
	{
		Song	*temp;

		while (head)
		{
			temp = head;
			head = head->next;
			delete temp;
		}
		tail = NULL;
		current = NULL;
		size = 0;
	}
};

static void	showMenu()
{
	cout << "\n=== Playlist Manager ===" << endl;
	cout << "1. Add song" << endl;
	cout << "2. Insert song" << endl;
	cout << "3. Remove first song" << endl;
	cout << "4. Remove last song" << endl;
	cout << "5. Remove song at position" << endl;
	cout << "6. Play next song" << endl;
	cout << "7. Play previous song" << endl;
	cout << "8. Display current song" << endl;
	cout << "9. Display playlist" << endl;
	cout << "0. Exit" << endl;
	cout << "Choice: ";
}

int	main(void)
{
	Playlist	playlist;
	string		title;
	string		artist;
	int			choice;
	int			position;

	while (true)
	{
		showMenu();
		cin >> choice;
		cin.ignore();
		if (choice == 0)
		{
			cout << "Program closed." << endl;
			break ;
		}
		else if (choice == 1)
		{
			cout << "Song title: ";
			getline(cin, title);
			cout << "Artist: ";
			getline(cin, artist);
			playlist.addSong(title, artist);
		}
		else if (choice == 2)
		{
			cout << "Song title: ";
			getline(cin, title);
			cout << "Artist: ";
			getline(cin, artist);
			cout << "Position: ";
			cin >> position;
			cin.ignore();
			playlist.insertSong(title, artist, position);
		}
		else if (choice == 3)
			playlist.removeFirstSong();
		else if (choice == 4)
			playlist.removeLastSong();
		else if (choice == 5)
		{
			cout << "Position: ";
			cin >> position;
			cin.ignore();
			playlist.removeSongAtPosition(position);
		}
		else if (choice == 6)
			playlist.playNext();
		else if (choice == 7)
			playlist.playPrevious();
		else if (choice == 8)
			playlist.displayCurrentSong();
		else if (choice == 9)
			playlist.displayPlaylist();
		else
			cout << "Invalid choice!" << endl;
	}
	return (0);
}
