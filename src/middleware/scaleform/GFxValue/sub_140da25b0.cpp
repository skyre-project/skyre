// name: GASMatrixObject::GASMatrixObject  // src: SCALEFORM_SDK (similar code, object vote 0.829, 3 matched callees agree; declared GASMatrixObject::GASMatrixObject(GASEnvironment *))
// sub_140da25b0: init object at a1 (vtbl 141a30df8, slot4 = 141a30e40), build ref from a2+0xf0, return a1
#include "types/GASEnvironment.h"
#include "types/GASMatrixObject.h"
#include "global_names.h"
extern "C" char DAT_141a30df8[];
extern "C" char DAT_141a30e40[];
extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" void GFxMatrix2D_SetIdentity(void** out);  // 140d03aa0
extern "C" void GASMatrixObject_SetMatrix(void** self, char* ctx, void** ref);  // 140da38b0

extern "C" void** sub_140da25b0(GASMatrixObject* self, GASEnvironment* environment) {
    void* v[3];
    GASObject_ctor_10f50((void**)self, (char*)environment);
    ((void**)self)[0] = GASMatrixObject_vftable;
    self->objectInterface = GASMatrixObject_vftable_GASObjectInterface;
    char* protoObj = (char*)GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 0xd);
    GASObject_Set_proto(&self->objectInterface, (long long*)&environment->StringContext_pContext, protoObj);
    GFxMatrix2D_SetIdentity(v);
    GASMatrixObject_SetMatrix((void**)self, (char*)environment, v);
    return (void**)self;
}
