// name: BSTArray<BSTEventSink<BeamProjectileImpactEvent>*,BSTArrayHeapAllocator>::RemoveFast  // src: FO4_PDB (order: BSTArray<BSTEventSink<BeamProjectileImpactEvent> * __ptr64,BSTArrayHeapAllocator>::RemoveFast; same size, bytes alike, no other candidate close; FO4 size 82, here 82)
// sub_14064ce40: clamp count against [a1+0x10], call sub_140ce0980 with elemSize 8, then subtract count from [a1+0x10].
#include "types/Struct_14064ce40.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_14064ce40(Struct_14064ce40* list /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int total = list->entryCount;  // src: GUESS (medium) — count field at +0x10
    unsigned int removeCount = count;  // src: GUESS (medium) — clamped to the tail after index
    unsigned int remaining = total - index - count;  // src: GUESS (medium)
    if (remaining < count)
        removeCount = remaining;
    BSTArrayBase_MoveItems(&list->entryCount, (char*)list->unk00, index, total - (int)removeCount, removeCount, 8);
    list->entryCount -= count;
}
