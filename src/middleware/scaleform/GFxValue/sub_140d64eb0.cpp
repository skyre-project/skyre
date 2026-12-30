// name: GFxTimelineSnapshot::RemoveAtIndex  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.627; declared void GFxTimelineSnapshot::RemoveAtIndex(unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
// Unlink node from intrusive list; if last element free the pool, else memmove the index array down; push node to free list.
#include "types/GFxTimelineSnapshot.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d64eb0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d64eb0_unk28: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d64eb0_unk28 {
    unsigned char entries[0x8];           // 00  src: GUESS (medium)
    unsigned char nextEntries[0x8];           // 08  src: GUESS (medium)
};
}
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" unsigned long long sub_140d64eb0(GFxTimelineSnapshot* self /* src: GUESS (medium) */, unsigned long long idx /* src: GUESS (low) */) {
    Struct_140d64eb0* element = (Struct_140d64eb0*)((unsigned long long*)self->sortedElements)[idx];
    ((unsigned long long*)element->nextFree)[1] = (unsigned long long)element->unk08;
    ((unsigned long long*)element->unk08)[0] = (unsigned long long)element->nextFree;
    unsigned long long unk30 = self->sortedElementCount;
    if (unk30 == 1) {
        if (self->unk38 & 0xFFFFFFFFFFFFFFFEULL) {
            if (self->sortedElements) {
                GMemoryHeap* obj = GMemory_pGlobalHeap;
                obj->vtbl->Free(obj, self->sortedElements);
                self->sortedElements = 0;
            }
            self->unk38 = 0;
        }
        self->sortedElementCount = 0;
    } else {
        crt_memmove((void*)&((Struct_140d64eb0_unk28*)(&((unsigned long long*)self->sortedElements)[idx]))->entries[0], (const void*)&((Struct_140d64eb0_unk28*)(&((unsigned long long*)self->sortedElements)[idx]))->nextEntries[0], 8 * (unk30 - idx) - 8);
        --*(unsigned long long*)&self->sortedElementCount;
    }
    unsigned long long result = (unsigned long long)self->freeElements;
    *(unsigned long long*)&element->nextFree = result;
    self->freeElements = element;
    return result;
}
