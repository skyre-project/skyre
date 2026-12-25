// name: hkpBinaryAction::getEntities  // src: LE_MAP (matching code, 0x140c2e360 matched by vtable slot 0x4 of hkpBinaryAction, +3 more vtable slots; confidence 1)
// sub_140c2e360: appends the two entities of a binary action (entity A, then entity B) to a Havok array of entity pointers, growing the array when it is full, and returns entity B.
#include "types/hkpBinaryAction.h"
#include "global_names.h"  // global names

namespace {
// The part of the binary action this function reads; src: SHAPE (unk<offset>, no class identity beyond the two entity pointers)
struct Struct_140c2e360_action {
    unsigned char _pad_0[0x30];
    void* entityA;                      // 30  // src: GUESS (confidence: medium) (first entity of the pair)
    void* entityB;                      // 38  // src: GUESS (confidence: medium) (second entity of the pair)
};
static_assert(sizeof(Struct_140c2e360_action) == 0x40, "Struct_140c2e360_action layout");

// A Havok array of pointers: data, size, and capacity with flag bits in the top two bits; src: SHAPE (hkArray layout, 16 bytes)
struct Struct_140c2e360_array {
    void** data;                        // 00
    int size;                           // 08
    unsigned int capacityAndFlags;      // 0C  // bits 0..29 = capacity, the top two bits are flags
};
static_assert(sizeof(Struct_140c2e360_array) == 0x10, "Struct_140c2e360_array layout");

// The capacity bits of capacityAndFlags; src: SHAPE (mask 0x3FFFFFFF in retail)
const unsigned int kArrayCapacityMask = 0x3FFFFFFF;

// The allocator state the array growth routine takes; src: SHAPE (address passed through unchanged)
extern "C" void** DAT_1420bce08;
}

// Grows the array so that it has room for more elements; src: HAVOK_SDK (hkArrayUtil::_reserveMore, Havok)
extern "C" void hkArrayUtil_reserveMore(void*** alloc, void* d, int elemSize);  // 140aa3780

namespace {
// Makes room for one more element when the array is full; src: GUESS (confidence: high) (the check that precedes each store)
__forceinline void GrowIfFull(Struct_140c2e360_array* entities) {
    if (entities->size == (int)(entities->capacityAndFlags & kArrayCapacityMask))
        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, entities, 8);
}
}

extern "C" void* sub_140c2e360(hkpBinaryAction* self /* src: GUESS (high) */,
                               Struct_140c2e360_array* entities /* src: GUESS (high) */) {
    GrowIfFull(entities);
    entities->data[entities->size] = (void*)self->entityA;
    ++entities->size;

    // The second store checks the capacity again after the count has gone up.
    if (entities->size == (int)(entities->capacityAndFlags & kArrayCapacityMask))
        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, entities, 8);

    void* entityB = (void*)self->entityB;
    entities->data[entities->size] = entityB;
    ++entities->size;
    return entityB;
}
