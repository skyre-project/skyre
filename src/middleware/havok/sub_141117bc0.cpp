// name: hkInplaceArray<8-byte item,128>::ctor  // src: GUESS (confidence: medium) (inline storage at +0x18, capacity 0x80 with the DONT_DEALLOCATE flag, then reserve(0) and setSize(0) as hkArray does)
// sub_141117bc0: builds an object whose head is an hkArray of 8-byte items backed by 128 inline slots right behind it,
// constructs every inline slot, runs the usual reserve/setSize(0) of hkArray and returns the object.
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// one 8-byte array item; its constructor clears the 16-bit field at +6; src: SHAPE (unk<offset>)
struct Struct_141117bc0_item {
    unsigned short unk0;                // 00
    unsigned short unk2;                // 02
    unsigned short unk4;                // 04
    unsigned short unk6;                // 06  // src: GUESS (confidence: low) (the only field the item constructor sets)
};
static_assert(sizeof(Struct_141117bc0_item) == 0x8, "Struct_141117bc0_item layout");

// the object: a qword, an hkArray header and 128 inline items; src: SHAPE (unk<offset>)
struct Struct_141117bc0_box {
    unsigned long long unk0;              // 00
    Struct_141117bc0_item* data;          // 08  // src: GUESS (confidence: high) (hkArray m_data, points at the inline storage)
    int size;                             // 10  // src: GUESS (confidence: high) (hkArray m_size)
    int capacityAndFlags;                 // 14  // src: GUESS (confidence: high) (hkArray m_capacityAndFlags, 0x80000080)
    Struct_141117bc0_item storage[0x80];  // 18  // src: GUESS (confidence: high) (inline storage of 128 items)
};
static_assert(offsetof(Struct_141117bc0_box, data) == 0x8, "data");
static_assert(offsetof(Struct_141117bc0_box, size) == 0x10, "size");
static_assert(offsetof(Struct_141117bc0_box, capacityAndFlags) == 0x14, "capacityAndFlags");
static_assert(offsetof(Struct_141117bc0_box, storage) == 0x18, "storage");
static_assert(sizeof(Struct_141117bc0_box) == 0x418, "Struct_141117bc0_box layout");
}

// hkArrayUtil::_reserve; src: GUESS (confidence: medium) (allocator, &array data, new capacity, item size)
extern "C" void hkArrayUtil_reserve(void* allocator, void* arrayData, int numElements, int elementSize);  // 140aa36f0

extern "C" void* DAT_1420bce08;  // the container heap allocator

extern "C" Struct_141117bc0_box* sub_141117bc0(Struct_141117bc0_box* box /* src: GUESS (high) */) {
    box->unk0 = 0;
    box->data = box->storage;
    box->size = 0;
    box->capacityAndFlags = (int)0x80000080;
    for (int i = 0; i < 0x80; ++i)
        box->storage[i].unk6 = 0;

    // reserve(0)
    const int capacity = box->capacityAndFlags & 0x3FFFFFFF;
    if (capacity < 0) {
        const int doubled = capacity * 2;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &box->data, doubled > 0 ? doubled : 0, 8);
    }

    // setSize(0): construct the items between the old size and the new one
    const int oldSize = box->size;
    Struct_141117bc0_item* item = box->data + oldSize;
    for (long long count = -oldSize; count > 0; --count, ++item) {
        if (item)
            item->unk6 = 0;
    }
    box->size = 0;
    return box;
}
