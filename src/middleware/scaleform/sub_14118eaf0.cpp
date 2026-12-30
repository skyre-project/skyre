// name: GRendererD3D1xImpl::ReleaseQueuedResources  // src: GUESS (confidence: medium) (under the lock releases the textures and other objects that wait for the render thread)
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14118eaf0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14118eaf0_a1 {
    unsigned char _pad_0[0x798];
    void* unk798;                       // 798
    unsigned long long unk7A0;          // 7A0
    unsigned char _pad_7A8[0x8];
    unsigned char unk7B0[0x8];  // 7B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14118eaf0_a1) == 0x7B8, "Struct_14118eaf0_a1 layout");
}

namespace {
// Struct_14118eaf0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14118eaf0_v6 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long tagBits;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14118eaf0_v6) == 0x18, "Struct_14118eaf0_v6 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GArrayDataBase_Reserve_8_8f4b0(void*, void*, unsigned long long);  // 14118f4b0

// Enter critical section at +0x7b0, release/reset owned slot at +0x798, leave section.
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14118eaf0(Struct_14118eaf0_a1* renderer /* src: GUESS (low) */) {
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)&renderer->unk7B0;
    EnterCriticalSection(cs);
    unsigned int i = 0;
    if (renderer->unk7A0) {
        do {
            void* o = ((void**)renderer->unk798)[i];
            (*(void (**)(void*))(*(char**)o + 0x10))(o);
            i++;
        } while ((unsigned long long)i < renderer->unk7A0);
    }
    Struct_14118eaf0_v6* slotVec = (Struct_14118eaf0_v6*)&renderer->unk798;
    unsigned long long tagBits = slotVec->tagBits;
    if (slotVec->unk08) {
        if ((tagBits & 0xFFFFFFFFFFFFFFFEULL) != 0) {
            if (slotVec->unk00) {
                GMemoryHeap* g = GMemory_pGlobalHeap;
                g->vtbl->Free(g, (void*)(slotVec->unk00));
                slotVec->unk00 = 0;
            }
            slotVec->tagBits = 0;
        }
    } else if (!tagBits) {
        GArrayDataBase_Reserve_8_8f4b0(slotVec, slotVec, 0);
    }
    slotVec->unk08 = 0;
    LeaveCriticalSection(cs);
}
