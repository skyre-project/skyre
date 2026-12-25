// name: #2  // src: EXE (import thunk: jumps to #2 of XINPUT1_3.dll through the import table)
// sub_140ea30e0: XInputGetState import thunk (140ea30e0)
#include <windows.h>

// Opaque_140ea30e0_pState: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ea30e0_pState;

extern "C" __declspec(dllimport) DWORD __stdcall XInputGetState(DWORD dwUserIndex, void* pState);

extern "C" DWORD __stdcall sub_140ea30e0(DWORD dwUserIndex, Opaque_140ea30e0_pState* pState) {
    return XInputGetState(dwUserIndex, pState);
}
