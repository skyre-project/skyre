// name: hkFreeList::incrementalFindGarbage  // src: HAVOK_SDK (similar code, object vote 0.868; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBool hkFreeList::incrementalFindGarbage(int,int &))
// Walks up to a3 nodes from heads at a1[2]/a1[3] via sub_140abc590 predicate, moves matches to free list a1[4]; writes count to a4 and empty flag to a2.
#include "types/hkFreeList.h"
extern "C" int hkFreeList_calcBlockFree(void* self, void* block);  // 140abc590

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool* sub_140abbcb0(hkFreeList* self, bool* out /* src: GUESS (medium) */, int numBlocks, int* numBlocksOut) {
    int i = 0;
    for (; i < numBlocks; ++i) {
        void** unk10 = (void**)(void*)self->lastIncrementalBlock;
        if (unk10) {
            void** freeBlock = (void**)*unk10;
            if (!freeBlock)
                goto L13;
            if (!hkFreeList_calcBlockFree(self, freeBlock))
                goto L9;
            *(void**)*(void**)&self->lastIncrementalBlock = *freeBlock;
            *freeBlock = (void*)self->freeBlocks;
            *(void**)&self->freeBlocks = freeBlock;
        } else {
            void** unk18 = (void**)(void*)self->activeBlocks;
            if (!unk18)
                goto L13;
            if (!hkFreeList_calcBlockFree(self, (void*)self->activeBlocks)) {
            L9:
                *(void**)&self->lastIncrementalBlock = unk18;
                continue;
            }
            *(void**)&self->activeBlocks = *unk18;
            *unk18 = (void*)self->freeBlocks;
            *(void**)&self->freeBlocks = unk18;
        }
    }
    *numBlocksOut = i;
    *out = (void*)self->lastIncrementalBlock == 0;
    return out;
L13:
    *numBlocksOut = i;
    *(void**)&self->lastIncrementalBlock = 0;
    *out = 1;
    return out;
}
