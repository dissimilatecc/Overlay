#include <Windows.h>

class Window {
public:
    Window(int width, int height, const wchar_t* title);
    ~Window();

    HWND handle() const { return hwnd; }
    bool processMessages();

private:
    HWND hwnd;
    static LRESULT CALLBACK WndProc(HWND, UINT, WPARAM, LPARAM);
};