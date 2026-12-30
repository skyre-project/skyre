// name: GASArrayObject::GASArrayObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.838, 2 matched callees agree; declared GASArrayObject::GASArrayObject(GASEnvironment *))
// Constructor: initializes object at a1 from context a2 and returns a1.
#include "types/GASEnvironment.h"
#include "types/GVClass_141a2c670.h"
#include "global_names.h"
// Opaque_140d6aaf0_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d6aaf0_v4;
extern "C" void GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50
extern "C" void GASEnvironment_GetLog(char* a);  // 140d27ac0
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GStringLH_ctor_fd1b0(char* p);  // 140cfd1b0
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" char DAT_141a2c670[];
extern "C" char DAT_141a2c6b8[];

extern "C" GVClass_141a2c670* sub_140d6aaf0(GVClass_141a2c670* self, GASEnvironment* environment) {
    GASObject_ctor_10f50((void**)self, (char*)environment);
    *(void**)self = GASArrayObject_vftable;
    self->unk20 = GASArrayObject_vftable_GASObjectInterface;
    self->log = ((void* (*)(char*))GASEnvironment_GetLog)((char*)environment);
    self->elements = 0;
    self->elementCount = 0;
    self->unk80 = 0;
    GStringLH_ctor_fd1b0((char*)&self->unk88);
    self->unk90 = 0;
    self->unk94 = 0;
    Opaque_140d6aaf0_v4* protoObj = (Opaque_140d6aaf0_v4*)(GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 2));
    GASObject_Set_proto(&self->unk20, (long long*)&environment->StringContext_pContext, (char*)protoObj);
    return self;
}
