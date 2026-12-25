// name: D3DXVec3TransformCoord  // src: EXE (import thunk: jumps to D3DXVec3TransformCoord of d3dx9_42.dll through the import table)
// sub_1415a9ca2: import thunk for D3DXVec3TransformCoord

// Opaque_1415a9ca2_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9ca2_out;

// Opaque_1415a9ca2_v: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9ca2_v;
extern "C" __declspec(dllimport) void* D3DXVec3TransformCoord(void* pOut, const void* pV, const void* pM);

extern "C" void* sub_1415a9ca2(Opaque_1415a9ca2_out* out /* src: GUESS (high) */, const Opaque_1415a9ca2_v* v /* src: GUESS (high) */, const void* m /* src: GUESS (high) */) {
    return D3DXVec3TransformCoord(out, v, m);
}
