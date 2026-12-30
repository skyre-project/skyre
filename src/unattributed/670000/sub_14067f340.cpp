// name: ForwardToOwnerSubObjectVirtual  // src: GUESS (confidence: low) (reads self+8 as owner, calls vtable slot 1 of owner+0x30 with sub, self, arg)
// sub_14067f340: if the object at +8 exists, forward to the virtual slot 1 of its sub-object at +0x30
// as (sub, self, arg) (tail call); otherwise return 0.
#include "types/BSTEventSource.h"

namespace {
// Struct_14067f340_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14067f340_owner {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14067f340_owner) == 0x38, "Struct_14067f340_owner layout");
}

namespace {
// Struct_14067f340_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14067f340_self {
    unsigned char _pad_0[0x8];
    void* owner;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14067f340_self) == 0x10, "Struct_14067f340_self layout");
}
extern "C" long long sub_14067f340(Struct_14067f340_self* self, BSTEventSource* arg) {
    Struct_14067f340_owner* owner = (Struct_14067f340_owner*)self->owner;  // src: GUESS (medium) object pointer stored at +8
    if (!owner) return 0;
    char* sub = (char*)&owner->unk30;  // src: GUESS (medium) embedded sub-object at +0x30
    typedef long long (*Fn)(char*, char*, long long);
    return (*(Fn*)(*(char**)sub + 8))(sub, (char*)self, (long long)arg);
}
