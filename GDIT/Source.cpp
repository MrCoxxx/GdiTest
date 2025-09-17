#include <windows.h>
#include <gdiplus.h>

using namespace Gdiplus;

#pragma comment (lib,"Gdiplus.lib")

int width;
int height;

LRESULT CALLBACK WindowProc(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam);

void CreateImage()
{
    HANDLE Image = LoadImageA(NULL, "imagebmp.bmp", IMAGE_BITMAP, 250, 250, LR_DEFAULTCOLOR);

    
}

void ImageLoad(HWND hWnd, HINSTANCE hInstance) 
{

}

void InitWidnow(HWND hWnd) 
{
    RECT r;
    GetClientRect(hWnd, &r);
    width = r.right - r.left;
    height = r.bottom - r.top;
}

int WINAPI wWinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, PWSTR pCmdLine, int nCmdShow)
{



	const wchar_t gditest[] = L"gdiclass";

	WNDCLASS wc = { };
	wc.lpfnWndProc = WindowProc;
	wc.hInstance = hInstance;
	wc.lpszClassName = gditest;

	RegisterClass(&wc);


	HWND hwnd = CreateWindowEx(0, gditest, L"GDITEST", WS_OVERLAPPEDWINDOW, 0, 0, 1920, 1080, NULL, NULL, hInstance, NULL);

	if (hwnd == NULL) {
		return 0;
	}
    InitWidnow(hwnd);

	ShowWindow(hwnd, nCmdShow);

    MSG msg = { };
    while (GetMessage(&msg, NULL, 0, 0) > 0)
    {
        TranslateMessage(&msg);
        DispatchMessage(&msg);
    }
    return 0;
}

LRESULT CALLBACK WindowProc(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
    switch (uMsg)
    {
    case WM_DESTROY:
        PostQuitMessage(0);
        return 0;
    case WM_PAINT:
        PAINTSTRUCT ps;
        HDC hdc = BeginPaint(hwnd, &ps);
        
        // All painting occurs here, between BeginPaint and EndPaint.
        
        FillRect(hdc, &ps.rcPaint, (HBRUSH)(COLOR_WINDOW + 2));
        EndPaint(hwnd, &ps);
        //CreateImage();
    return 0;
    }
    return DefWindowProc(hwnd, uMsg, wParam, lParam);
}

