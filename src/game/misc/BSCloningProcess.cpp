// BSCloningProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCloningProcess.h
#include "types/BSCloningProcess.h"
// sub_14021ed80 -- sub_14020aea0(p+0x38); tail-call sub_14020ade0(p+8).
namespace {
}
extern "C" void BSTArrayBase_ClearAndDeallocate(void* p);  // 14020aea0
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(void* p);  // 14020ade0

// sub_14021ed80  name: BSCloningProcess::~BSCloningProcess  // src: FO4_PDB (order: between 14021cb30 and 14021f070; same size, bytes alike, no other candidate close; FO4 size 32, here 32)
// sub_14021ed80 -- sub_14020aea0(p+0x38); tail-call sub_14020ade0(p+8).
void BSCloningProcess::Destruct_14021ed80() {
    SKD_FN(14021ed80);
    BSCloningProcess* self /* src: GUESS (low) */ = this;
    BSTArrayBase_ClearAndDeallocate(&self->unk38);  // sub-object at +0x38
    NiCloningProcess_TableType_NiObject_NiObject_dtor(&self->unk08);  // tail call on sub-object at +0x8
}
