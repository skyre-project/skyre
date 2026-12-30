// name: GFxASCharacter::Watch  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.915, 1 matched callees agree; declared bool GFxASCharacter::Watch(GASStringContext *,GASString const &,GASFunctionRef const &,GASValue const &))
// Thunk on sub_140d3a080: adjusts this by -0x98, calls vfunc +0x208 for a refcounted subobject, forwards to its vfunc +0x98, then releases the reference.
#include "types/GFxASCharacter.h"
#include "types/GASValue.h"
#include "types/GASStringContext.h"
#include "types/GASString.h"
#include "types/GASFunctionRef.h"
#include <windows.h>

namespace {
// Struct_140d3a080_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d3a080_unk20 {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d3a080_unk20) == 0xA0, "Struct_140d3a080_unk20 layout");
}

namespace {
// Struct_140d3a080_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3a080_r {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    Struct_140d3a080_unk20* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3a080_r) == 0x28, "Struct_140d3a080_r layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" long long sub_140d3a080(GFxASCharacter* asCharacter, GASStringContext* stringContext, GASString* prop, GASFunctionRef* callback, GASValue* userData) {
    char* self = (char*)asCharacter - 0x98;
    Struct_140d3a080_r* r = (Struct_140d3a080_r*)(*(char* (**)(char*))(*(char**)self + 0x208))(self);
    if (!r)
        return (long long)r;
    r->refCount = (r->refCount + 1) & 0x8FFFFFFFu;
    unsigned char v = (*(unsigned char (**)(void*, void*, void*, void*, void*))(r->objectInterface)->unk98)(&r->objectInterface, stringContext, prop, callback, userData);
    unsigned unk10 = r->refCount;
    if (unk10 & 0x3FFFFFFu) {
        r->refCount = unk10 - 1;
        GRefCountBaseGC_323_ReleaseInternal((char*)r);
    }
    return v;
}
