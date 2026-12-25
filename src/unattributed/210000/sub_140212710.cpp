// name: BGSPrimitive::Create  // src: GUESS (confidence: high) (factory comment: kind 1-4 map to box/sphere/plane/line)
// sub_140212710 -- BGSPrimitive factory: build a primitive shape of the requested kind from its
// packed extents, under alloc tag 0x1f.
//   kind 1 = box    (BGSPrimitiveBox,    3 extents -> vtbl slot 2),
//   kind 2 = sphere (BGSPrimitiveSphere, |x| copied into all three extents),
//   kind 3 = plane  (BGSPrimitivePlane,  x -> +0xc, 1.0 -> +0x10, z -> +0x14),
//   kind 4 = line   (BGSPrimitiveLine,   extents {x, G, G} with G = DAT_142079630 -> vtbl slot 2).
// Each object is 0x18 bytes from the MemoryManager: vptr, kind (+8), extents (+0xc..+0x17); vtbl
// slot 1 is called with the owner argument. Any other kind returns null.
#include "engine_slots.h"
#include "types/BGSPrimitive.h"
#include "types/MemoryManager.h"
#include "tag_scope_static_init.h"
#include <math.h>
#include "global_names.h"  // global names

// Opaque_140212710_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140212710_owner;

extern "C" char vtbl_141800078[];  // BGSPrimitiveLine::vftable
extern "C" char vtbl_141800000[];  // BGSPrimitivePlane::vftable
extern "C" char vtbl_1418000b0[];  // BGSPrimitiveSphere::vftable
extern "C" char vtbl_141800040[];  // BGSPrimitiveBox::vftable
extern "C" float DAT_142079630;

namespace {
struct Prim {
    void** vt;
    int kind;
    float ext[3];
};
static __forceinline Prim* NewPrim(void* vt, int kind) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Prim* p = (Prim*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
    if (p) {
        *(long long*)&p->ext[0] = 0;
        p->ext[2] = 0.0f;
        p->vt = (void**)vt;
        p->kind = kind;
    }
    return p;
}
typedef void (*SetOwnerFn)(Prim*, void*);
typedef void (*SetExtFn)(Prim*, float*);
}

extern "C" Prim* sub_140212710(int kind /* src: GUESS (high) */, float* ext /* src: GUESS (high) */, Opaque_140212710_owner* owner /* src: GUESS (medium) */) {
    Prim* p;  // src: GUESS (medium)
    switch (kind) {
    case 1: {
        float x = ext[0], y = ext[1], z = ext[2];  // src: GUESS (medium)
        TagScopeP tag(0x1f);  // src: GUESS (medium)
        p = NewPrim(vtbl_141800040, 1);
        ((void (*)(Prim*, void*))(*(BGSPrimitive_vtbl**)p)->SetColor)(p, owner);
        float e[3] = {x, y, z};  // src: GUESS (medium)
        ((void (*)(Prim*, float*))(*(BGSPrimitive_vtbl**)p)->SetRadii)(p, e);
        p->kind = 1;
        return p;
    }
    case 2: {
        float x = ext[0];  // src: GUESS (medium)
        TagScopeP tag(0x1f);  // src: GUESS (medium)
        p = NewPrim(vtbl_1418000b0, 2);
        ((void (*)(Prim*, void*))(*(BGSPrimitive_vtbl**)p)->SetColor)(p, owner);
        float a = fabsf(x);  // src: GUESS (medium)
        p->ext[2] = a;
        p->ext[1] = a;
        p->ext[0] = a;
        p->kind = 2;
        return p;
    }
    case 3: {
        float z = ext[2];  // src: GUESS (medium)
        float x = ext[0];  // src: GUESS (medium)
        TagScopeP tag(0x1f);  // src: GUESS (medium)
        p = NewPrim(vtbl_141800000, 3);
        ((void (*)(Prim*, void*))(*(BGSPrimitive_vtbl**)p)->SetColor)(p, owner);
        p->ext[0] = x;
        p->ext[1] = 1.0f;
        p->ext[2] = z;
        p->kind = 3;
        return p;
    }
    case 4: {
        float x = ext[0];  // src: GUESS (medium)
        TagScopeP tag(0x1f);  // src: GUESS (medium)
        p = NewPrim(vtbl_141800078, 4);
        float e[3] = {x, fLinePrimitiveWidth_Display, fLinePrimitiveWidth_Display};  // src: GUESS (medium)
        ((void (*)(Prim*, void*))(*(BGSPrimitive_vtbl**)p)->SetColor)(p, owner);
        ((void (*)(Prim*, float*))(*(BGSPrimitive_vtbl**)p)->SetRadii)(p, e);
        p->kind = 4;
        return p;
    }
    }
    return 0;
}
