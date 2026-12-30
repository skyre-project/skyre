// name: GASSharedObject::GASSharedObject  // src: SCALEFORM_SDK (called from a matched function 0.911, 2 matched callees agree; declared GASSharedObject::GASSharedObject(GASEnvironment *))
// sub_140dcc920: object ctor - base init, vtable set, two member inits, keyed lookup + init, returns self
#include "types/GASEnvironment.h"
#include "types/GASSharedObject.h"
// Opaque_140dcc920_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dcc920_r;
extern "C" char DAT_141a37768[];
extern "C" char DAT_141a377b0[];
extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50
extern "C" void GString_ctor_fc9d0(void* self);  // 140cfc9d0
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630

extern "C" void** sub_140dcc920(GASSharedObject* self, GASEnvironment* environment) {
    GASObject_ctor_10f50((void**)self, (char*)environment);
    *(void**)self = DAT_141a37768;
    self->objectInterface = DAT_141a377b0;
    GString_ctor_fc9d0(&self->Name);
    GString_ctor_fc9d0(&self->LocalPath);
    Opaque_140dcc920_r* r = (Opaque_140dcc920_r*)GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 0x2c);
    GASObject_Set_proto(&self->objectInterface, (long long*)&environment->StringContext_pContext, (char*)r);
    return (void**)self;
}
