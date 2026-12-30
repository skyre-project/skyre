// name: hkAvoidBox::addOverlappingCollidable  // src: HAVOK_SDK (vtable slot 0x8 of hkAvoidBox, declared by hkpPhantom: void addOverlappingCollidable(hkpCollidable* collidable))
// sub_14108da10: notifies listeners and appends entity to array if not already present
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14108da10_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108da10_a2 {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108da10_a2) == 0x30, "Struct_14108da10_a2 layout");
}

namespace {
// Struct_14108da10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14108da10_a1 {
    unsigned char _pad_0[0xD0];
    void* listeners;                        // D0  src: GUESS (low)
    int listenerCount;                          // D8  src: GUESS (medium)
    unsigned char _pad_DC[0x34];
    unsigned char entities;  // 110  src: GUESS (medium)
    unsigned char _pad_111[0x1F];
    unsigned char entryFlags;  // 130  src: GUESS (low)
    unsigned char _pad_131[0xAF];
    char isFiltering;  // 1E0  src: GUESS (low)
    unsigned char _pad_1E1[0x7];
};
static_assert(sizeof(Struct_14108da10_a1) == 0x1E8, "Struct_14108da10_a1 layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};

struct EventInfo {
    void* owner;
    void* entity;
    int cancel;
};
}  // namespace

using ::ArrData;
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" void** DAT_1420bce08;
extern "C" bool (*DAT_143337a00)(void*, void*, int);

extern "C" void sub_14108da10(Struct_14108da10_a1* eventOwner /* src: GUESS (low) */, Struct_14108da10_a2* a2) {
    ArrData* arr1 = (ArrData*)&eventOwner->entities;
    int idx = 0;
    int64_t count = arr1->size;
    if (count <= 0) {
        idx = -1;
    } else {
        int64_t i = 0;
        char** ptr = (char**)arr1->data;
        while (*ptr != (char*)a2) {
            ++idx;
            ++i;
            ++ptr;
            if (i >= count) {
                idx = -1;
                break;
            }
        }
    }
    bool found = ((uint32_t)idx >> 31) ^ 1;
    if (eventOwner->isFiltering != 0 && ((a2->collisionFilterInfo & 0x7F) == 0x1E))
        return;

    int64_t lIdx = eventOwner->listenerCount - 1;
    EventInfo ev;
    ev.entity = a2;
    ev.owner = eventOwner;
    ev.cancel = 0;
    if (lIdx >= 0) {
        do {
            void*** listeners = (void***)eventOwner->listeners;
            void** l = listeners[lIdx];
            if (l) {
                (*(void (**)(void*, EventInfo*))(*l))(l, &ev);
            }
            --lIdx;
        } while (lIdx >= 0);
        if (ev.cancel != 0)
            return;
    }
    if (!found) {
        if (!DAT_143337a00 || DAT_143337a00(eventOwner, a2, 0)) {
            if (arr1->size == (arr1->capAndFlags & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, arr1, 8);
            }
            ArrData* arr2 = (ArrData*)&eventOwner->entryFlags;
            ((char**)arr1->data)[arr1->size] = (char*)a2;
            arr1->size++;
            if (arr2->size == (arr2->capAndFlags & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, arr2, 4);
            }
            ((int*)arr2->data)[arr2->size] = 0;
            arr2->size++;
        }
    }
}
