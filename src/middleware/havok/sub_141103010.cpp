// name: _getShapeChildren  // src: GUESS (confidence: medium) (the closest library function by code (stage callgraph, score 0.789))
// Reconstructs sub_141103010: collects child shape pointers into an hkArray.
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141103010_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141103010_a1 {
    unsigned char _pad_0[0x18];
    int type;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    unsigned char shapeContainer;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned long long childShape;           // 28  src: GUESS (medium)
    void* childInfo;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141103010_a1) == 0x38, "Struct_141103010_a1 layout");
}

namespace {
struct ArrData {
    uint64_t* data;
    int size;
    int capacityAndFlags;
};
}

extern "C" void** DAT_1420bce08[];
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" void sub_141103010(Struct_141103010_a1* leafNode /* src: GUESS (low) */, ArrData* outList /* src: GUESS (low) */) {
    int type = leafNode->type;
    uint64_t val;
    if (type == 9) {
        int idx = 0;
        char* container = (char*)&leafNode->shapeContainer;
        if ((*(int(__fastcall**)(char*))(*(char**)container + 8))(container) > 0) {
            int64_t offset = 0;
            do {
                uint64_t elem = *(uint64_t*)((char*)leafNode->childInfo + offset);
                if (outList->size == (outList->capacityAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, outList, 8);
                }
                ++idx;
                offset += 0x20;
                outList->data[outList->size++] = elem;
            } while (idx < (*(int(__fastcall**)(char*))(*(char**)container + 8))(container));
        }
        return;
    } else if (type == 11 || type == 12) {
        val = (uint64_t)leafNode->childInfo;
    } else if (type == 15) {
        val = leafNode->childShape;
    } else {
        return;
    }

    if (outList->size == (outList->capacityAndFlags & 0x3FFFFFFF)) {
        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, outList, 8);
    }
    outList->data[outList->size++] = val;
}
