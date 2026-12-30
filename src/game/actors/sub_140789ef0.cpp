// name: RemoveEntriesMatchingKey  // src: GUESS (confidence: low) (scans BSTArray, clears entry+0x18 on key match, vcall +0x158 decides removal, then erases and shrink)
// sub_140789ef0: BSTArray<ref-counted T*> find-by-key (+0x18), vcall +0x158 confirm, release and erase, then shrink/grow via sub_140ce0c10.
#include "types/GarbageCollector.h"
#include "types/BSTempEffect.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct GarbageCollector;

namespace {
// Struct_140789ef0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140789ef0_entry {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    long long cell;  // 18  src: GUESS (low) (field of BSTempEffect)
};
static_assert(sizeof(Struct_140789ef0_entry) == 0x20, "Struct_140789ef0_entry layout");
}

namespace {
struct AllocFunctor {
    void* vt;
    char* arr;
    AllocFunctor(void* v, char* a) : vt(v), arr(a) {}
    ~AllocFunctor() {}
};
}

extern "C" GarbageCollector* DAT_14219e5d0;
extern "C" char DAT_1417e16e8[];
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

extern "C" long long sub_140789ef0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */) {
    unsigned count = arr->size;  // src: GUESS (medium)
    char** cur = 0;  // src: GUESS (medium)
    if (count)
        cur = (char**)arr->data;
    for (;;) {
        char** end = 0;  // src: GUESS (medium)
        if (count)
            end = *(char***)arr + count;
        if (cur == end)
            break;
        Struct_140789ef0_entry* entry = (Struct_140789ef0_entry*)*cur;  // src: GUESS (medium)
        Struct_140789ef0_entry* entryRef = entry;  // src: GUESS (medium)
        bool dropEntry = false;  // src: GUESS (medium)
        if (!entry) {
            dropEntry = true;
        } else if (entry->cell == *key) {
            // clear the key, then ask the object whether it should be dropped
            entry->cell = 0;
            if (((BSTempEffect*)entry)->GetClearWhenCellIsUnloaded())
                dropEntry = true;
        }
        if (!dropEntry) {
            ++cur;
            count = arr->size;
            continue;
        }
        if (entryRef)
            g_pGarbageCollector->QueueDeferredRelease((long long*)&entryRef);
        unsigned index = ((char*)cur - (char*)arr->data) >> 3;  // src: GUESS (medium)
        int n = 1;  // src: GUESS (medium)
        if (arr->size - index == 1)
            n = arr->size - index - 1;
        unsigned long long byteOff = 8ULL * index;  // src: GUESS (medium)
        NiRefObject* refHolder = (NiRefObject*)*(volatile long**)(byteOff + (char*)arr->data);  // src: GUESS (medium)
        // release the ref-counted holder if this was the last reference
        if (refHolder && _InterlockedExchangeAdd((volatile long*)&refHolder->_refCount, -1) == 1)
            refHolder->DeleteThis();
        BSTArrayBase_MoveItems(&arr->size, arr->data, index, arr->size - n, n, 8);
        count = arr->size - 1;
        arr->size = count;
        if (count)
            cur = (char**)(byteOff + (char*)arr->data);
        else
            cur = 0;
    }
    unsigned capacity = arr->capacity;  // src: GUESS (medium)
    unsigned minCap = 2 * count;  // src: GUESS (medium)
    s64 result = minCap;  // src: GUESS (medium)
    if (capacity >= minCap) {
        AllocFunctor f(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)arr);
        return BSTArrayBase_SetAllocSize(&arr->size, &f, capacity, count, 8);
    }
    return result;
}
