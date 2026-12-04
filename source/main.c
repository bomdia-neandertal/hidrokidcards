
#include <3ds.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    int id;
    const char* name;
    const char* rarity;
    const char* description;
    u32 color;
} Card;

Card cards[] = {
    {1, "Hidrokid", "Lendaria", "O guardiao da determinacao", 0xFFB632},
    {2, "HidroFire", "Epica", "O poder das chamas", 0xA45BE8},
    {3, "Isabella", "Rara", "Uma amiga de longa data", 0x368BEB},
    {4, "DG", "Incomum", "Um personagem do Mundo Hidrokid", 0x39B96B},
    {5, "Bloomie", "Rara", "Uma presenca especial", 0x368BEB},
    {6, "Silver", "Epica", "Um aliado de coracao brilhante", 0xA45BE8}
};

#define CARD_COUNT (sizeof(cards) / sizeof(cards[0]))

int main(int argc, char* argv[])
{
    gfxInitDefault();
    consoleInit(GFX_TOP, NULL);

    int selected = 0;

    while (aptMainLoop())
    {
        hidScanInput();
        u32 kDown = hidKeysDown();

        if (kDown & KEY_START)
            break;

        if (kDown & KEY_RIGHT)
            selected = (selected + 1) % CARD_COUNT;

        if (kDown & KEY_LEFT)
            selected = (selected - 1 + CARD_COUNT) % CARD_COUNT;

        consoleClear();

        Card current = cards[selected];

        printf("\x1b[2;5H");
        printf("MUNDO HIDROKID");

        printf("\x1b[4;5H");
        printf("MEU ALBUM DE CARTAS");

        printf("\x1b[7;5H");
        printf("CARD #%03d", current.id);

        printf("\x1b[9;5H");
        printf("NOME: %s", current.name);

        printf("\x1b[11;5H");
        printf("RARIDADE: %s", current.rarity);

        printf("\x1b[13;5H");
        printf("DESCRICAO:");

        printf("\x1b[14;5H");
        printf("%s", current.description);

        printf("\x1b[18;5H");
        printf("< [L]        [R] >");

        printf("\x1b[20;5H");
        printf("Carta %d de %d", selected + 1, (int)CARD_COUNT);

        printf("\x1b[23;3H");
        printf("START: Sair");

        gfxFlushBuffers();
        gfxSwapBuffers();
        gspWaitForVBlank();
    }

    gfxExit();
    return 0;
}
