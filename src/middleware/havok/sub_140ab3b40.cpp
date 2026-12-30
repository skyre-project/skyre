// name: hkBaseSystem::initSingletons  // src: LE_MAP (?initSingletons@hkBaseSystem@@YAXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Drains a global intrusive node list: runs node callbacks, defers failures into a growable array, retries them, then frees the array.
#include "types/Struct_140ab3b40.h"
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ab3b40_listTail: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ab3b40_listTail {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
}

struct ArrData {
    void** data;
    int count;
    int cap;
};

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce00[];
extern "C" char DAT_14325b800[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ab3b40() {
    ArrData a;
    Struct_140ab3b40* unk10;
    void** listTail;
    void* (*unk08)(void);
    void* createdObject;
    Struct_140ab3b40* initNode;
    void* createdLater;
    int count, lastIndex, reloadedCount;
    long long nodeIndex;

    unk10 = (Struct_140ab3b40*)*(char**)hkSingletonInitList;
    count = 0;
    a.count = 0;
    listTail = (void**)hkSingletonInitList;
    a.data = 0;
    a.cap = 0x80000000u;
    if (!unk10) goto L16;
    do {
        if (*(void**)unk10->instanceSlot) goto L6;
        unk08 = (void* (*)())unk10->unk08;
        if (!unk08) goto L6;
        createdObject = unk08();
        if (createdObject) {
            *(void**)unk10->instanceSlot = createdObject;
            count = a.count;
        L6:
            listTail = &unk10->next;
            unk10 = (Struct_140ab3b40*)unk10->next;
            continue;
        }
        reloadedCount = a.count;
        if (a.count == (a.cap & 0x3fffffff)) {
            hkArrayUtil_reserveMore((void***)hkContainerTempAllocator_s_alloc, &a, 8);
            reloadedCount = a.count;
        }
        a.data[reloadedCount] = unk10;
        ++a.count;
        unk10 = (Struct_140ab3b40*)unk10->next;
        ((Struct_140ab3b40_listTail*)(*listTail))->next = 0;
        *listTail = unk10;
        count = a.count;
    } while (unk10);

    if (count) {
        for (;;) {
            lastIndex = count - 1;
            nodeIndex = lastIndex;
            if (lastIndex >= 0) break;
        LABEL_15:
            if (!count) goto L16;
        }
        for (;;) {
            initNode = (Struct_140ab3b40*)a.data[nodeIndex];
            createdLater = (((void* (*)())initNode->unk08))();
            if (createdLater) {
                *(void**)initNode->instanceSlot = createdLater;
                *listTail = initNode;
                listTail = &initNode->next;
                count = a.count - 1;
                a.count = count;
                if (count != lastIndex) {
                    a.data[nodeIndex] = a.data[count];
                    goto L13;
                }
            } else {
            L13:
                count = a.count;
            }
            --lastIndex;
            if (--nodeIndex < 0) goto LABEL_15;
        }
    }

L16:
    a.count = 0;
    if (a.cap >= 0)
        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(a.data, (unsigned int)((a.cap & 0x3fffffff) * 8));
}
