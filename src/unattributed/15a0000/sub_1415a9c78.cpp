// name: D3DXMatrixTranspose  // src: EXE (import thunk: jumps to D3DXMatrixTranspose of d3dx9_42.dll through the import table)
// sub_1415a9c78: D3DXMatrixTranspose import thunk

// Opaque_1415a9c78_pOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9c78_pOut;

// Opaque_1415a9c78_pM: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9c78_pM;
extern "C" __declspec(dllimport) void* __stdcall D3DXMatrixTranspose(void* pOut, const void* pM);

extern "C" void* sub_1415a9c78(Opaque_1415a9c78_pOut* pOut, const Opaque_1415a9c78_pM* pM) {
    return D3DXMatrixTranspose(pOut, pM);
}
