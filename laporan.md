# LAPORAN ALGORITMA (KELOMPOK 6 / 3B) 
**Nama Kelompok :** Kelompok 6 <br>
**Kelas :** 3B <br>
**Anggota Kelompok :** 
1. Tiara Sasa Sabilah (1251170073)
2. Nurul Adzani (1251170135)
3. Berlin Ghea Yuliant (1251170142)
4. Aulia Rahmawaty (1251170143)
5. Nayla Dwi Maharani (1251170145)
6. Hisyam Habiburrahman (1251170170)

# Perbandingan Algoritma Sorting Angka Menggunakan Bahasa C

## 1. Tujuan
Membandingkan algoritma Bubble Sort, Selection Sort, dan Insertion Sort dalam mengurutkan angka berdasarkan hasil pengurutan, waktu eksekusi, dan penggunaan memori tambahan.

## 2. Algoritma yang Digunakan
- Bubble Sort: Algoritma untuk mengurutkan angka dengan cara membandingkan dua angka yang bersebelahan.
- Selection Sort: Algoritma yang mengurutkan angka dengan cara mencari angka terkecil terlebih dahulu.
- Insertion Sort: Algortima yang mengurutkan angka dengan cara mengambil satu angka, kemudian memasukkannya ke posisi yang benar.

## 3. Kode Program
Program dibuat menggunakan bahasa C dengan data awal:

``
65, 79, 90, 75, 98, 70, 40, 100, 80, 95
``

## 5. Hasil Pengujian
| Algoritma | Waktu Eksekusi | Penggunaan Memori |
|---:|---:|---:|
| Bubble Sort | 0.00000300 detik | 80 byte |
| Selection Sort | 0.00000200 detik | 84 byte | 
| Insertion Sort | 0.00000300 detik | 80 byte | 

## 6. Analisis dan Perbandingan
Ketiga algoritma berhasil mengurutkan 10 angka dengan hasil yang sama. Selection Sort memiliki waktu eksekusi tercepat, yaitu 0.00000200 detik. Sementara itu, Bubble Sort dan Insertion Sort membutuhkan waktu 0.00000300 detik. Penggunaan memori Bubble Sort dan Insertion Sort sebesar 80 byte, sedangkan Selection Sort sebesar 84 byte.

## 7. Kesimpulan
Berdasarkan pengujian, ketiga algoritma berhasil mengurutkan angka dengan benar. Selection Sort memperoleh waktu eksekusi paling cepat, yaitu 0.00000200 detik. Sementara itu, Bubble Sort dan Insertion Sort membutuhkan waktu 0.00000300 detik. Dari segi penggunaan memori, Bubble Sort dan Insertion Sort menggunakan 80 byte, sedangkan Selection Sort menggunakan 84 byte.

## 8. Rekomendasi
Berdasarkan hasil pengujian, Selection Sort dapat direkomendasikan untuk data yang digunakan dalam percobaan ini karena memiliki waktu eksekusi paling cepat. Namun, jika mempertimbangkan penggunaan memori, Bubble Sort dan Insertion Sort lebih rendah. Pemilihan algoritma sebaiknya disesuaikan dengan jumlah data dan kebutuhan pengurutan.
