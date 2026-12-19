#include <stdio.h> //file handling için yeterli

// Function declarations
void write_file(void);
void append_file(void);
void read_file(void);

int main(void){
    write_file();
    append_file();
    read_file();
    return 0;
}

void write_file(void){
    FILE *file = fopen("test.txt", "w");

    if (file == NULL){
        printf("File error!\n");
        return;
    }
    fprintf(file, "%d\n", 42); //dosyaya yaz
    fclose(file);
}

void append_file(void){
    FILE *file = fopen("test.txt", "a");
    if (file == NULL){
        printf("File error!\n");
        return;
    }
    fprintf(file, "%d\n", 84);

    fclose(file);
}

void read_file(void){
    FILE *file = fopen("test.txt", "r");
    if (file == NULL){
        printf("File error!\n");
        return;
    }
    int a,b;
    
    if (fscanf(file, "%d %d", &a, &b) == 2) {
        printf("First: %d\n", a);
        printf("Second: %d\n", b);
    }
    fclose(file);
}

//EOF dosya sonunu veya okuma hatası
/*
Fonksiyon	Görevi
fopen()	    Dosya açar.
fclose()	Dosya kapatır.
fprintf()	Dosyaya formatlı metin yazar.
fscanf()	Dosyadan formatlı veri okur.
fputs()	    Dosyaya string yazar.
fgets()	    Dosyadan satır okur.
fgetc()	    Bir karakter okur.
fputc()	    Bir karakter yazar.
fwrite()	Binary veri yazar.
fread()	    Binary veri okur.
rewind()	Dosyanın başına döner.
fseek()	    Dosya içinde konum değiştirir.
ftell()	    Mevcut dosya konumunu verir.
File        Opening Modes
Mode	    Anlamı
"""r"""	    Read
"""w"""	    Write — eski içeriği siler
"""a"""	    Append — sona ekler
"""r+"""	Read ve write
"""w+"""	Read ve write — eski içeriği siler
"""a+"""	Read ve append
"""rb"""	Binary read
"""wb"""	Binary write
"""ab"""	Binary append
*/