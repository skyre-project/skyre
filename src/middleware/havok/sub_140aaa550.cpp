// name: hkSingletonInitNode::populate  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400, 2 matched callees agree; declared static void hkSingletonInitNode::populate(hkSingletonInitNode *,hkSingletonInitNode const *))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140ab59a0.h"

namespace {
// Struct_140aaa550_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aaa550_v4 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140aaa550_v4) == 0x20, "Struct_140aaa550_v4 layout");
}
// sub_140aaa550: init 40-byte table, insert a2 chain, resolve a1 chain entries into *(a1+0x18), then teardown.

namespace {
// Struct_140aaa550_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aaa550_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140aaa550_a1) == 0x20, "Struct_140aaa550_a1 layout");
}

namespace {
// Struct_140aaa550_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aaa550_a2 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140aaa550_a2) == 0x18, "Struct_140aaa550_a2 layout");
}
struct Tab140ab5b10;
extern "C" void sub_140aa2870(char* a);
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560
extern "C" void hkCachedHashMap_dtor_b55b0(char* a);  // 140ab55b0
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);

// Retail takes TWO arguments and calls sub_140ab5560 with one (it reads only rcx); the invented 5th parameter b was
// read from the caller's frame and passed in rdx.
extern "C" void sub_140aaa550(Struct_140aaa550_a1* dstBase /* name src: FO4_PDB */, Struct_140aaa550_a2* srcBase /* name src: FO4_PDB */) {
    char buffer[40];
    hkCachedHashMap_ctor_b5560((void**)buffer);
    for (; srcBase; srcBase = (Struct_140aaa550_a2*)srcBase->unk10)
        hkCachedHashMap_insert_b5b10((Tab140ab5b10*)buffer, (const char*)srcBase->unk00, srcBase);
    for (; dstBase; dstBase = (Struct_140aaa550_a1*)dstBase->unk10) {
        Struct_140aaa550_v4* sourceNode = (Struct_140aaa550_v4*)hkCachedHashMap_getWithDefault(buffer, dstBase->unk00, 0);
        if (sourceNode) {
            *(void**)dstBase->unk18 = *(void**)sourceNode->unk18;
            void* object = *(void**)dstBase->unk18;
            if (object)
                sub_140aa2870((char*)object);
        }
    }
    hkCachedHashMap_dtor_b55b0(buffer);
}
