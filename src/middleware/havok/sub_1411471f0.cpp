// name: hkgpMesh::collideTransformedConvexShape  // src: GUESS (confidence: medium) (as sub_141147180, with a transform for the shape)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a CollideShapeTriangle record, queries a2 via vfunc+0x18, forwards to sub_14113bf30, returns the result byte.
#include <windows.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_1411471f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411471f0_a1 {
    unsigned char _pad_0[0x40];
    void* mesh;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x8];
    unsigned char tree[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411471f0_a1) == 0x58, "Struct_1411471f0_a1 layout");
}

extern "C" char DAT_141a98fc0[];
extern "C" void hkAabbTreeQueryUtils_queryAabb(void* a, void* b, void* c);  // 14113bf30

namespace {
struct TriPack {
    void* vt;
    float f;
    void* p;
    void* q;
    void* r;
    unsigned char res;
    unsigned char flag;
};
}

extern "C" unsigned char sub_1411471f0(Struct_1411471f0_a1* self /* src: GUESS (medium) */, void* shape /* src: GUESS (medium) */, void* userData /* src: GUESS (medium) */, float margin /* src: GUESS (medium) */, char collideFlag /* src: GUESS (medium) */) {
    char containerBuffer[32];
    TriPack pk;
    pk.q = shape;
    pk.f = margin;
    pk.vt = hkgpMesh_CollideShapeTriangle_vftable;
    pk.p = self->mesh;
    pk.flag = collideFlag;
    pk.res = 0;
    pk.r = userData;
    void* container = (*(void* (**)(void*, void*))(*(char**)shape + 0x18))(shape, containerBuffer);
    hkAabbTreeQueryUtils_queryAabb(&self->tree, container, &pk);
    return pk.res;
}
