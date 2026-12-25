// NiObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiObject.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with NiObject.cpp.
#include "types/NiAVObject.h"
#include "mem_tag_field_vcall.h"
#include "types/NiObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140edcbc0_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140edcbc0_this {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}
// Opaque_140edc920_cloning: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140edc920_cloning;
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_141a45d48[];
extern "C" volatile long DAT_14331c620;

// sub_140edc920  name: NiObject::Clone  // src: LE_MAP (?Clone@NiObject@@QAEPAV1@AAVNiCloningProcess@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 6.1 above the next one)
// sub_140edc920 -- r = this->vfunc[0xb8/8](); this->vfunc[0xe8/8](x); return r.
NiAVObject* NiObject::Clone_140edc920(void* kCloning__p) {
    SKD_FN(140edc920);
    NiAVObject* self /* src: GUESS (high) */ = (NiAVObject*)this;
    Opaque_140edc920_cloning* kCloning /* name src: FO4_PDB */ = (Opaque_140edc920_cloning*)kCloning__p;
    NiObject* clone = (*(const NiAVObject_vtbl**)(self))->CreateClone(self, kCloning);  // src: GUESS (medium) -- CreateClone(cloning process): retail leaves rdx = cloning
    (*(const NiAVObject_vtbl**)(self))->ProcessClone(self, kCloning);
    return (NiAVObject*)clone;
}

// sub_140edcbc0  name: NiObject::NiObject  // src: FO4_PDB (order: between 140edca40 and 140edd080; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 38, here 38)
// sub_140edcbc0 -- NiObject base constructor: refcount (+8) = 0, NiRefObject vtable, bump the global NiObject
NiObject* NiObject::Construct_140edcbc0() {
    SKD_FN(140edcbc0);
    ((Struct_140edcbc0_this*)((void**)this))->unk08 = 0;
    *((void**)this) = vtbl_1417fffb8;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    *((void**)this) = vtbl_141a45d48;
    return this;
}
