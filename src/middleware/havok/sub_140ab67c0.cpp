// name: hkArrayStreamWriter::write  // src: LE_MAP (matching code, vtable slot 0x4 of hkArrayStreamWriter, matched by vtable; matching code,  gives the same name at 0.917)
// sub_140ab67c0: appends count bytes from data to the array this writer points at, growing the array when the bytes go past its size; keeps a zero byte after the written data and returns count.
#include "types/hkArrayStreamWriter.h"
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// Struct_140ab67c0_array: the hkArray<char> the writer appends to; src: SHAPE (hkArray layout, fields as this function uses them)
struct Struct_140ab67c0_array {
    char* data;                         // 00  // src: GUESS (confidence: high) (hkArray data pointer)
    int size;                           // 08  // src: GUESS (confidence: high) (hkArray size in bytes)
    unsigned int capacityAndFlags;      // 0C  // src: GUESS (confidence: high) (low 30 bits are the capacity)
};
static_assert(sizeof(Struct_140ab67c0_array) == 0x10, "Struct_140ab67c0_array layout");

// Struct_140ab67c0_writer: the part of the stream writer this function uses; src: SHAPE (no class identity beyond the RTTI name)
struct Struct_140ab67c0_writer {
    unsigned char _pad_0[0x10];
    Struct_140ab67c0_array* array;      // 10  // src: GUESS (confidence: high) (the hkArray the writer writes into)
    int position;                       // 18  // src: GUESS (confidence: high) (write offset into the array)
    unsigned char _pad_1c[0x4];
};
static_assert(sizeof(Struct_140ab67c0_writer) == 0x20, "Struct_140ab67c0_writer layout");
static_assert(offsetof(Struct_140ab67c0_writer, array) == 0x10, "Struct_140ab67c0_writer array offset");
static_assert(offsetof(Struct_140ab67c0_writer, position) == 0x18, "Struct_140ab67c0_writer position offset");
}

// hkArrayUtil::_reserve; src: LE_MAP (?_reserve@hkArrayUtil@@SAXAAVhkMemoryAllocator@@PAXHH@Z, matched by call graph)
extern "C" void hkArrayUtil_reserve(void* allocator, void* array, int count, int elemSize);  // 140aa36f0

// hkString::memCpy; src: LE_MAP (matched by call graph)
extern "C" void hkString_memCpy(void* destination, const void* source, int byteCount);  // 140aa5f70

// the memory allocator global whose address the reserve call takes; src: GUESS (confidence: medium) (LEA of 0x1420bce08 passed as the allocator)
extern "C" void* DAT_1420bce08;

extern "C" int sub_140ab67c0(hkArrayStreamWriter* self /* src: GUESS (high) */, const void* data /* src: GUESS (high) */, int count /* src: GUESS (high) */) {
    Struct_140ab67c0_array* array = (Struct_140ab67c0_array*)self->arr;
    const int size = array->size;
    const int spaceLeft = size - self->offset;

    if (count <= spaceLeft) {
        // The write stays inside the used part; keep the terminator after the data when there is room for it.
        if ((int)(array->capacityAndFlags & 0x3FFFFFFF) > size)
            array->data[size] = 0;
    } else {
        // The write runs past the end: grow the array if needed, then set the new size and terminate it.
        const int newEnd = size - spaceLeft + count;
        const int capacity = (int)(array->capacityAndFlags & 0x3FFFFFFF);
        if (capacity < newEnd + 1) {
            int newCapacity = newEnd + 1;
            if (newCapacity < 2 * capacity)
                newCapacity = 2 * capacity;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, array, newCapacity, 1);
        }
        ((Struct_140ab67c0_array*)self->arr)->size = newEnd;
        ((Struct_140ab67c0_array*)self->arr)->data[newEnd] = 0;
    }

    hkString_memCpy(((Struct_140ab67c0_array*)self->arr)->data + self->offset, data, count);
    self->offset += count;
    return count;
}
