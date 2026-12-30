// name: GMemoryHeapPT::SetLimit  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.963; declared void GMemoryHeapPT::SetLimit(unsigned __int64))
// sub_14117dc00: lock a1+0x98, clamp a2 against a1+0xc8 limits, store result at a1+0x60, unlock.
#include <windows.h>

namespace {
// Struct_14117dc00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GMemoryHeapPT at the same offsets
struct Struct_14117dc00_a1 {
    unsigned char _pad_0[0x60];
    unsigned long long unk60;  // 60
    unsigned char _pad_68[0x30];
    unsigned char unk98[0x30];          // 98  src: SHAPE (embedded object: address only)
    void* pEngine;                        // C8
};
static_assert(sizeof(Struct_14117dc00_a1) == 0xD0, "Struct_14117dc00_a1 layout");
}

extern "C" unsigned long long GHeapPT_AllocEngine_GetFootprint(char* a);  // 141193f30
extern "C" unsigned long long GHeapAllocEngine_SetLimit(char* a, unsigned long long b);  // 141194450

extern "C" void sub_14117dc00(Struct_14117dc00_a1* heap /* src: GUESS (medium) */, unsigned long long limit /* src: GUESS (medium) */) {
    EnterCriticalSection((LPCRITICAL_SECTION)&heap->unk98);
    if (limit < heap->unk60 && limit < GHeapPT_AllocEngine_GetFootprint((char*)heap->pEngine))
        limit = GHeapPT_AllocEngine_GetFootprint((char*)heap->pEngine);
    heap->unk60 = GHeapAllocEngine_SetLimit((char*)heap->pEngine, limit);
    LeaveCriticalSection((LPCRITICAL_SECTION)&heap->unk98);
}
