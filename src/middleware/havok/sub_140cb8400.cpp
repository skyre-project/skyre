// name: hkaMatrix<float>::hkaMatrix<float>  // src: FO4_PDB (order: between 140cb7ef0 and 140cb84c0; same size, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 183, here 183)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cb8400_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cb8400_a2 {
    unsigned char _pad_0[0x10];
    int rowCount;                          // 10  src: GUESS (low)
    int columnCount;                          // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140cb8400_a2) == 0x18, "Struct_140cb8400_a2 layout");
}

namespace {
// Struct_140cb8400_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cb8400_a1 {
    void* elements;                        // 00  src: GUESS (medium)
    int elementCount;                          // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
    int rowCount;                          // 10  src: GUESS (low)
    int columnCount;                          // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140cb8400_a1) == 0x18, "Struct_140cb8400_a1 layout");
}
struct ArrData;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" unsigned long long hkaMatrix_float_Size(char* a);  // 140cb8f00
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140cb8400(Struct_140cb8400_a1* self /* src: GUESS (medium) */, Struct_140cb8400_a2* object /* src: GUESS (low) */) {
    self->capacityAndFlags = 0x80000000u;
    int index = 0;
    self->elements = 0;
    self->elementCount = 0;
    self->rowCount = object->rowCount;
    self->columnCount = object->columnCount;
    int numElements = hkaMatrix_float_Size((char*)self);
    int unk08 = numElements;
    int capacity = (int)self->capacityAndFlags & 0x3FFFFFFF;
    if (capacity < numElements) {
        int doubledCapacity = 2 * capacity;
        int newCap = numElements;
        if (numElements < doubledCapacity)
            newCap = doubledCapacity;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)self, newCap, 4);
    }
    self->elementCount = unk08;
    if (self->rowCount * self->columnCount > 0) {
        ptrdiff_t offset = 0;
        do {
            offset += 4;
            ++index;
            *(int*)((char*)self->elements + offset - 4) = *(int*)(*(char**)object + offset - 4);
        } while (index < self->rowCount * self->columnCount);
    }
    return (char*)self;
}
