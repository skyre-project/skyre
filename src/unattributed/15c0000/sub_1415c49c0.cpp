// name: ArrowScroller::ReleaseSubObjects  // src: GUESS (confidence: medium) (tears down two owned sub-objects at a1+0xa0/0xb0 via vtable slot 2)
// Dispatches slot-2 teardown on the two ArrowScroller-owned sub-objects at self+0xa0 and self+0xb0.
#include "global_names.h"  // global names

namespace {
// Struct_1415c49c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c49c0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415c49c0_unk00) == 0x18, "Struct_1415c49c0_unk00 layout");
}

namespace {
struct Struct_1415c49c0_subB;
}
namespace {
// Struct_1415c49c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c49c0_self {
    unsigned char _pad_0[0xA0];
    Struct_1415c49c0_subB* subA;  // A0  src: GUESS (low)
    unsigned char _pad_A8[0x8];
    Struct_1415c49c0_subB* subB;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c49c0_self) == 0xB8, "Struct_1415c49c0_self layout");
}

namespace {
// Struct_1415c49c0_subB: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c49c0_subB {
    Struct_1415c49c0_unk00* unk00;      // 00
    char hasChild;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x57];
    void* child;                        // 60  src: GUESS (medium)
    void* extraChild;                        // 68  src: GUESS (low)
    unsigned char _pad_70[0x1C];
    char hasExtraChild;  // 8C  src: GUESS (low)
    unsigned char _pad_8D[0x3];
};
static_assert(sizeof(Struct_1415c49c0_subB) == 0x90, "Struct_1415c49c0_subB layout");
}
extern "C" char DAT_141b59b80[];

extern "C" long long sub_1415c49c0(Struct_1415c49c0_self* self /* src: GUESS (high) */) {
    typedef long long (*Fn)(void*);
    Struct_1415c49c0_subB* subA = self->subA;  // src: GUESS (medium) first ArrowScroller sub-object
    Fn teardownA = *(Fn*)(subA->unk00)->unk10;  // src: GUESS (medium) slot-2 teardown
    if ((char*)subA->unk00 == ArrowScroller_vftable) {
        if (subA->hasExtraChild) {
            char* child = (char*)subA->extraChild;  // src: GUESS (medium) nested sub-object
            (*(Fn*)(*(char**)child + 0x10))(child);
        }
        if (subA->hasChild) {
            char* child = (char*)subA->child;  // src: GUESS (medium) nested sub-object
            (*(Fn*)(*(char**)child + 0x10))(child);
        }
    } else {
        teardownA(subA);
    }
    Struct_1415c49c0_subB* subB = self->subB;  // src: GUESS (medium) second ArrowScroller sub-object
    long long result = (long long)subB->unk00;  // src: GUESS (medium) return value of the last teardown
    Fn teardownB = *(Fn*)(subB->unk00)->unk10;  // src: GUESS (medium) slot-2 teardown
    if ((char*)subB->unk00 != ArrowScroller_vftable)
        return teardownB(subB);  // src: GUESS (low)
    if (subB->hasExtraChild) {
        char* child = (char*)subB->extraChild;  // src: GUESS (medium) nested sub-object
        result = (*(Fn*)(*(char**)child + 0x10))(child);
    }
    if (subB->hasChild) {
        char* child = (char*)subB->child;  // src: GUESS (medium) nested sub-object
        return (*(Fn*)(*(char**)child + 0x10))(child);
    }
    return result;
}
