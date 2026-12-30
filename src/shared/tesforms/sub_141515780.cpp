// name: BSShaderUtil::IsCulled  // src: FO4_PDB (?IsCulled@BSShaderUtil@@SA_NPEAVNiAVObject@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 4.4 above the next one)
// sub_141515780: recursive chain walk; returns 1 if a table entry at self+0x118 matches self.
#include "global_names.h"  // global names

namespace {
// Struct_141515780_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141515780_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141515780_unk00) == 0x18, "Struct_141515780_unk00 layout");
}

namespace {
struct Struct_141515780_parent;
}
namespace {
// Struct_141515780_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141515780_self {
    unsigned char _pad_0[0x30];
    Struct_141515780_parent* parent;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0xBC];
    unsigned char flags;  // F4  src: GUESS (medium)
    unsigned char _pad_F5[0x3];
};
static_assert(sizeof(Struct_141515780_self) == 0xF8, "Struct_141515780_self layout");
}

namespace {
// Struct_141515780_parent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141515780_parent {
    Struct_141515780_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x110];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x8];
    int index;  // 12C  src: GUESS (low)
};
static_assert(sizeof(Struct_141515780_parent) == 0x130, "Struct_141515780_parent layout");
}
extern "C" char sub_141515780(Struct_141515780_self* self /* src: GUESS (medium) */);
extern "C" char DAT_14331c670[];

extern "C" char sub_141515780(Struct_141515780_self* self /* src: GUESS (medium) */) {
    Struct_141515780_parent* parent = self->parent;  // src: GUESS (medium)
    unsigned char flagBit = self->flags & 1;  // src: GUESS (low)
    if (parent && !flagBit) {
        if ((char*)(*(void* (**)(void*))(parent->vtbl)->unk10)(parent) != NiSwitchNode_ms_RTTI)
            return sub_141515780((Struct_141515780_self*)parent);
        int index = parent->index;  // src: GUESS (medium)
        char* entry;  // src: GUESS (medium)
        // out-of-range index yields no entry
        if (index < 0 || index >= (int)parent->childCount)
            entry = 0;
        else
            entry = *(char**)((char*)parent->children + 8 * index);
        if (entry == (char*)self)
            return sub_141515780((Struct_141515780_self*)parent);
        else
            return 1;
    }
    return flagBit;
}
