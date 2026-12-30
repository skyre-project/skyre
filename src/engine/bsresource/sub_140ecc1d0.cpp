// name: BTree::AppendNode  // src: GUESS (confidence: medium) (allocates a 1KB slot via sub_140ed76d0, copies a template, writes header and payload words, bumps th)
// sub_140ecc1d0 -- append a 1KB node copy into the slot allocated by sub_140ed76d0 and stamp it with a header + two payload words
#include "types/BTreeBlockNode.h"

namespace {
// Struct_140ecc1d0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ecc1d0_node {
    unsigned char _pad_0[0x258];
    long long extraWord;                   // 258  src: GUESS (low)
    long long payload;                   // 260  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecc1d0_node) == 0x268, "Struct_140ecc1d0_node layout");
}

namespace {
// Struct_140ecc1d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ecc1d0_self {
    long long unk00;                    // 00
    long long unk08;                    // 08
    unsigned char _pad_10[0xC];
    int unk1C;  // 1C
};
static_assert(sizeof(Struct_140ecc1d0_self) == 0x20, "Struct_140ecc1d0_self layout");
}
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" bool BTree_AllocateNodeBlock(long long, void*, void*);  // 140ed76d0
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
namespace {
struct Blk {
    char d[0x400];
};
}
extern "C" void sub_140ecc1d0(BTreeBlockNode* self, unsigned* header /* src: GUESS (medium) */, long long payload /* src: GUESS (medium) */) {
    Blk* dst = 0;  // src: GUESS (high) out-slot filled by sub_140ed76d0
    long long extraWord = 0;  // src: GUESS (medium) second payload word
    if (!BTree_AllocateNodeBlock((long long)self->data, &dst, &extraWord)) return;
    if (dst != 0) {
        if ((Blk*)self->capacity != 0) {
            // copy an existing 1KB template into the new slot
            *dst = *(Blk*)self->capacity;
            goto L29a;
        }
        // no template: zero-fill the 1KB slot
        crt_memset(dst, 0, 0x400);
    }
    // allocation failed: set errno to EINVAL and raise the invalid-parameter path
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
L29a:
    Struct_140ecc1d0_node* node = (Struct_140ecc1d0_node*)self->capacity;  // src: GUESS (medium) slot written below
    ((unsigned*)node)[0] = header[0];
    ((unsigned*)node)[1] = header[1];
    ((unsigned*)node)[2] = header[2];
    node->extraWord = extraWord;
    node->payload = payload;
    ((unsigned*)node)[0xff] = 1;
    // bump the node count stored at +0x1c
    self->flags = self->flags + 1;
}
