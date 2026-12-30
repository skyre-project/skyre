// name: SetCollisionEnabledRecursive  // src: GUESS (confidence: medium) (toggles bit 0x20 on an extra-data flags word, then recurses over a child-pointer array at +0x118 wit)
#include <windows.h>

namespace {
// Struct_141052750_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141052750_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141052750_unk00) == 0x20, "Struct_141052750_unk00 layout");
}

namespace {
// Struct_141052750_ext: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141052750_ext {
    unsigned char _pad_0[0x18];
    unsigned short flags;  // 18  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_141052750_ext) == 0x20, "Struct_141052750_ext layout");
}

namespace {
// Struct_141052750_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141052750_node {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_141052750_node) == 0x128, "Struct_141052750_node layout");
}

namespace {
// Struct_141052750_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141052750_obj {
    Struct_141052750_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];
    Struct_141052750_ext* ext;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_141052750_obj) == 0x48, "Struct_141052750_obj layout");
}

extern "C" __int64 sub_141052750(unsigned char enable /* src: GUESS (medium) */, Struct_141052750_obj* obj /* src: GUESS (medium) */);

extern "C" __int64 sub_141052750(unsigned char enable /* src: GUESS (medium) */, Struct_141052750_obj* obj /* src: GUESS (medium) */) {
    Struct_141052750_obj* self = obj;
    Struct_141052750_ext* ext = self->ext;  // src: GUESS (medium)
    if (ext) {
        // set or clear bit 0x20 of the 16-bit flags at +0x18
        unsigned short flags = ext->flags;  // src: GUESS (medium)
        if (enable)
            flags = flags | 0x20;
        else
            flags = flags & 0xFFDF;
        ext->flags = flags;
    }
    __int64 result = (*(__int64 (**)(void*))(obj->vtbl)->unk18)(obj);
    Struct_141052750_node* node = (Struct_141052750_node*)result;  // src: GUESS (medium)
    if (result) {
        unsigned childIdx = 0;  // src: GUESS (high)
        if (node->childCount) {
            // recurse into each non-null child pointer in the array at +0x118
            do {
                if (*(__int64*)((char*)node->children + 8 * childIdx))
                    sub_141052750(enable, (Struct_141052750_obj*)(*(void**)((char*)node->children + 8 * childIdx)));
                result = node->childCount;
                childIdx = childIdx + 1;
            } while (childIdx < (unsigned)result);
        }
    }
    return result;
}
