// name: NiAVObject::UpdateControllersRecursive  // src: GUESS (confidence: low) (recurses over node children at +0x118/+0x122, applies controller vfunc +0x170 per node)
// sub_14106b940: recursive node traversal invoking controller vfunc +0x170
#include <stdint.h>

namespace {
// Struct_14106b940_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14106b940_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14106b940_unk00) == 0x20, "Struct_14106b940_unk00 layout");
}

namespace {
// Struct_14106b940_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14106b940_a1 {
    Struct_14106b940_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];
    void* ctrl;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_14106b940_a1) == 0x48, "Struct_14106b940_a1 layout");
}

namespace {
// Struct_14106b940_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14106b940_node {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (low)
    unsigned char _pad_120[0x2];
    unsigned short count;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14106b940_node) == 0x128, "Struct_14106b940_node layout");
}

extern "C" uint32_t sub_14106b940(Struct_14106b940_a1* ownerObj /* src: GUESS (medium) */, const uint8_t* keyBytes /* src: GUESS (medium) */) {
    uint32_t res = 0;
    if (!ownerObj)
        return 0;

    char* ctrl = (char*)ownerObj->ctrl;
    if (ctrl) {
        char* sub = (*(char* (**)(char*))(*(char**)ctrl + 0x90))(ctrl);
        if (sub) {
            (*(void (**)(char*, uint32_t, uint32_t, uint8_t))(*(char**)sub + 0x170))(
                sub, *(const uint32_t*)keyBytes, 0, keyBytes[4]);
        }
    }

    Struct_14106b940_node* node = (Struct_14106b940_node*)(*(char* (**)(char*))(ownerObj->vtbl)->unk18)((char*)ownerObj);
    if (!node)
        return 0;

    uint32_t count = node->count;
    if (!count)
        return 0;

    uint32_t i = 0;
    size_t offset = 0;
    do {
        if (res == 1)
            break;
        char* children = (char*)node->children;
        res = sub_14106b940((Struct_14106b940_a1*)(*(char**)(children + offset)), keyBytes);
        ++i;
        offset += 8;
    } while (i < count);

    return res;
}
