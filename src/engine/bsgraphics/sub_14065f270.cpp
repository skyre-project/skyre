// name: WinProc  // src: LE_MAP (?WinProc@@YGJPAUHWND__@@IIJ@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Main game window procedure (WNDPROC registered for the Skyrim main window).
// Handles activation / sizing / DPI change / syscommand filtering and forwards
// everything else to DefWindowProcA.
#include "types/Main.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_143331f40[];  // window/display-state object (BSGraphics side)
extern "C" Main* DAT_143230530;  // class: Main (te: singleton (methods retail calls on it + heap scan))
extern "C" void* DAT_143204b30;  // input/device manager
extern "C" void* DAT_143210e38;  // cursor/UI owner
extern "C" void* DAT_143230780;
extern "C" unsigned char DAT_1432307d0;  // set on WM_NCACTIVATE(FALSE)
extern "C" int DAT_1420b6380;  // DPI-scaled metric
extern "C" int DAT_1420b6384;  // current DPI

extern "C" void BSGraphics_Renderer_SetWindowPosition(void* self, int a2, int x, int y);  // 141008b10
extern "C" void BSGraphics_Renderer_RequestWindowResize(void* self, int cx, int cy);  // 141008ba0
extern "C" void BSGraphics_Renderer_SetWindowActiveState(void* self, bool active);  // 141008be0
extern "C" int SetCursorVisibility(void* self, unsigned char flag);  // 14117a5e0
extern "C" void sub_140cf9790(void* self, bool flag);
extern "C" bool BSInputManager_IsGamepadConnected(void* self);  // 140cf9840

extern "C" LRESULT sub_14065f270(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    int cx;  // src: GUESS (medium)  client width for resize
    int cy;  // src: GUESS (medium)  client height for resize
    switch (msg) {
    case WM_DESTROY:  // 2
        if (appMain)
            *((unsigned char*)&appMain->quitGame) = 1;
        break;

    case WM_SIZE:  // 5
        cx = (unsigned short)lParam;
        cy = (unsigned short)(lParam >> 16);
        goto resize;

    case WM_ACTIVATE:  // 6
        if ((unsigned short)wParam) {
            if ((unsigned short)wParam <= 2) {
                if (!(unsigned short)(wParam >> 16) && appMain)
                    appMain->SetActive(true);
                BSGraphics_Renderer_SetWindowActiveState(BSGraphics_gRenderer, true);
                if (g_Main_ctor_ptr)
                    sub_140cf9790(g_Main_ctor_ptr, false);
                if (g_UIManager_ctor_pMenuCursorState)
                    SetCursorVisibility(g_UIManager_ctor_pMenuCursorState, false);
            }
        } else {
            if (appMain && *((unsigned char*)&appMain->gameActive) && !NiPointer_NiNode_spcameraPath)
                appMain->SetActive(false);
            if (g_UIManager_ctor_pMenuCursorState)
                SetCursorVisibility(g_UIManager_ctor_pMenuCursorState, true);
            BSGraphics_Renderer_SetWindowActiveState(BSGraphics_gRenderer, false);
        }
        return 0;

    case WM_WINDOWPOSCHANGED: {  // 0x47
        WINDOWPOS* wp = (WINDOWPOS*)lParam;  // src: GUESS (high)  lParam is WINDOWPOS per WM_WINDOWPOSCHANGED
        BSGraphics_Renderer_SetWindowPosition(BSGraphics_gRenderer, 0, wp->x, wp->y);
        cx = wp->cx;
        cy = wp->cy;
        goto resize;
    }

    case WM_NCHITTEST: {  // 0x84
        LRESULT hit = DefWindowProcA(hWnd, WM_NCHITTEST, wParam, lParam);  // src: GUESS (medium)  hit-test result
        if (g_UIManager_ctor_pMenuCursorState)
            SetCursorVisibility(g_UIManager_ctor_pMenuCursorState, hit != HTCLIENT);  // src: GUESS (low)
        return hit;  // src: GUESS (low)
    }

    case WM_NCACTIVATE:  // 0x86
        if (!wParam)
            g_WinProc_flag = 1;
        break;

    case WM_SYSKEYUP:  // 0x105
    case WM_MOUSEMOVE:  // 0x200
        return 0;

    case WM_SYSCOMMAND:  // 0x112
        if (g_Main_ctor_ptr && BSInputManager_IsGamepadConnected(g_Main_ctor_ptr)) {
            unsigned int cmd = (unsigned short)wParam;  // src: GUESS (medium)  SC_* command id
            if (cmd == SC_SCREENSAVE || cmd == SC_MONITORPOWER)
                return 0;
        }
        break;

    case WM_IME_SETCONTEXT:  // 0x281
        return DefWindowProcA(hWnd, WM_IME_SETCONTEXT, wParam, 0);

    case 0x2E0: {  // WM_DPICHANGED
        RECT* suggested = (RECT*)lParam;  // src: GUESS (high)  lParam is the suggested window rect
        g_WinProc_int = MulDiv(5, g_WinProc_int_2, 96);
        g_WinProc_int_2 = (unsigned short)(wParam >> 16);
        SetWindowPos(hWnd, 0, suggested->left, suggested->top,
                     suggested->right - suggested->left, suggested->bottom - suggested->top,
                     SWP_NOZORDER | SWP_NOACTIVATE);
        BSGraphics_Renderer_SetWindowPosition(BSGraphics_gRenderer, 0, suggested->left, suggested->top);
        cx = suggested->right - suggested->left;
        cy = suggested->bottom - suggested->top;
        goto resize;
    }
    }
    return DefWindowProcA(hWnd, msg, wParam, lParam);

resize:
    BSGraphics_Renderer_RequestWindowResize(BSGraphics_gRenderer, cx, cy);
    return 0;
}
