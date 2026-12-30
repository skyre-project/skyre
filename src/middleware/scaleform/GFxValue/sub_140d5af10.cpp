// name: GFxTimelineSnapshot::~GFxTimelineSnapshot  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.871; declared GFxTimelineSnapshot::~GFxTimelineSnapshot(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d5af10: drain list at +0x50 into free list (+0x18), notify global vfunc+0x60, then notify each node in chain from *self.
#include "types/GFxTimelineSnapshot.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d5af10_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5af10_v6 {
    unsigned char _pad_0[0x1450];
    void* next;  // 1450  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5af10_v6) == 0x1458, "Struct_140d5af10_v6 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long sub_140d5af10(GFxTimelineSnapshot* self) {
    GFxTimelineSnapshot* a = self;
    void** unk50 = (void**)a->unk50;
    void** unk48 = (void**)&a->elementListHead;
    void** nextPage;
    if (unk50 != unk48) {
        do {
            nextPage = (void**)unk50[1];
            *unk50 = a->freeElements;
            a->freeElements = unk50;
            unk50 = nextPage;
        } while (nextPage != unk48);
    }
    unk48[0] = unk48;
    unk48[1] = unk48;
    long long result = ((long long (*)(void*, void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, a->sortedElements, unk50);
    Struct_140d5af10_v6* unk00 = (Struct_140d5af10_v6*)a->unk00;
    if (unk00) {
        void* unk1450;
        do {
            unk1450 = unk00->next;
            result = ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, unk00);
            unk00 = (Struct_140d5af10_v6*)unk1450;
        } while (unk1450);
    }
    return result;
}
