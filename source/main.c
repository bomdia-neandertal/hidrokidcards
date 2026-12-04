
#include <3ds.h>
#include <stdio.h>

int main(int argc, char* argv[])
{
    gfxInitDefault();
    consoleInit(GFX_TOP, NULL);

    printf("\x1b[2;8H");
    printf("MUNDO HIDROKID");
    printf("\x1b[4;5H");
    printf("STREETPASS COLLECTION");

    printf("\x1b[8;3H");
    printf("[A] Meu Album");
    printf("\x1b[10;3H");
    printf("[B] Pacotinhos");
    printf("\x1b[12;3H");
    printf("[X] StreetPass");
    printf("\x1b[14;3H");
    printf("[START] Sair");

    while (aptMainLoop())
    {
        hidScanInput();

        u32 kDown = hidKeysDown();

        if (kDown & KEY_START)
            break;

        gfxFlushBuffers();
        gfxSwapBuffers();
        gspWaitForVBlank();
    }

    gfxExit();
    return 0;
}
