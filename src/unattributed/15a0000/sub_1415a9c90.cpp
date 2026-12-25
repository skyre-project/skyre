// name: D3DXVec3Normalize  // src: EXE (import thunk: jumps to D3DXVec3Normalize of d3dx9_42.dll through the import table)
// sub_1415a9c90: import thunk for D3DXVec3Normalize (0x1415a9c90)
#include <stdint.h>

// Opaque_1415a9c90_pOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9c90_pOut;

// Opaque_1415a9c90_pV: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9c90_pV;

extern "C" __declspec(dllimport) void* __stdcall D3DXVec3Normalize(void* pOut, const void* pV);

extern "C" void* sub_1415a9c90(Opaque_1415a9c90_pOut* pOut, const Opaque_1415a9c90_pV* pV) {
    return D3DXVec3Normalize(pOut, pV);
}
