// name: ConstructNavmeshDoorLinkRange  // src: GUESS (confidence: medium) (loops over count 0x10-byte elements from index, zeroing pointer and setting u16 at +8 to 0xFFFF; cal)
// sub_1411e9b70 -- BSTArray<navmesh door link (0x10)> construct range: from index `from`, `count` elements
// {ptr 0, u16 0xFFFF @+8}.
#include "types/Struct_1411e9b70.h"
#include "skd_ints.h"

namespace {
// Struct_1411e9b70_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411e9b70_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1411e9b70_unk00_el) == 0x10, "Struct_1411e9b70_unk00_el layout");
}

namespace {
// Struct_1411e9b70_elem: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1411e9b70_elem {
    unsigned char _pad_0[0x8];
    unsigned short index;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1411e9b70_elem) == 0x10, "Struct_1411e9b70_elem layout");
}
extern "C" char* sub_1411e9b70(Struct_1411e9b70* arr /* src: GUESS (medium) array data pointer */, unsigned from /* src: GUESS (medium) first element index */, unsigned count /* src: GUESS (medium) number of elements to construct */) {
    Struct_1411e9b70_elem* elem = (Struct_1411e9b70_elem*)((Struct_1411e9b70_unk00_el*)arr->entries)[from].unk00;  // src: GUESS (medium) current element pointer
    for (u64 remaining = count; remaining; --remaining, ++elem) {  // src: GUESS (medium) elements left to construct
        *(unsigned long long*)elem = 0;
        elem->index = 0xffff;  // default-initialise the link's 16-bit field
    }
    return (char*)elem;  // src: GUESS (low)
}
