// name: BSGraphics::CreateMainWindow  // src: GUESS (confidence: medium) (registers window class, computes AdjustWindowRect size, calls CreateWindowExA, then ShowWindow/SetFo)
// Registers window class, computes window rect, creates (or adopts) main HWND, shows and focuses it.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141012660_windowInit_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141012660_windowInit_2 {
    unsigned char _pad_0[0x10];
    unsigned char windowProc[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141012660_windowInit_2) == 0x18, "Struct_141012660_windowInit_2 layout");
}

namespace {
// Struct_141012660_DAT_143330188: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141012660_DAT_143330188 {
    unsigned char _pad_0[0x1C];
    int isFullscreen;  // 1C  src: GUESS (medium)
    unsigned char _pad_20[0x1];
    char isBorderless;  // 21  src: GUESS (medium)
    unsigned char _pad_22[0x26];
    unsigned long long window;           // 48  src: GUESS (medium)
    int windowX;                          // 50  src: GUESS (low)
    int windowY;                          // 54  src: GUESS (low)
    int windowWidth;                          // 58  src: GUESS (medium)
    int windowHeight;                          // 5C  src: GUESS (medium)
    unsigned char _pad_60[0x27A8];
    unsigned long long className;         // 2808  src: GUESS (medium)
    unsigned long long moduleInstance;         // 2810  src: GUESS (medium)
};
static_assert(sizeof(Struct_141012660_DAT_143330188) == 0x2818, "Struct_141012660_DAT_143330188 layout");
}

namespace {
// Struct_141012660_windowInit: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141012660_windowInit {
    unsigned char _pad_0[0x8];
    unsigned long long hInstance;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char icon[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long lpszClassName;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141012660_windowInit) == 0x28, "Struct_141012660_windowInit layout");
}

extern "C" char* DAT_143330188;
extern "C" int DAT_1433363cc;
extern "C" int DAT_1433363d0;

extern "C" HWND sub_141012660(Struct_141012660_windowInit* windowInit /* src: GUESS (low) */) {
    LRESULT(__stdcall * wndProc)(HWND, UINT, WPARAM, LPARAM);  // src: GUESS (high) (passed as lpfnWndProc)
    DWORD windowStyle;  // src: GUESS (medium) (AdjustWindowRect / CreateWindowExA style)
    unsigned int styleBits;  // src: GUESS (medium) (selected style before windowStyle is set)
    RECT windowRect;  // src: GUESS (high) (SetRect/AdjustWindowRect target)
    WNDCLASSA wndClass;  // src: GUESS (high) (RegisterClassA argument)

    ((Struct_141012660_DAT_143330188*)BSGraphics_pData)->moduleInstance = windowInit->hInstance;
    ((Struct_141012660_DAT_143330188*)BSGraphics_pData)->className = windowInit->lpszClassName;
    wndProc = *(LRESULT(__stdcall**)(HWND, UINT, WPARAM, LPARAM))((Struct_141012660_windowInit_2*)windowInit)->windowProc;
    wndClass.style = 3;
    wndClass.lpfnWndProc = wndProc;
    wndClass.hInstance = (HINSTANCE)windowInit->hInstance;
    wndClass.hIcon = *(HICON*)windowInit->icon;
    *(unsigned long long*)&wndClass.cbClsExtra = 0;
    wndClass.hCursor = nullptr;
    wndClass.lpszMenuName = nullptr;
    wndClass.hbrBackground = (HBRUSH)GetStockObject(4);
    wndClass.lpszClassName = (LPCSTR)windowInit->lpszClassName;
    RegisterClassA(&wndClass);

    windowStyle = 0x80000000;
    if (!((Struct_141012660_DAT_143330188*)BSGraphics_pData)->isFullscreen) {
        styleBits = 0xC00000;
        if (((Struct_141012660_DAT_143330188*)BSGraphics_pData)->isBorderless)
            styleBits = 0x80000000;
        windowStyle = styleBits;
    }
    SetRect(&windowRect, 0, 0, g_BSGraphics_Renderer_Init_07b70_int_35, g_BSGraphics_Renderer_Init_07b70_int_36);
    AdjustWindowRect(&windowRect, windowStyle, 0);
    ((Struct_141012660_DAT_143330188*)BSGraphics_pData)->windowWidth = windowRect.right - windowRect.left;
    ((Struct_141012660_DAT_143330188*)BSGraphics_pData)->windowHeight = windowRect.bottom - windowRect.top;

    if (*(unsigned long long*)windowInit) {
        ((Struct_141012660_DAT_143330188*)BSGraphics_pData)->window = *(unsigned long long*)windowInit;
    } else {
        *(HWND*)&((Struct_141012660_DAT_143330188*)BSGraphics_pData)->window = CreateWindowExA(
            0,
            (LPCSTR)windowInit->lpszClassName,
            (LPCSTR)windowInit->lpszClassName,
            windowStyle,
            ((Struct_141012660_DAT_143330188*)BSGraphics_pData)->windowX,
            ((Struct_141012660_DAT_143330188*)BSGraphics_pData)->windowY,
            ((Struct_141012660_DAT_143330188*)BSGraphics_pData)->windowWidth,
            ((Struct_141012660_DAT_143330188*)BSGraphics_pData)->windowHeight,
            nullptr,
            nullptr,
            (HINSTANCE)windowInit->hInstance,
            nullptr);
    }
    ShowWindow((HWND)((Struct_141012660_DAT_143330188*)BSGraphics_pData)->window, 5);
    SetForegroundWindow((HWND)((Struct_141012660_DAT_143330188*)BSGraphics_pData)->window);
    return SetFocus((HWND)((Struct_141012660_DAT_143330188*)BSGraphics_pData)->window);
}
