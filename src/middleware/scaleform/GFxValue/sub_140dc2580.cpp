// name: GASExternalInterface::GASExternalInterface  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables of GASExternalInterface)
// sub_140dc2580: constructs object at a1 (vtable + sub-object at +0x20) from ctx a2; returns a1.
#include "types/GASEnvironment.h"
#include "types/GVClass_141a36190.h"
#include "global_names.h"
// Opaque_140dc2580_v: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dc2580_v;
extern "C" char DAT_141a36190[];
extern "C" char DAT_141a361d8[];
extern "C" void** GASObject_ctor_10f50(void** self, GASEnvironment* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630

extern "C" void** sub_140dc2580(GVClass_141a36190* self, GASEnvironment* environment /* src: GUESS (medium) */) {
    GASObject_ctor_10f50((void**)self, environment);
    *(void**)self = GASExternalInterface_vftable;
    self->unk20 = GASExternalInterface_vftable_GASObjectInterface;
    Opaque_140dc2580_v* v = (Opaque_140dc2580_v*)(GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 0x1c));
    GASObject_Set_proto(&self->unk20, (long long*)&environment->StringContext_pContext, (char*)v);
    return (void**)self;
}
