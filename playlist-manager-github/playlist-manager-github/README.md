# Playlist Manager

Bu proje, C++ dili ile geliştirilmiş basit bir müzik playlist yönetim uygulamasıdır. Program doubly linked list mantığı kullanarak şarkı ekleme, silme, araya ekleme ve ileri/geri şarkı oynatma işlemlerini yapar.

## Özellikler

- Playlist sonuna şarkı ekleme
- Belirli pozisyona şarkı ekleme
- İlk şarkıyı silme
- Son şarkıyı silme
- Belirli pozisyondaki şarkıyı silme
- Sonraki şarkıyı oynatma
- Önceki şarkıyı oynatma
- Mevcut şarkıyı görüntüleme
- Tüm playlist'i listeleme
- Doubly linked list veri yapısı kullanımı

## Kullanılan Teknolojiler

- C++
- Doubly Linked List
- Object-Oriented Programming
- Makefile

## Dosya Yapısı

```text
playlist-manager-github/
├── src/
│   └── playlist_manager.cpp
├── Makefile
├── README.md
├── .gitignore
└── LICENSE
```

## Kurulum ve Çalıştırma

Projeyi derlemek için:

```bash
make
```

Programı çalıştırmak için:

```bash
./playlist_manager
```

Derlenen dosyaları temizlemek için:

```bash
make clean
```

## Örnek Menü

```text
=== Playlist Manager ===
1. Add song
2. Insert song
3. Remove first song
4. Remove last song
5. Remove song at position
6. Play next song
7. Play previous song
8. Display current song
9. Display playlist
0. Exit
```

## Not

Gönderilen kod yazı olarak geldiği için eksik olan kapanışlar ve ana menü yapısı tamamlanmıştır. Proje GitHub'a doğrudan yüklenebilecek şekilde düzenlenmiştir.

## Lisans

Bu proje MIT lisansı ile paylaşılmıştır.
