// name: RemoveArrayEntry  // src: GUESS (confidence: medium) (drops refcount at +0x10 of entry, then memmove-compacts 0x18-stride array)
// sub_140e44550: remove the entry at index param_1[1] from a 0x18-stride array
// of ref-counted pointers. param_1[0] points at the array header (data at +0, count
// at +8). Drops the entry's refcount (+0x10 slot) and releases it when it hits zero,
// then compacts the tail with memmove.
#include "types/GMemoryHeap.h"
#include "types/IntervalRangeArray.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e44550_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e44550_data_el {
    unsigned char unk00[0x10];          // 00
    int* textFormat;                         // 10  src: GUESS (medium)
};
}
struct IntervalRangeArray;

namespace {
// Struct_140e44550_removedSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e44550_removedSlot {
    unsigned char _pad_0[0x18];
    unsigned char followingEntries[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e44550_removedSlot) == 0x20, "Struct_140e44550_removedSlot layout");
}

namespace {
// Struct_140e44550_arrayHeader: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e44550_arrayHeader {
    long long arrayHeader;                    // 00  src: GUESS (low)
    long long entryIndex;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e44550_arrayHeader) == 0x10, "Struct_140e44550_arrayHeader layout");
}
extern "C" void GFxTextFormat_dtor(void* obj);  // 140d403b0
extern "C" void BSTArray_Resize_44ee0(IntervalRangeArray* v, IntervalRangeArray* a, unsigned long long n);  // 140e44ee0
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2: memmove
extern "C" void* DAT_143275ae0;

extern "C" void sub_140e44550(Struct_140e44550_arrayHeader* arrayRef /* src: GUESS (medium) */) {
    // arrayRef[1] holds the index of the entry to remove
    unsigned long long entryIndex = arrayRef->entryIndex;  // src: GUESS (medium)
    if ((long long)entryIndex < 0)
        return;
    IntervalRangeArray* arrayHeader = (IntervalRangeArray*)arrayRef->arrayHeader;  // src: GUESS (medium)
    if (!(entryIndex < (unsigned long long)arrayHeader->count))
        return;

    // Last remaining element: clear the array instead of compacting it
    if ((long long)arrayHeader->count == 1) {
        BSTArray_Resize_44ee0(arrayHeader, arrayHeader, 0);
        return;
    }

    int* refEntry = ((Struct_140e44550_data_el*)arrayHeader->data)[entryIndex].textFormat;  // src: GUESS (medium)
    if (refEntry != 0) {
        *refEntry = *refEntry - 1;
        if (*refEntry == 0) {
            GFxTextFormat_dtor(refEntry);
            ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, (void*)refEntry);
        }
    }

    // Shift the tail down over the removed slot
    Struct_140e44550_removedSlot* removedSlot = (Struct_140e44550_removedSlot*)&((Struct_140e44550_data_el*)arrayHeader->data)[entryIndex];  // src: GUESS (high)
    crt_memmove(removedSlot, &removedSlot->followingEntries, ((long long)arrayHeader->count - (long long)entryIndex) * 0x18 - 0x18);
    arrayHeader->count = (long long)arrayHeader->count - 1;
}
