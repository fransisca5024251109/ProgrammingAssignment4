## Programming Assignment 4

**Nama:** Fransisca Lintang Ayuningtyas  
**NRP:** 5024251109

### Deskripsi
Program ini merupakan implementasi sistem klasifikasi segitiga berbasis koordinat 3D menggunakan konsep *Object-Oriented Programming* (OOP) dalam bahasa C++. Program ini mampu menentukan jenis segitiga (sama sisi, sama kaki, siku-siku, atau sembarang) berdasarkan input koordinat titik yang diberikan oleh pengguna.

### Struktur Program
Program dikembangkan dengan arsitektur modular untuk memisahkan deklarasi dan implementasi:
* `point2d.hpp` / `point2d.cpp`: Mendefinisikan class `Point2D` untuk menyimpan koordinat dan menghitung jarak Euclidean antar titik.
* `triangles.hpp` / `triangles.cpp`: Mendefinisikan class `Triangle` untuk mengelola titik-titik segitiga dan logika klasifikasi.
* `main.cpp`: File eksekusi utama yang menangani input pengguna dan mendemonstrasikan fungsi klasifikasi.

### Implementasi
* **Encapsulation:** Menggunakan hak akses `private` untuk properti koordinat titik dan `public` untuk metode akses (getter/setter) serta perhitungan jarak.
* **Geometri Analitik:** Menggunakan rumus jarak Euclidean untuk mendapatkan panjang sisi segitiga:
  $$d = \sqrt{(x_2-x_1)^2 + (y_2-y_1)^2 + (z_2-z_1)^2}$$
* **Logika Klasifikasi:** Implementasi perbandingan nilai `float` dengan toleransi $0.001$ (*epsilon*) untuk menangani akurasi desimal dalam penentuan jenis segitiga.

### Cara Menjalankan
1. Pastikan compiler C++ (seperti `g++`) terinstal.
2. Compile dengan perintah berikut di terminal:
   `g++ main.cpp triangles.cpp point2d.cpp -o TriangleApp`
3. Jalankan program:
   `./TriangleApp`

### Output
Program akan meminta jumlah segitiga yang ingin diuji, lalu menerima input 9 angka koordinat (X, Y, Z untuk 3 titik). Program akan menampilkan klasifikasi segitiga:
* **Input:** `0 0 0 0 3 0 4 0 0`
* **Output:** `siku-siku`

