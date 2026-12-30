// name: GASNumberObject::GASNumberObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.806, 1 matched callees agree; declared GASNumberObject::GASNumberObject(GASEnvironment *,double))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db4820: init object at a1 from a2 (base init, store double at +0x68, set vtables, virtual call +0x68 on sub-object at +0x20).
#include "types/GASEnvironment.h"
#include "types/GASNumberObject.h"
#include "global_names.h"

namespace {
// Struct_140db4820_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db4820_unk20 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140db4820_unk20) == 0x70, "Struct_140db4820_unk20 layout");
}
extern "C" char DAT_141a33800[];
extern "C" char DAT_141a33848[];
extern "C" void GStringLH_ctor_fd1b0(void* self);  // 140cfd1b0
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50

extern "C" GASNumberObject* sub_140db4820(GASNumberObject* self, GASEnvironment* environment, double value) {
    GASObject_ctor_10f50((void**)self, (char*)environment);
    self->Value = value;
    *(void**)self = GASNumberObject_vftable;
    self->objectInterface = GASNumberObject_vftable_GASObjectInterface;
    GStringLH_ctor_fd1b0(&self->StringValue);
    unsigned long long prototype = GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 4);
    (*(void (**)(void*, void*, unsigned long long))((Struct_140db4820_unk20*)self->objectInterface)->unk68)(&self->objectInterface, &environment->StringContext_pContext, prototype);
    return self;
}
