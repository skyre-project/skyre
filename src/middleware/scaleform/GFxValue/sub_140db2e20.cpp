// name: GASStringObject::GASStringObject_140db2e20  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables of GASStringObject)
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructs a sub-object at a1: base init, vtable/data pointers, refcounted ref at +0x68, then virtual dispatch.
#include "types/GASEnvironment.h"
#include "types/Struct_140d15e20.h"
#include "types/GVClass_141a33310.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140db2e20_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db2e20_unk20 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140db2e20_unk20) == 0x70, "Struct_140db2e20_unk20 layout");
}

extern "C" void** GASObject_ctor_10f50(void** self, GASEnvironment* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" char DAT_141a33310[];
extern "C" char DAT_141a33358[];

extern "C" void** sub_140db2e20(GVClass_141a33310* self, GASEnvironment* environment, long long* valueSource /* src: GUESS (medium) */) {
    GASObject_ctor_10f50((void**)self, environment);
    ((void**)self)[0] = GASStringObject_vftable;
    self->unk20 = GASStringObject_vftable_GASObjectInterface;
    Struct_140d15e20* unk68 = (Struct_140d15e20*)*valueSource;
    self->stringNode = unk68;
    ++unk68->refCount;
    unsigned long long prototype = GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 3);
    (*(void (**)(void*, char*, unsigned long long))((Struct_140db2e20_unk20*)self->unk20)->unk68)(&self->unk20, (char*)&environment->StringContext_pContext, prototype);
    return (void**)self;
}
