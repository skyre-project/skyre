// name: hkParserBuffer::read  // src: LE_MAP (?read@hkParserBuffer@@QAEHH@Z, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cc0a80_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc0a80_p {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;           // 18
    void* unk20;                        // 20
    int unk28;                          // 28
    int unk2C;                          // 2C
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_140cc0a80_p) == 0x38, "Struct_140cc0a80_p layout");
}
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

extern "C" int sub_140cc0a80(Struct_140cc0a80_p* self, int size) {
    Struct_140cc0a80_p* p = self;
    int unk28 = p->unk28;
    int curSize = 0x100;
    char* unk20 = (char*)p->unk20;
    if (size >= 0x100)
        curSize = size;
    int capacity = p->unk2C & 0x3fffffff;
    int64_t s2 = unk28;
    int v7 = unk28 + curSize + 1;
    if (capacity < v7) {
        int doubledCapacity = 2 * capacity;
        if (v7 < doubledCapacity)
            v7 = doubledCapacity;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, (ArrData*)&p->unk20, v7, 1);
    }
    p->unk28 += curSize + 1;
    int newSize = unk28 + (*(int (**)(void*, void*, int))(*(char**)p->unk30 + 0x20))(
                              p->unk30,
                              (char*)p->unk20 + s2,
                              curSize);
    (((char*)p->unk20))[(int64_t)newSize] = 0;
    char* newData = (char*)p->unk20;
    p->unk28 = newSize;
    if (newData != unk20)
        *(int64_t*)&p->unk18 += (int64_t)(newData - unk20);
    return newSize - unk28;
}
