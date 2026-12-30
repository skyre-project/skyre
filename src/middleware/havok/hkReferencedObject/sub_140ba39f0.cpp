// name: hkpTriggerVolume::updateOverlaps  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 3 matched callees agree; declared void hkpTriggerVolume::updateOverlaps(void))
// Reconstruct sub_140ba39f0: clears pending items, gathers and sorts active entries, diffs against current list, and swaps array.
#include "types/hkpRigidBody.h"
#include "types/hkpTriggerVolume.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ba39f0_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ba39f0_base {
    unsigned char _pad_0[0x8];
    void* body;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140ba39f0_arrBase: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ba39f0_arrBase {
    unsigned char _pad_0[0x8];
    char* collidable;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140ba39f0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba39f0_item {
    unsigned char _pad_0[0x8];
    char* subItem;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140ba39f0_item) == 0x10, "Struct_140ba39f0_item layout");
}

namespace {
// Struct_140ba39f0_obj2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba39f0_obj2 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char ownerType;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba39f0_obj2) == 0x29, "Struct_140ba39f0_obj2 layout");
}

namespace {
// Struct_140ba39f0_subSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba39f0_subSub {
    unsigned char _pad_0[0x4];
    unsigned short unk04;  // 04
};
static_assert(sizeof(Struct_140ba39f0_subSub) == 0x6, "Struct_140ba39f0_subSub layout");
}

namespace {
// Struct_140ba39f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba39f0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
    void* unk28;                        // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
    void* unk38;                        // 38
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
    void* unk48;  // 48
};
static_assert(sizeof(Struct_140ba39f0_a1) == 0x50, "Struct_140ba39f0_a1 layout");
}

namespace {
// Struct_140ba39f0_subItem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba39f0_subItem {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x54];
    void* subSub;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_140ba39f0_subItem) == 0x70, "Struct_140ba39f0_subItem layout");
}

namespace {
// Struct_140ba39f0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba39f0_v5 {
    unsigned char _pad_0[0x90];
    void* unk90;                        // 90
    int unk98;                          // 98
    unsigned char _pad_9C[0x4];
};
static_assert(sizeof(Struct_140ba39f0_v5) == 0xA0, "Struct_140ba39f0_v5 layout");
}

namespace {
struct RefObj;
struct ArrData {
    char** data;
    int size;
    unsigned int capacity;
};
}

extern "C" void* DAT_1420bce08;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char* sub_140ba4430(char* a, char* b, char* c);
extern "C" void hkAlgorithm_quickSortRecursive_a4450(char** arr, int lo, int hi, char* (*cmp)(char*, char*, char*));  // 140ba4450
extern "C" void sub_140ba4990(char* a, char* b);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ba39f0(hkpTriggerVolume* trigger /* src: GUESS (medium) */) {
    intptr_t count = trigger->eventQueue.size;
    if (count > 0) {
        intptr_t offset = 0;
        do {
            char* base = (char*)trigger->eventQueue.data;
            hkReferencedObject_RemoveReference(*(RefObj**)&((Struct_140ba39f0_base*)((char*)base + offset))->body);
            offset += 0x18;
            --count;
        } while (count);
    }
    trigger->eventQueue.size = 0;

    char** data = nullptr;
    hkpRigidBody* bodyPtr = trigger->triggerBody;
    int size = 0;
    unsigned int cap = 0x80000000;

    ArrData arr;
    arr.data = nullptr;
    arr.size = 0;
    arr.capacity = 0x80000000;

    intptr_t count2 = bodyPtr->collidable.collisionEntries.size;
    if (count2 > 0) {
        intptr_t offset2 = 0;
        do {
            char* arrBase = (char*)bodyPtr->collidable.collisionEntries.data;
            Struct_140ba39f0_item* item = (Struct_140ba39f0_item*)*(char**)(arrBase + offset2);
            Struct_140ba39f0_subItem* subItem = (Struct_140ba39f0_subItem*)item->subItem;
            if (subItem->unk10 == 0) {
                Struct_140ba39f0_subSub* subSub = (Struct_140ba39f0_subSub*)subItem->subSub;
                if (subSub->unk04 != 0) {
                    Struct_140ba39f0_obj2* obj2 = (Struct_140ba39f0_obj2*)((Struct_140ba39f0_arrBase*)((char*)arrBase + offset2))->collidable;
                    char* target;
                    if (obj2->ownerType == 1) {
                        target = (char*)obj2 + (int8_t)obj2->ownerOffset;
                    } else {
                        target = nullptr;
                    }
                    if (size == (int)(cap & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, &arr, 8);
                        size = arr.size;
                        data = arr.data;
                    }
                    data[size] = target;
                    size = arr.size + 1;
                    cap = arr.capacity;
                    data = arr.data;
                    arr.size = size;
                }
            }
            offset2 += 0x10;
            --count2;
        } while (count2);

        if (size > 1) {
            hkAlgorithm_quickSortRecursive_a4450(data, 0, size - 1, sub_140ba4430);
            size = arr.size;
            data = arr.data;
        }
    }

    char** cur = (char**)trigger->overlappingBodies.data;
    char** dataEnd = data + size;
    char** curEnd = cur + trigger->overlappingBodies.size;

    char ltFlag;
    char gtFlag;

    while (data < dataEnd && cur < curEnd) {
        char* cItem = *cur;
        char* dItem = *data;
        if (*sub_140ba4430(&ltFlag, dItem, cItem)) {
            hkReferencedObject_AddReference(dItem);
            ((void (*)(hkpTriggerVolume*, char*, int))(*(const hkpTriggerVolume_vtbl**)trigger)->triggerEventCallback_4)(trigger, *data, 1);
            ++data;
        } else {
            if (*sub_140ba4430(&gtFlag, cItem, dItem)) {
                ((void (*)(hkpTriggerVolume*, char*, int))(*(const hkpTriggerVolume_vtbl**)trigger)->triggerEventCallback_4)(trigger, cItem, 2);
                hkReferencedObject_RemoveReference((RefObj*)*cur);
            } else {
                ++data;
            }
            ++cur;
        }
    }

    for (; data < dataEnd; ++data) {
        hkReferencedObject_AddReference(*data);
        ((void (*)(hkpTriggerVolume*, char*, int))(*(const hkpTriggerVolume_vtbl**)trigger)->triggerEventCallback_4)(trigger, *data, 1);
    }

    for (; cur < curEnd; ++cur) {
        ((void (*)(hkpTriggerVolume*, char*, int))(*(const hkpTriggerVolume_vtbl**)trigger)->triggerEventCallback_4)(trigger, *cur, 2);
        hkReferencedObject_RemoveReference((RefObj*)*cur);
    }

    sub_140ba4990((char*)&trigger->overlappingBodies.data, (char*)&arr);
    arr.size = 0;
    if ((int)arr.capacity >= 0) {
        (*(void (**)(void*, char**, unsigned int))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(
            &hkContainerHeapAllocator_s_alloc, arr.data, (arr.capacity & 0x3FFFFFFF) * 8);
    }
}
