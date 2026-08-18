#include <stdio.h>
#include "mainOs.h"
#include <Windows.h>
#include <conio.h>


void OS_Start() {
	DotDotDot();
	printf("My Computer\n\n");
    KeyTest();


}


void RunApp(void (*fptr)()) {
	fptr();
}

void Calculator() {
	printf("Calculator\n");
}

void TextEditor() {
	printf("Text Editor\n");
}

void ShutDown() {
	printf("Shut Down\n");
}

void DotDotDot() {
    const char* frames[] = {
        "Loading FakeOS",
        "Loading FakeOS.",
        "Loading FakeOS..",
        "Loading FakeOS..."
    };

    int length = sizeof(frames) / sizeof(frames[0]);

    for (int x = 0; x < 5; x++)
    {
        for (int i = 0; i < length; i++)
        {
            printf("\r%s   ", frames[i]);
            Sleep(150);
        }
    }

    system("cls");
}

void KeyTest() {

    const char* apps[] = {
        "Calculator",
        "Text Editor",
        "Shut down"
    };

    int length = sizeof(apps) / sizeof(apps[0]);
    int selected = 0;

    for (int i = 0; i < length; i++) {
        if (i == selected) {
            printf("> %s\n", apps[i]);
        }
        else {
            printf(" %s\n", apps[i]);
        }
    };

    printf("\033[3;0H");


    while (1) {
        int key = _getch();

        if (key == 13) {
            printf("Enter\n");
        }

        if (key == 0 || key == 224) {
            key = _getch();

            if (key == 72) {
                if (selected > 0) {
                    printf("\r %s ", apps[selected]);
                    selected--;
                    printf("\033[1A");
                    printf("\r> %s", apps[selected]);
                }
            }
            if (key == 80) {
                if (selected < length - 1) {
                    printf("\r %s ", apps[selected]);
                    selected++;
                    printf("\033[1B");
                    printf("\r> %s", apps[selected]);
                }
            }
        }
    }
}