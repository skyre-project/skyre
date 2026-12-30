#include "global_names.h"
// name: GASCFunctionObject::GASCFunctionObject  // src: SCALEFORM_SDK (called from a matched function 0.846, 1 matched callees agree; declared GASCFunctionObject::GASCFunctionObject(GASStringContext *))
// sub_140d16040: ctor - base init via sub_140d10ff0, set vptr, zero +0x68, store +0x20 table, return this

namespace {
// Struct_140d16040_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d16040_self {
    unsigned char _pad_0[0x20];
    void* gascFunctionObjectVtbl;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x40];
    void* unk68;  // 68
};
static_assert(sizeof(Struct_140d16040_self) == 0x70, "Struct_140d16040_self layout");
}
struct Obj;
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" char DAT_141a28558[];
extern "C" char DAT_141a285e0[];

extern "C" Obj* sub_140d16040(Obj* self, void** src) {
    GASObject_ctor_10ff0(self, src);
    ((Struct_140d16040_self*)self)->unk68 = 0;
    *(void**)self = GASCFunctionObject_vftable;
    ((Struct_140d16040_self*)self)->gascFunctionObjectVtbl = GASCFunctionObject_vftable_GASObjectInterface;
    return self;
}
