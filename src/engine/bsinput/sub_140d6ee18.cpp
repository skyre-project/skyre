// name: DirectInput8Create  // src: EXE (import thunk: jumps to DirectInput8Create of DINPUT8.dll through the import table)
// sub_140d6ee18: DirectInput8Create import thunk
#include <windows.h>

extern "C" __declspec(dllimport) HRESULT __stdcall DirectInput8Create(
    HINSTANCE hinst,
    DWORD dwVersion,
    const IID* const riidltf,
    LPVOID* ppvOut,
    LPUNKNOWN punkOuter);

extern "C" HRESULT __stdcall sub_140d6ee18(
    HINSTANCE hinst,
    DWORD dwVersion,
    const IID* const riidltf,
    LPVOID* ppvOut,
    LPUNKNOWN punkOuter) {
    return DirectInput8Create(hinst, dwVersion, riidltf, ppvOut, punkOuter);
}
