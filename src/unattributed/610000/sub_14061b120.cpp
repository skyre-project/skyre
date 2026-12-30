// name: ReleaseScrapBuffer  // src: GUESS (confidence: low) (frees pointer stored at self+0x1000 via ScrapHeap::Deallocate, guarded by a self-check)
// sub_14061b120: if (self->[0x1000] != self) { ensure MM init; sub_140cdfc60((ScrapHeap*)(sub_140cdd7e0(mm,0)), saved_ptr); }
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14061b120_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14061b120_self {
    unsigned char _pad_0[0x1000];
    unsigned long long buffer;  // 1000  src: GUESS (medium)
};
static_assert(sizeof(Struct_14061b120_self) == 0x1008, "Struct_14061b120_self layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0

extern "C" void sub_14061b120(Struct_14061b120_self* self) {
    try {
        unsigned long long savedPtr = self->buffer;  // src: GUESS (low) (value stored at self+0x1000, compared to self)
        if (savedPtr != (unsigned long long)self) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                savedPtr = self->buffer;
            }
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) (MemoryManager accessor result, passed to ScrapHeap::Deallocate)
            heap->Deallocate(savedPtr);
        }
    } catch (...) {
        throw;
    }
}
