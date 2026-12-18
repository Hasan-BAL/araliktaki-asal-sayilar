# Aralıktaki Asal Sayılar

Kullanıcının verdiği `[a, b]` aralığındaki tüm asal sayıları listeleyen C programı.

## Ne Yapar?

- Aralıktaki asal sayıları yan yana yazdırır
- Toplam asal sayı adedini gösterir
- Aralıkta asal sayı yoksa bunu bildirir
- `a < 1` veya `a > b` ise `Gecersiz aralik` mesajı verir

## Nasıl Çalışır?

Her sayı için 2'den başlayıp `j * j <= sayi` olduğu sürece bölünebilirlik kontrol edilir. Sayının kareköküne kadar bölen bulunamazsa sayı asaldır. Bu yöntem tüm sayıları denemekten çok daha hızlıdır.

## Örnek

```
Icerisinde asal sayi olup olmadigini merak ettiginiz araligi girin [a b]: 10 30

11 13 17 19 23 29
Toplam asal sayi adeti: 6
```

## Derleme ve Çalıştırma

GCC ile:

```bash
gcc -Wall -o araliktaki_asal_sayilar araliktaki_asal_sayilar.c
./araliktaki_asal_sayilar          # Windows: araliktaki_asal_sayilar.exe
```

Herhangi bir C derleyicisiyle (GCC, Clang, MSVC) veya Code::Blocks, Dev-C++, VS Code gibi bir IDE ile de derlenebilir. Sadece standart `stdio.h` kütüphanesi kullanılır.
