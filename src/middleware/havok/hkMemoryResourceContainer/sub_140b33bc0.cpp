// name: hkMemoryResourceContainer::findContainerByName  // src: HAVOK_SDK (vtable slot 0xd of hkMemoryResourceContainer, declared by hkResourceContainer: hkResourceContainer* findContainerByName(const char* containerName, hkResourceContainer* prevContainer))
// sub_140b33bc0: find index of a3 in array a1, then scan forward for first entry failing sub_140aa58f0(a2, entry+0x10 &~1); returns entry or 0
#include "types/hkResourceContainer.h"
#include "types/hkMemoryResourceContainer.h"

namespace {
// Struct_140b33bc0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b33bc0_v9 {
    unsigned char _pad_0[0x10];
    unsigned long long name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b33bc0_v9) == 0x18, "Struct_140b33bc0_v9 layout");
}
extern "C" int hkString_strCmp(void* a, unsigned long long b);  // 140aa58f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkResourceContainer* /* src: LE_MAP */ sub_140b33bc0(hkMemoryResourceContainer* container /* src: GUESS (medium) */, void* containerName /* name src: FO4_PDB */, __int64 prevContainer /* name src: FO4_PDB */) {
    int idx = 0;
    __int64 off = 0;
    __int64* scanSlot;
    do {
        if (!prevContainer)
            break;
        if (idx >= *(int*)((char*)container + offsetof(hkMemoryResourceContainer, children.size)))
            break;
        ++idx;
        scanSlot = (__int64*)((char*)container->children.data + off);
        off += 8;
    } while (*scanSlot != prevContainer);
    if (idx >= container->children.size)
        return nullptr;
    __int64 i = 8LL * idx;
    Struct_140b33bc0_v9* found;
    for (;; i += 8) {
        found = (Struct_140b33bc0_v9*)*(__int64*)((char*)container->children.data + i);
        if (!containerName || !hkString_strCmp(containerName, found->name & 0xFFFFFFFFFFFFFFFEULL))
            break;
        if (++idx >= container->children.size)
            return nullptr;
    }
    return (hkResourceContainer*)found;
}
