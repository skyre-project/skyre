// name: GFxMovieRoot::FocusGroupDescr::~FocusGroupDescr  // src: GUESS (confidence: medium) (drops the two weak handles and frees the array of characters)
// locals: src: GUESS (confidence: medium) (named from their use)
// Releases a1's refcounted members (+0x30, +0x28), its pointer array (+0x08/+0x10), then tail-dispatches the singleton's vfunc +0x60.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d3f650_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxMovieRoot::FocusGroupDescr at the same offsets
struct Struct_140d3f650_a1 {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    long long count;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    void* LastFocused;                        // 28
    void* ModalClip;                        // 30
};
static_assert(sizeof(Struct_140d3f650_a1) == 0x38, "Struct_140d3f650_a1 layout");
}
extern "C" void GFxCharacterHandle_dtor(char* p);  // 140d30920
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140d3f650(Struct_140d3f650_a1* self) {
    int* unk30 = (int*)self->ModalClip;
    if (unk30) {
        if (--*unk30 <= 0) {
            GFxCharacterHandle_dtor((char*)unk30);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk30);
        }
    }
    int* unk28 = (int*)self->LastFocused;
    if (unk28) {
        if ((*unk28)-- == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk28);
    }
    __int64 unk10 = self->count;
    __int64* base = (long long*)self->entries;
    __int64* item = base + (unk10 - 1);
    if (unk10) {
        do {
            if (*item)
                GRefCountNTSImpl_Release((void*)*item);
            item = item - 1;
            --unk10;
        } while (unk10);
    }
    void* unk08 = self->entries;
    return ((__int64 (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, unk08);
}
