// name: QueuedHandleSmartPtr_Assign_14051a180  // src: GUESS (confidence: medium) (copy-assign of a smart pointer whose count is at +0xc: add-ref *src, swap into *dst, release the old one through sub_140509980; callers pass self+0x28, self+0x10)
// Smart-pointer copy assignment: takes a reference on *src (lock inc [+0xc]), and when it differs from *dst stores
// it and releases the previous *dst with sub_140509980 (called even for a null old value, as retail does). When both are
// the same object the extra reference is dropped inline: count 0x30000001 -> 0x40000000 queues the object on the
// manager's list (DAT_1431eeb80 + 0x1f8, stamp = [+0x228] + 1), any other count is decremented.
// Retail keeps four temporaries with a destructor flag byte (3 / 0xc); only the one holding the new reference can
// be non-null, so the three dead releases are not written.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14051a180_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051a180_manager {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int releaseDelay;                // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_14051a180_manager) == 0x22C, "Struct_14051a180_manager layout");
}

namespace {
struct Struct_14051a180_obj;
}

namespace {
// Struct_14051a180_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051a180_dst {
    Struct_14051a180_obj* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14051a180_dst) == 0x8, "Struct_14051a180_dst layout");
}

namespace {
// Struct_14051a180_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051a180_obj {
    unsigned char _pad_0[0xC];
    int count;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_14051a180_obj) == 0x10, "Struct_14051a180_obj layout");
}

extern "C" void BSResource_ReleaseEntry_09980(void* p);  // 140509980
extern "C" void BSResource_EntryQueue_Push(void* base, void* val, unsigned int param3);  // 140509820
extern "C" char* DAT_1431eeb80;

extern "C" void sub_14051a180(Struct_14051a180_dst* dstSlot /* src: GUESS (medium) */, Struct_14051a180_dst* srcSlot /* src: GUESS (medium) */) {
    Struct_14051a180_dst* dst = dstSlot;  // src: GUESS (medium) (destination smart pointer slot)
    Struct_14051a180_obj* obj = srcSlot->entry;  // src: GUESS (medium) (object being assigned, refcount at +0xc)
    if (obj)
        _InterlockedIncrement((volatile long*)&obj->count);
    Struct_14051a180_obj* oldObj = dst->entry;  // src: GUESS (medium) (previous pointer held by the destination)
    if (obj != oldObj) {
        dst->entry = obj;
        BSResource_ReleaseEntry_09980(oldObj);
        return;
    }
    if (!obj)
        return;
    Struct_14051a180_manager* manager = (Struct_14051a180_manager*)BSResource_EntryDB_BGSBtoDB_DB_pInstance;  // src: GUESS (medium) (queue manager global)
    long count = obj->count;  // src: GUESS (medium) (current refcount word)
    long seenCount;  // src: GUESS (low) (value observed before the compare-exchange)
    do {
        for (;;) {
            seenCount = count;
            if (count == 0x30000001)
                break;
            count = _InterlockedCompareExchange((volatile long*)&obj->count, count - 1, count);
            if (count == seenCount)
                return;
        }
        count = _InterlockedCompareExchange((volatile long*)&obj->count, 0x40000000, 0x30000001);
    } while (count != 0x30000001);
    BSResource_EntryQueue_Push(&manager->releaseQueue, obj, manager->releaseDelay + 1);
}
