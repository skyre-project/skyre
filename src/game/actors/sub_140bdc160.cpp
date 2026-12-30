// name: BSTArray::SetSize  // src: GUESS (confidence: medium) (grows via GrowWithGap, zeroes new 32-byte slots, shrinks via callee, stores new count)
// sub_140bdc160 -- SetSize on an array of 32-byte slots, each holding a state-machine-managed object pointer at +0x10.
// Shrinking to zero walks the slots and retires each object via CAS on its state word (0x30000001 -> 0x40000000 queues
// it on the manager, else decrement).
#include "types/_nested.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bdc160_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bdc160_data_el {
    unsigned char slot[0x20];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140bdc160_slot_v: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bdc160_slot_v {
    unsigned char _pad_0[0x10];
    long long resourceEntry;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bdc160_slot_v) == 0x18, "Struct_140bdc160_slot_v layout");
}

namespace {
// Struct_140bdc160_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bdc160_slot {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0xC];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_140bdc160_slot) == 0x1C, "Struct_140bdc160_slot layout");
}

namespace {
// Struct_140bdc160_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdc160_manager {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int releaseStamp;                         // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_140bdc160_manager) == 0x22C, "Struct_140bdc160_manager layout");
}

namespace {
// Struct_140bdc160_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdc160_obj {
    unsigned char _pad_0[0xC];
    int state;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140bdc160_obj) == 0x10, "Struct_140bdc160_obj layout");
}
extern "C" bool BSTArrayHeapAllocator_Allocate(void*, unsigned int, int);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);  // 140ce0d50
extern "C" void sub_140bda050(void*, unsigned int, unsigned int);
extern "C" void BSResource_EntryQueue_Push_c8620(void*, void*, unsigned int);  // 140bc8620
extern "C" char* DAT_1432045f0;
extern "C" bool sub_140bdc160(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned newSize /* src: GUESS (high) */) {
    bool ok = true;
    if (newSize == 0) {
        // Clear path: release each element's managed object before dropping the count.
        if (arr->data != nullptr && arr->size != 0) {
            long long* slot = (long long*)((long long)arr->data + 0x10);  // src: GUESS (medium)
            unsigned long long remaining = arr->size;  // src: GUESS (medium)
            do {
                Struct_140bdc160_manager* manager = (Struct_140bdc160_manager*)BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (medium)
                Struct_140bdc160_obj* obj = (Struct_140bdc160_obj*)*slot;  // src: GUESS (medium)
                if (obj) {
                    long state = obj->state;  // src: GUESS (medium)
                    for (;;) {
                        if (state == 0x30000001) {
                            long prevState = _InterlockedCompareExchange((volatile long*)&obj->state, 0x40000000, state);  // src: GUESS (medium)
                            if (prevState == state) {
                                BSResource_EntryQueue_Push_c8620(&manager->releaseQueue, obj, manager->releaseStamp + 1);
                                break;
                            }
                            state = prevState;
                        } else {
                            long prevState = _InterlockedCompareExchange((volatile long*)&obj->state, state - 1, state);  // src: GUESS (medium)
                            bool retry = prevState != state;  // src: GUESS (medium)
                            state = prevState;
                            if (!retry) break;
                        }
                    }
                }
                slot += 4;
                --remaining;
            } while (remaining);
        }
    } else {
        unsigned oldSize = arr->size;  // src: GUESS (medium)
        if (newSize == oldSize) {
            ok = true;
        } else if (arr->capacity < newSize) {
            // Grow: reallocate if capacity is short, then zero the new slots.
            if (arr->capacity == 0)
                ok = BSTArrayHeapAllocator_Allocate(arr, newSize, 0x20) != 0;
            else
                ok = BSTArrayHeapAllocator_Reallocate(arr, newSize, oldSize, 0, 0, 0x20) != 0;
            if (!ok) return false;
            unsigned added = newSize - arr->size;  // src: GUESS (medium)
            unsigned long long remaining = added;  // src: GUESS (medium)
            Struct_140bdc160_slot* slot = (Struct_140bdc160_slot*)&((Struct_140bdc160_data_el*)arr->data)[(unsigned long long)arr->size];  // src: GUESS (medium)
            if (added != 0) {
                do {
                    ((long long*)slot)[0] = 0;
                    slot->unk08 = 0;
                    ((Struct_140bdc160_slot_v*)slot)->resourceEntry = 0;
                    slot->unk18 = 0;
                    slot = (Struct_140bdc160_slot*)((long long*)slot + 4);
                    --remaining;
                } while (remaining);
            }
        } else if (newSize < oldSize) {
            sub_140bda050(arr, newSize, oldSize - newSize);
        } else {
            unsigned long long remaining = newSize - oldSize;  // src: GUESS (medium)
            Struct_140bdc160_slot* slot = (Struct_140bdc160_slot*)&((Struct_140bdc160_data_el*)arr->data)[(unsigned long long)oldSize];  // src: GUESS (medium)
            if (newSize - oldSize != 0) {
                do {
                    ((long long*)slot)[0] = 0;
                    slot->unk08 = 0;
                    ((Struct_140bdc160_slot_v*)slot)->resourceEntry = 0;
                    slot->unk18 = 0;
                    slot = (Struct_140bdc160_slot*)((long long*)slot + 4);
                    --remaining;
                } while (remaining);
            }
        }
    }
    arr->size = newSize;
    return ok;
}
