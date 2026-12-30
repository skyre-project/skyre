// name: BSPlatform::LegalDocument::~LegalDocument  // src: GUESS (confidence: medium) (release a1[7] via MM singleton (once-guarded), then release members at +0x28, +0x18, tail-call +0x8)
// sub_1412ac7e0: release a1[7] via MM singleton (once-guarded), then release members at +0x28, +0x18, tail-call +0x8.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1412ac7e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ac7e0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412ac7e0_a1) == 0x30, "Struct_1412ac7e0_a1 layout");
}
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1412ac7e0(Struct_1412ac7e0_a1* block /* src: GUESS (medium) */) {
    try {
        void* dataPtr = (void*)((__int64*)block)[7];
        if (dataPtr) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(dataPtr, false);
        }
        FreeBlockAndNull((void**)&block->unk28);
        FreeBlockAndNull((void**)&block->unk18);
        FreeBlockAndNull((void**)&block->unk08);
    } catch (...) {
        throw;
    }
}
