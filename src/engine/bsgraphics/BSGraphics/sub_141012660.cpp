// name: BSGraphics::CreateMainWindow  // src: GUESS (confidence: medium) (registers window class, computes AdjustWindowRect size, calls CreateWindowExA, then ShowWindow/SetFo)
// Registers window class, computes window rect, creates (or adopts) main HWND, shows and focuses it.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141012660_windowInit_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141012660_windowInit_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141012660_windowInit_2) == 0x18, "Struct_141012660_windowInit_2 layout");
}

namespace {
// Struct_141012660_DAT_143330188: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141012660_DAT_143330188 {
    unsigned char _pad_0[0x1C];
    int unk1C;  // 1C
    unsigned char _pad_20[0x1];
    char unk21;  // 21
    unsigned char _pad_22[0x26];
    unsigned long long unk48;           // 48
    int unk50;                          // 50
    int unk54;                          // 54
    int unk58;                          // 58
    int unk5C;                          // 5C
    unsigned char _pad_60[0x27A8];
    unsigned long long unk2808;         // 2808
    unsigned long long unk2810;         // 2810
};
static_assert(sizeof(Struct_141012660_DAT_143330188) == 0x2818, "Struct_141012660_DAT_143330188 layout");
}

namespace {
// Struct_141012660_windowInit: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141012660_windowInit {
    unsigned char _pad_0[0x8];
    unsigned long long hInstance;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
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

    ((Struct_141012660_DAT_143330188*)BSGraphics_pData)->unk2810 = windowInit->hInstance;
    ((Struct_141012660_DAT_143330188*)BSGraphics_pData)->unk2808 = windowInit->lpszClassName;
    wndProc = *(LRESULT(__stdcall**)(HWND, UINT, WPARAM, LPARAM))((Struct_141012660_windowInit_2*)windowInit)->unk10;
    wndClass.style = 3;
    wndClass.lpfnWndProc = wndProc;
    wndClass.hInstance = (HINSTANCE)windowInit->hInstance;
    wndClass.hIcon = *(HICON*)windowInit->unk18;
    *(unsigned long long*)&wndClass.cbClsExtra = 0;
    wndClass.hCursor = nullptr;
    wndClass.lpszMenuName = nullptr;
    wndClass.hbrBackground = (HBRUSH)GetStockObject(4);
    wndClass.lpszClassName = (LPCSTR)windowInit->lpszClassName;
    RegisterClassA(&wndClass);

    windowStyle = 0x80000000;
    if (!((Struct_141012660_DAT_143330188*)BSGraphics_pData)->unk1C) {
        styleBits = 0xC00000;
        if (((Struct_141012660_DAT_143330188*)BSGraphics_pData)->unk21)
            styleBits = 0x80000000;
        windowStyle = styleBits;
    }
    SetRect(&windowRect, 0, 0, g_BSGraphics_Renderer_Init_07b70_int_35, g_BSGraphics_Renderer_Init_07b70_int_36);
    AdjustWindowRect(&windowRect, windowStyle, 0);
    ((Struct_141012660_DAT_143330188*)BSGraphics_pData)->unk58 = windowRect.right - windowRect.left;
    ((Struct_141012660_DAT_143330188*)BSGraphics_pData)->unk5C = windowRect.bottom - windowRect.top;

    if (*(unsigned long long*)windowInit) {
        ((Struct_141012660_DAT_143330188*)BSGraphics_pData)->unk48 = *(unsigned long long*)windowInit;
    } else {
        *(HWND*)&((Struct_141012660_DAT_143330188*)BSGraphics_pData)->unk48 = CreateWindowExA(
            0,
            (LPCSTR)windowInit->lpszClassName,
            (LPCSTR)windowInit->lpszClassName,
            windowStyle,
            ((Struct_141012660_DAT_143330188*)BSGraphics_pData)->unk50,
            ((Struct_141012660_DAT_143330188*)BSGraphics_pData)->unk54,
            ((Struct_141012660_DAT_143330188*)BSGraphics_pData)->unk58,
            ((Struct_141012660_DAT_143330188*)BSGraphics_pData)->unk5C,
            nullptr,
            nullptr,
            (HINSTANCE)windowInit->hInstance,
            nullptr);
    }
    ShowWindow((HWND)((Struct_141012660_DAT_143330188*)BSGraphics_pData)->unk48, 5);
    SetForegroundWindow((HWND)((Struct_141012660_DAT_143330188*)BSGraphics_pData)->unk48);
    return SetFocus((HWND)((Struct_141012660_DAT_143330188*)BSGraphics_pData)->unk48);
}
