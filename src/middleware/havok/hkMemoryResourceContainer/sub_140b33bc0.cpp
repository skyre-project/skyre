// name: hkMemoryResourceContainer::findContainerByName  // src: HAVOK_SDK (vtable slot 0xd of hkMemoryResourceContainer, declared by hkResourceContainer: hkResourceContainer* findContainerByName(const char* containerName, hkResourceContainer* prevContainer))
// sub_140b33bc0: find index of a3 in array a1, then scan forward for first entry failing sub_140aa58f0(a2, entry+0x10 &~1); returns entry or 0
#include "types/hkResourceContainer.h"
#include "types/hkMemoryResourceContainer.h"

namespace {
// Struct_140b33bc0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b33bc0_v9 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140b33bc0_v9) == 0x18, "Struct_140b33bc0_v9 layout");
}
extern "C" int hkString_strCmp(void* a, unsigned long long b);  // 140aa58f0

extern "C" hkResourceContainer* /* src: LE_MAP */ sub_140b33bc0(hkMemoryResourceContainer* a1, void* containerName /* name src: FO4_PDB */, __int64 prevContainer /* name src: FO4_PDB */) {
    int idx = 0;
    __int64 off = 0;
    __int64* v7;
    do {
        if (!prevContainer)
            break;
        if (idx >= *(int*)((char*)a1 + offsetof(hkMemoryResourceContainer, children.size)))
            break;
        ++idx;
        v7 = (__int64*)((char*)a1->children.data + off);
        off += 8;
    } while (*v7 != prevContainer);
    if (idx >= a1->children.size)
        return nullptr;
    __int64 i = 8LL * idx;
    Struct_140b33bc0_v9* v9;
    for (;; i += 8) {
        v9 = (Struct_140b33bc0_v9*)*(__int64*)((char*)a1->children.data + i);
        if (!containerName || !hkString_strCmp(containerName, v9->unk10 & 0xFFFFFFFFFFFFFFFEULL))
            break;
        if (++idx >= a1->children.size)
            return nullptr;
    }
    return (hkResourceContainer*)v9;
}
