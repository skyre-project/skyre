// name: ItemList_CompareItems  // src: GUESS (confidence: medium) (compares two items by name, then the number at +0x14, then address, with the wanted sign; ItemList::SortItems uses it)
// sub_1409400d0: three-way comparator over string key, +0x14 dword, and pointer address with sign flip
#include <string.h>
#include <stdint.h>

namespace {
// Struct_1409400d0_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409400d0_a2 {
    unsigned char _pad_0[0x8];
    unsigned long long entryData;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1409400d0_a3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409400d0_a3 {
    unsigned char _pad_0[0x8];
    unsigned long long entryData;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1409400d0_p2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409400d0_p2 {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (medium)
};
}

namespace {
// Struct_1409400d0_p3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409400d0_p3 {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (medium)
};
}

extern "C" void* ItemList_Item_GetName(char* self);  // 140915110

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1409400d0(const uint8_t* order /* src: GUESS (low) */, char** left /* src: GUESS (low) */, char** right /* src: GUESS (low) */) {
    const char* s3 = (const char*)ItemList_Item_GetName(*right);
    const char* s2 = (const char*)ItemList_Item_GetName(*left);
    int cmp = strcmp(s2, s3);
    if (cmp == 0) {
        char* leftFormPtr = (char*)(*(uintptr_t*)&((Struct_1409400d0_a2*)(*left))->entryData);
        char* rightFormPtr = (char*)(*(uintptr_t*)&((Struct_1409400d0_a3*)(*right))->entryData);
        uint32_t leftRank = *(uint32_t*)&((Struct_1409400d0_p2*)(*(uintptr_t*)leftFormPtr))->formID;
        uint32_t rightRank = *(uint32_t*)&((Struct_1409400d0_p3*)(*(uintptr_t*)rightFormPtr))->formID;
        if (leftRank < rightRank) {
            cmp = -1;
        } else if (leftRank > rightRank) {
            cmp = 1;
        } else if (leftFormPtr < rightFormPtr) {
            cmp = -1;
        } else {
            cmp = (leftFormPtr > rightFormPtr) ? 1 : 0;
        }
    }
    return *order ? cmp : -cmp;
}
