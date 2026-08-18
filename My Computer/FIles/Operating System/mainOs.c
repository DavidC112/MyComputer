#include <stdio.h>
#include "mainOs.h"
#include <Windows.h>


void OS_Start() {
	DotDotDot();
	printf("My Computer\n\n");
	RunApp(Calculator);
	RunApp(TextEditor);
	RunApp(ShutDown);



}


void RunApp(void (*fptr)()) {
	fptr();
}

void Calculator()
{
	printf("Calculator\n");
}
void TextEditor()
{
	printf("Text Editor\n");
}
void ShutDown()
{
	printf("Shut Down\n");
}

void DotDotDot()
{
    const char* frames[] = {
        "Loading FakeOS",
        "Loading FakeOS.",
        "Loading FakeOS..",
        "Loading FakeOS..."
    };

    for (int x = 0; x < 5; x++)
    {
        for (int i = 0; i < 4; i++)
        {
            printf("\r%s   ", frames[i]);
            Sleep(150);
        }
    }

    system("cls");
}