// name: ProjectDBData_FreeHeapBuffer  // src: GUESS (confidence: medium) (frees heap block at +0 via MemoryManager::Deallocate when count at +0x10 exceeds 1, then nulls +8; c)
// sub_140bc5e20: if self->+0x10 > 1, run once-init on the MM singleton, release self->+0 via MM, then zero self->+8.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140bc5e20_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc5e20_block;

namespace {
// Struct_140bc5e20_dataRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc5e20_dataRec {
    void* unk00;                        // 00
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140bc5e20_dataRec) == 0x18, "Struct_140bc5e20_dataRec layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void sub_140bc5e20(Struct_140bc5e20_dataRec* self) {
    Struct_140bc5e20_dataRec* dataRec = self;  // src: GUESS (low)
    try {
        // Only blocks whose count at +0x10 exceeds 1 own a heap buffer to release.
        if (dataRec->unk10 > 1) {
            Opaque_140bc5e20_block* block = (Opaque_140bc5e20_block*)dataRec->unk00;  // src: GUESS (medium)
            // Lazily initialise the MemoryManager singleton before first use.
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(block, false);
            dataRec->unk08 = 0;
        }
    } catch (...) {
        throw;
    }
}
