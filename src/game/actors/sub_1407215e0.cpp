// name: Actor::GetFixedStringBehaviorValue  // src: GUESS (confidence: low) (fetches FixedStrings singleton, null-checks two pointers, forwards a FixedStrings+0xD8 key to a look)
// sub_1407215e0: call sub_1401544f0; if a1->[8] and *a2 are both non-null, tail-call sub_140fddac0(**a2+8, result+0xD8, true), else return 0.
#include "types/NiNode.h"
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
struct NiNode;

namespace {
// Struct_1407215e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407215e0_unk00 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1407215e0_unk00) == 0x10, "Struct_1407215e0_unk00 layout");
}

namespace {
// Struct_1407215e0_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407215e0_handle {
    Struct_1407215e0_unk00* skeleton;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1407215e0_handle) == 0x8, "Struct_1407215e0_handle layout");
}

namespace {
// Struct_1407215e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407215e0_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1407215e0_self) == 0x10, "Struct_1407215e0_self layout");
}
struct Obj;
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" NiNode* BSUtilities_GetObjectByName(void* obj /* src: GUESS (low) */, void* key /* src: GUESS (low) */, bool fallback /* src: GUESS (low) */);  // 140fddac0

extern "C" NiNode* sub_1407215e0(Struct_1407215e0_self* self /* src: GUESS (low) */, Struct_1407215e0_handle* handle /* src: GUESS (low) */) {
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium) singleton returned by FixedStrings::GetSingleton
    if (!self->unk08 || !handle->skeleton)
        return nullptr;
    return BSUtilities_GetObjectByName((handle->skeleton)->unk08, &fixedStrings->shield, true);
}
