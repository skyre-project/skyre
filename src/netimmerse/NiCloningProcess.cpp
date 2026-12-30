// NiCloningProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiCloningProcess.h
#include "types/NiCloningProcess.h"
// sub_14020b230 (SkyrimSE.exe 1.7.104.0): dtor-like pair: f(this+0x38); g(this+8) (tail)
namespace {
// Struct_14020b230_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020b230_self {
    unsigned char _pad_0[0x8];
    unsigned char cloneMap[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14020b230_self) == 0x40, "Struct_14020b230_self layout");
}
extern "C" void BSTArrayBase_ClearAndDeallocate(void*);  // 14020aea0
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(void*);  // 14020ade0

// sub_14020b230  name: NiCloningProcess::~NiCloningProcess  // src: FO4_PDB (order: between 140208cc0 and 14020b2b0; same size, bytes alike, no other candidate close; FO4 size 32, here 32)
// sub_14020b230 (SkyrimSE.exe 1.7.104.0): dtor-like pair: f(this+0x38); g(this+8) (tail)
void NiCloningProcess::Destruct_14020b230() {
    SKD_FN(14020b230);
    Struct_14020b230_self* self /* src: GUESS (medium) */ = (Struct_14020b230_self*)this;
    // tail-calls into two subobject cleanups at fixed offsets
    BSTArrayBase_ClearAndDeallocate(&self->unk38);
    NiCloningProcess_TableType_NiObject_NiObject_dtor(&self->cloneMap);
}
