// name: PropagateMaskToChildren  // src: GUESS (confidence: low) (ORs a mask word into a node, then recurses into link records whose parent matches; folder class unkn)
// sub_140b361f0 -- propagate a bit mask: OR the mask word of `b` into `a` (words at +0x220), then recurse into every child
// link (8-byte records {id, parent} at +0x2958, count +0x2960) whose parent == a.
#include "types/hkpCollisionDispatcher.h"
#include "skd_ints.h"

namespace {
// Struct_140b361f0_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b361f0_self_h {
    unsigned char _pad_0[0x220];
    unsigned char hasAlternateType[0x8];  // 220  src: GUESS (low) (field of hkpCollisionDispatcher)
};
}

namespace {
// Struct_140b361f0_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b361f0_data {
    unsigned char _pad_0[0x4];
    int parentId;  // 04  src: GUESS (medium)
};
}
extern "C" void sub_140b361f0(hkpCollisionDispatcher* self, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int depth /* src: GUESS (low) */) {
    int i = 0;  // src: GUESS (high) loop counter over link records
    unsigned* dstMask = &((unsigned*)((Struct_140b361f0_self_h*)self)->hasAlternateType)[(long long)dstIdx];  // src: GUESS (medium) mask word of dstIdx
    *dstMask = *dstMask | ((unsigned*)(&self->hasAlternateType[0]))[(long long)srcIdx];
    if (0 < self->shapeInheritance.size) {
        s64 off = 0;  // src: GUESS (high) byte offset into link array [retyped off -> s64: GUESS (confidence: low), read off the code]
        do {
            // link record layout: +0 child id, +4 parent id; recurse when this link's parent is dstIdx
            int parentId = ((Struct_140b361f0_data*)((char*)self->shapeInheritance.data + off))->parentId;  // src: GUESS (medium) parent field of link
            if (parentId == dstIdx) sub_140b361f0(self, *(int*)(off + (long long)self->shapeInheritance.data), parentId, depth + 1);
            ++i;
            off += 8;
        } while (i < self->shapeInheritance.size);
    }
}
