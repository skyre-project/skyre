// name: ItemList_CompareItems  // src: GUESS (confidence: medium) (compares two items by name, then the number at +0x14, then address, with the wanted sign; ItemList::SortItems uses it)
// sub_1409400d0: three-way comparator over string key, +0x14 dword, and pointer address with sign flip
#include <string.h>
#include <stdint.h>

namespace {
// Struct_1409400d0_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409400d0_a2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_1409400d0_a3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409400d0_a3 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_1409400d0_p2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409400d0_p2 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
}

namespace {
// Struct_1409400d0_p3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409400d0_p3 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
}

extern "C" void* ItemList_Item_GetName(char* a1);  // 140915110

extern "C" int sub_1409400d0(const uint8_t* a1, char** a2, char** a3) {
    const char* s3 = (const char*)ItemList_Item_GetName(*a3);
    const char* s2 = (const char*)ItemList_Item_GetName(*a2);
    int cmp = strcmp(s2, s3);
    if (cmp == 0) {
        char* p2 = (char*)(*(uintptr_t*)&((Struct_1409400d0_a2*)(*a2))->unk08);
        char* p3 = (char*)(*(uintptr_t*)&((Struct_1409400d0_a3*)(*a3))->unk08);
        uint32_t v2 = *(uint32_t*)&((Struct_1409400d0_p2*)(*(uintptr_t*)p2))->unk14;
        uint32_t v3 = *(uint32_t*)&((Struct_1409400d0_p3*)(*(uintptr_t*)p3))->unk14;
        if (v2 < v3) {
            cmp = -1;
        } else if (v2 > v3) {
            cmp = 1;
        } else if (p2 < p3) {
            cmp = -1;
        } else {
            cmp = (p2 > p3) ? 1 : 0;
        }
    }
    return *a1 ? cmp : -cmp;
}
