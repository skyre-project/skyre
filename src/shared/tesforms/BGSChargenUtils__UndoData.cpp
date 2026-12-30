// BGSChargenUtils__UndoData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSChargenUtils__UndoData.h
#include "types/BGSChargenUtils__UndoData.h"
#include <windows.h>
namespace {
}
extern "C" void FreeBlockAndNull(void* pp);
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);
extern "C" void BSTArrayHeapAllocator_dtor(void* self);

// sub_1405f3030  name: BGSChargenUtils::UndoData::~UndoData  // src: FO4_PDB (??1UndoData@BGSChargenUtils@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 10.6, 2.1 above the next one)
// sub_1405f3030: conditional holder release, then member cleanup chain (+0x48/+0x38/+0x28/+8).
void BGSChargenUtils__UndoData::Destruct_1405f3030() {
    SKD_FN(1405f3030);
    BGSChargenUtils__UndoData* self /* src: GUESS (medium) */ = this;
    try {
        // Release the holder at +0x38 only when it is set, then clear the dword at +0x48.
        if (self->entries) {
            BSTArrayHeapAllocator_Deallocate(&self->entries);
            self->unk48 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->unk48);
        BSTArrayHeapAllocator_dtor(&self->entries);
        FreeBlockAndNull(&self->unk28);
        FreeBlockAndNull(&self->unk08);
    } catch (...) {
        throw;
    }
}
