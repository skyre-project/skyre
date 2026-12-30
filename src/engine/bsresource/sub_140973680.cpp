// name: BSTArray_ReleaseRefCountedEntries  // src: GUESS (confidence: medium) (loops over array entries decrementing refcount at +0xC via CAS, then zeroes the count)
#include "types/_nested.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140973680_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140973680_base {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int stamp;                         // 228  src: GUESS (medium)
};
static_assert(sizeof(Struct_140973680_base) == 0x22C, "Struct_140973680_base layout");
}

namespace {
// Struct_140973680_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140973680_obj {
    unsigned char _pad_0[0xC];
    int refCount;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140973680_obj) == 0x10, "Struct_140973680_obj layout");
}
// sub_140973680: release-loop over ref-counted array at a1 (count at +0x10), optional sub_140ce0ed0, zero count.
extern "C" char* DAT_1431e1180;
extern "C" void BSResource_EntryQueue_Push_2ee60(void* base, void* val, unsigned int param3);  // 14042ee60
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

extern "C" void sub_140973680(clib::BSTArray<void>* arr /* src: GUESS (medium) */, char releaseHolder /* src: GUESS (low) */) {
    long long* entries = (long long*)arr->data;  // src: GUESS (medium)
    if (arr->data) {
        unsigned int count = arr->size;  // src: GUESS (medium)
        if (count) {
            unsigned int remaining = count;  // src: GUESS (medium)
            do {
                Struct_140973680_obj* obj = (Struct_140973680_obj*)*(long long*)entries;  // src: GUESS (medium)
                long refCount;  // src: GUESS (medium)
                long prevCount;  // src: GUESS (medium)
                if (obj) {
                    Struct_140973680_base* base = (Struct_140973680_base*)g_BSResource_EntryDB_BSFaceGenDB_pInstance;  // src: GUESS (medium)
                    refCount = obj->refCount;
                    do {
                        while (1) {
                            prevCount = refCount;
                            if (refCount == 0x30000001)
                                break;
                            refCount = _InterlockedCompareExchange((volatile long*)&obj->refCount, refCount - 1, refCount);
                            if (refCount == prevCount)
                                goto LABEL_9;
                        }
                        refCount = _InterlockedCompareExchange((volatile long*)&obj->refCount, 0x40000000, 0x30000001);
                    } while (refCount != 0x30000001);
                    BSResource_EntryQueue_Push_2ee60(&base->releaseQueue, obj, base->stamp + 1);
                }
            LABEL_9:
                ++entries;
                --remaining;
            } while (remaining);
        }
        if (releaseHolder)
            BSTArrayHeapAllocator_Deallocate(arr);
        arr->size = 0;
    }
}
