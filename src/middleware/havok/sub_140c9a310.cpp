#include "array_element.h"
// name: hkGskManifold_cleanup  // src: GUESS (confidence: medium) (removes every contact point id through the contact manager and clears the header)
// Walks the 8-byte-entry table at a1 (count at +2); for every valid id (word at +6 != 0xFFFF)
// calls vslot 0x28 on a2, then clears the header (a1[1..2]=0, a1[0]=0).

namespace {
// Struct_140c9a310_object_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c9a310_object_el {
    unsigned char _pad_0[0x6];
    unsigned short contactPointId;  // 06  src: GUESS (medium)
};
}

namespace {
// Struct_140c9a310_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c9a310_a1_2 {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x7];  // 01  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c9a310_a1_2) == 0x8, "Struct_140c9a310_a1_2 layout");
}

namespace {
// Struct_140c9a310_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c9a310_a1 {
    unsigned char unk00;  // 00
};
static_assert(sizeof(Struct_140c9a310_a1) == 0x1, "Struct_140c9a310_a1 layout");
}
struct Vtbl28 {
    void** vt;
};
extern "C" void sub_140c9a310(Struct_140c9a310_a1* object /* src: GUESS (low) */, void** contactMgr /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */) {
    unsigned i = 0;
    if (((unsigned char*)object)[2]) {
        do {
            unsigned short id = ARRAY_ELEMENT(Struct_140c9a310_object_el, object, i)->contactPointId;
            if (id != 0xFFFF)
                ((void (*)(void*, unsigned long long, long long))((*(char***)contactMgr)[0x28 / 8]))(contactMgr, id, ctx);
            i++;
        } while (i < ((unsigned char*)object)[2]);
    }
    *(unsigned short*)((Struct_140c9a310_a1_2*)object)->unk01 = 0;
    object->unk00 = 0;
}
