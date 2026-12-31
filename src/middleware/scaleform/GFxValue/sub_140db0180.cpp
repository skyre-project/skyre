// name: GASStageObject::GASStageObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.875, 2 matched callees agree; declared GASStageObject::GASStageObject(GASEnvironment *))
// sub_140db0180: constructs object at a1 from ctx a2 (base ctor, two vtable stores, keyed sub-init at +0x20).
#include "types/GASEnvironment.h"
#include "types/GASObject.h"
#include "types/GASStageObject.h"
extern "C" char DAT_141a32ca0[];
extern "C" char DAT_141a32ce8[];

extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

extern "C" void** sub_140db0180(GASStageObject* self, GASEnvironment* environment) {
    GASObject_ctor_10f50((void**)self, (char*)environment);
    ((void**)self)[0] = DAT_141a32ca0;
    self->unk20 = DAT_141a32ce8;
    GASObject* v = (GASObject*)GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 0x12);
    GASObject_Set_proto(&self->unk20, (long long*)&environment->StringContext_pContext, (char*)v);
    return (void**)self;
}
