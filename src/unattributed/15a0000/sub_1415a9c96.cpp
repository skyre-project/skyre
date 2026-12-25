// name: D3DXVec3TransformNormal  // src: EXE (import thunk: jumps to D3DXVec3TransformNormal of d3dx9_42.dll through the import table)
// sub_1415a9c96: D3DXVec3TransformNormal import thunk
#include <stdint.h>

// Opaque_1415a9c96_matrix: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9c96_matrix;

// Opaque_1415a9c96_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9c96_out;

// Opaque_1415a9c96_vec: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9c96_vec;

extern "C" __declspec(dllimport) void* D3DXVec3TransformNormal(void* pOut, const void* pV, const void* pM);

extern "C" void* sub_1415a9c96(Opaque_1415a9c96_out* out /* src: GUESS (high) */, const Opaque_1415a9c96_vec* vec /* src: GUESS (high) */, const Opaque_1415a9c96_matrix* matrix /* src: GUESS (high) */) {
    return D3DXVec3TransformNormal(out, vec, matrix);
}
