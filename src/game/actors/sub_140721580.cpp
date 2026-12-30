// name: ActorValueOwner_ResolveLinkedValue  // src: GUESS (confidence: low) (Reads self+0x8, branches on holder, looks up FixedStrings key via sub_140fddac0 or returns child+0x1)
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"

namespace {
// Struct_140721580_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140721580_unk00 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140721580_unk00) == 0x10, "Struct_140721580_unk00 layout");
}

namespace {
struct Struct_140721580_child;
}

namespace {
// Struct_140721580_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140721580_child {
    unsigned char _pad_0[0x148];
    unsigned long long weaponNode;  // 148  src: GUESS (low)
};
static_assert(sizeof(Struct_140721580_child) == 0x150, "Struct_140721580_child layout");
}

namespace {
// Struct_140721580_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140721580_holder {
    Struct_140721580_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_140721580_holder) == 0x8, "Struct_140721580_holder layout");
}

namespace {
// Struct_140721580_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140721580_self {
    unsigned char _pad_0[0x8];
    Struct_140721580_child* nodes;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140721580_self) == 0x10, "Struct_140721580_self layout");
}
struct Obj;
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" unsigned long long BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0

// sub_140721580: conditional lookup via a1->+8 and *a2, tail-calls sub_140fddac0.
extern "C" unsigned long long sub_140721580(Struct_140721580_self* self /* src: GUESS (low) */, Struct_140721580_holder* holder /* src: GUESS (medium) */) {
    Struct_140721580_child* child = self->nodes;  // src: GUESS (medium) (field +0x8 of self)
    if (child) {
        if (holder->unk00) {
            FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium) (FixedStrings singleton)
            return BSUtilities_GetObjectByName((Obj*)holder->unk00->unk08, &fixedStrings->weapon, true);
        } else {
            return child->weaponNode;
        }
    }
    return (unsigned long long)child;
}
