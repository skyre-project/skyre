// BSNavmeshTriangleEdgePortal: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshTriangleEdgePortal.h
#include "types/BSNavmeshTriangleEdgePortal.h"
#include "types/PathingStreamMasterFileRead.h"
namespace {
// Struct_1411ebbb0_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ebbb0_data {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411ebbb0_data) == 0x8, "Struct_1411ebbb0_data layout");
}

// sub_1411ebbb0  name: BSNavmeshTriangleEdgePortal::Read  // src: FO4_PDB (?Read@BSNavmeshTriangleEdgePortal@@QEAAXAEAVBSPathingStreamRead@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.0, 3.1 above the next one)
// sub_1411ebbb0: calls a2->vt[0x60](a2, a1), then returns a2->vt[0x30](a2, a1+4)
long long BSNavmeshTriangleEdgePortal::Read(PathingStreamMasterFileRead* owner /* src: GUESS (low) */) {
    SKD_FN(1411ebbb0);
    Struct_1411ebbb0_data* data /* src: GUESS (low) */ = (Struct_1411ebbb0_data*)this;
    ((void (*)(void*, void*))(*(PathingStreamMasterFileRead_vtbl**)(owner))->DoReadNumericID_C)(owner, data);
    return ((long long (*)(void*, void*))(*(PathingStreamMasterFileRead_vtbl**)(owner))->DoRead_6)(owner, &data->unk04);
}
