// name: CountSceneNodesExcludingDecals  // src: GUESS (confidence: low) (recursively sums child counts over node+0x118 array; skips entries whose name at +0x10 is "Decal" wh)
#include <string.h>

namespace {
// Struct_140223ed0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140223ed0_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140223ed0_unk00) == 0x20, "Struct_140223ed0_unk00 layout");
}

namespace {
// Struct_140223ed0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140223ed0_self {
    Struct_140223ed0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140223ed0_self) == 0x18, "Struct_140223ed0_self layout");
}

namespace {
// Struct_140223ed0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140223ed0_node {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140223ed0_node) == 0x128, "Struct_140223ed0_node layout");
}
extern "C" int sub_140223ed0(Struct_140223ed0_self* self /* src: GUESS (high) */, unsigned char mode /* src: GUESS (low) */);
extern "C" int sub_140223ed0(Struct_140223ed0_self* self /* src: GUESS (high) */, unsigned char mode /* src: GUESS (low) */) {
    unsigned int index = 0;  // src: GUESS (high)
    int result = 0;  // src: GUESS (medium)
    if (self) {
        const char* name;  // src: GUESS (medium)
        // Mode 0 always counts this node; otherwise it counts only if its name is not "Decal" (and is set).
        if (!mode || ((name = (const char*)self->name) != nullptr && strncmp(name, "Decal", 5)))
            result = 1;
        Struct_140223ed0_node* node = (Struct_140223ed0_node*)(*(void* (**)(void*))(self->vtbl)->unk18)(self);  // src: GUESS (medium)
        if (node && (unsigned short)index < node->childCount) {
            do {
                result += sub_140223ed0((Struct_140223ed0_self*)(*(void**)((char*)node->children + index * 8)), mode);
                index++;
            } while (index < node->childCount);
        }
    }
    return result;
}
