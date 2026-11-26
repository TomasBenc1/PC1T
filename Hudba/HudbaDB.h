#pragma once

#define ZNACKA_SIZE 50


struct t_hudba
{
    char interpret[ZNACKA_SIZE];
    char nazevAlba[ZNACKA_SIZE];
    int rokVydani;
    struct t_hudba* dalsi;


    /*
    char  znacka[ZNACKA_SIZE];
    int   rok;
    struct t_hudba* dalsi;
    */
};

void add(char* interpret, char* nazevAlba, int rokVydani, struct t_hudba** uk_prvni);
void del(int rokVydani, struct t_hudba** uk_prvni);
