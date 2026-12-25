// name: BSTArray<BGSHeadPart*,BSTArrayHeapAllocator>::Remove  // src: FO4_PDB (order: BSTArray<BGSHeadPart * __ptr64,BSTArrayHeapAllocator>::Remove; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 96, here 94)
// sub_140391110: if a3 == count, zero count (when base set); else call shift helper and count -= a3
#include "types/Struct_140391110.h"
#include "skd_ints.h"

// Opaque_140391110_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140391110_base;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_140391110(Struct_140391110* list /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    s64 count = list->unk10;  // src: GUESS (medium) [retyped count -> s64: GUESS (confidence: low), read off the code]
    int* countField = (int*)&list->unk10;  // src: GUESS (medium)
    Opaque_140391110_base* base = (Opaque_140391110_base*)list->unk00;  // src: GUESS (medium)
    if (removeCount == (int)count) {
        // Removing the whole range: reset the count only if storage exists
        if (base)
            *countField = 0;
    } else {
        BSTArrayBase_MoveItems(&list->unk10, base, index, index + removeCount, (int)count - index - removeCount, 8);
        *countField -= removeCount;
    }
    return count;
}
