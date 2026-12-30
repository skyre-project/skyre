// name: RemoveFromGlobalRefArray  // src: GUESS (confidence: low) (linear search of global pointer array, refcount release via InterlockedExchangeAdd, tail shift, coun)
// Find *a1 in global ptr array (count DAT_14331dca8), release its refcount, erase the slot and decrement count.
#include "polymorphic_object.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f20100_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f20100_item {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140f20100_item) == 0x10, "Struct_140f20100_item layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" int DAT_14331dca8;
extern "C" long long DAT_14331dc98;

extern "C" void sub_140f20100(s64* slot /* src: GUESS (medium) */) {
    long long obj = *slot;  // src: GUESS (medium)
    if (obj) {
        int count = g_RemoveFromGlobalRefArray_BSTArrayBase;  // src: GUESS (medium)
        unsigned scanIdx = 0;  // src: GUESS (medium)
        unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
        if (count) {
            void** refArray = (void**)g_NiCollision_RegisterGlobalObject_BSTArrayHeapAllocator;  // src: GUESS (medium)
            while (foundIdx == 0xFFFFFFFF) {
                unsigned prevIdx = scanIdx;  // src: GUESS (low)
                foundIdx = scanIdx++;
                if (((long long*)refArray)[prevIdx] != obj)
                    foundIdx = 0xFFFFFFFF;
                if ((int)scanIdx >= count) {
                    if (foundIdx == 0xFFFFFFFF)
                        return;
                    break;
                }
            }
            int hasTail = (count - (int)foundIdx) != 1;  // src: GUESS (medium)
            Struct_140f20100_item* item = (Struct_140f20100_item*)((long long*)refArray)[foundIdx];  // src: GUESS (medium)
            if (item) {
                // release the refcount held by the slot being removed
                if (_InterlockedExchangeAdd((volatile long*)&item->refCount, -1) == 1)
                    ((PolymorphicObject*)item)->DeletingDtor(1);
                refArray = (void**)g_NiCollision_RegisterGlobalObject_BSTArrayHeapAllocator;
                count = g_RemoveFromGlobalRefArray_BSTArrayBase;
            }
            // shift the tail down over the erased slot
            BSTArrayBase_MoveItems(&g_RemoveFromGlobalRefArray_BSTArrayBase, refArray, foundIdx, count - hasTail, hasTail, 8);
            --g_RemoveFromGlobalRefArray_BSTArrayBase;
        }
    }
}
