// name: hkgpMesh::collideConvexShape  // src: GUESS (confidence: medium) (asks the shape for its box and tests the triangles of the tree that overlap, with a CollideShapeTriangle callback)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141147180: builds a CollideShapeTriangle context on the stack, queries a2 via vfunc +0x18, runs sub_14113bf30 on this+0x50, returns ctx.flag.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_141147180_v5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141147180_v5 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141147180_v5) == 0x20, "Struct_141147180_v5 layout");
}

namespace {
// Struct_141147180_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141147180_a1 {
    unsigned char _pad_0[0x40];
    void* mesh;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned char aabbTree[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141147180_a1) == 0x58, "Struct_141147180_a1 layout");
}

extern "C" char DAT_141a98fc0[];
extern "C" void hkAabbTreeQueryUtils_queryAabb(void* a, void* b, void* c);  // 14113bf30

namespace {
struct TriCtx {
    void* vt;
    float t;
    void* pa;
    void* pb;
    void* pc;
    unsigned char flag;
    char f2;
};
}

extern "C" unsigned char sub_141147180(Struct_141147180_a1* self /* src: GUESS (medium) */, void** shape /* src: GUESS (low) */, float value /* src: GUESS (low) */, char useTree /* src: GUESS (low) */) {
    unsigned char buf[32];
    TriCtx ctx;
    ctx.pb = shape;
    ctx.t = value;
    ctx.vt = hkgpMesh_CollideShapeTriangle_vftable;
    ctx.pa = self->mesh;
    Struct_141147180_v5* shapeVtable = (Struct_141147180_v5*)*shape;
    ctx.pc = 0;
    ctx.flag = 0;
    ctx.f2 = useTree;
    void* container = (*(void* (**)(void*, void*))shapeVtable->unk18)(shape, buf);
    hkAabbTreeQueryUtils_queryAabb(&self->aabbTree, container, &ctx);
    return ctx.flag;
}
