// name: GASNumberObject::GASNumberObject_140db47a0  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables of GASNumberObject)
// sub_140db47a0: constructor-style init; base init, vtable stores, sub-object init, then virtual call at slot +0x68.
#include "types/GASEnvironment.h"
#include "types/GASNumberObject.h"
#include "global_names.h"

namespace {
// Struct_140db47a0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db47a0_unk20 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140db47a0_unk20) == 0x70, "Struct_140db47a0_unk20 layout");
}
extern "C" char DAT_141a33800[];
extern "C" char DAT_141a33848[];
extern "C" void** GASObject_ctor_10f50(void** self, GASEnvironment* ctx);  // 140d10f50
extern "C" void GStringLH_ctor_fd1b0(void* self);  // 140cfd1b0
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

extern "C" void** sub_140db47a0(GASNumberObject* self, GASEnvironment* environment /* src: GUESS (medium) */) {
    GASObject_ctor_10f50((void**)self, environment);
    self->Value = 0;
    ((void**)self)[0] = GASNumberObject_vftable;
    self->objectInterface = GASNumberObject_vftable_GASObjectInterface;
    GStringLH_ctor_fd1b0(&self->StringValue);
    unsigned long long v = GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 4);
    (*(void (**)(void*, void*, unsigned long long))((Struct_140db47a0_unk20*)self->objectInterface)->unk68)(&self->objectInterface, &environment->StringContext_pContext, v);
    return (void**)self;
}
