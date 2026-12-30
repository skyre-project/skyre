// name: GASStageCtorFunction::CreateRectangleObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.692, 4 matched callees agree; declared GASValue GASStageCtorFunction::CreateRectangleObject(GASEnvironment *,GRect<float> const &))
// sub_140db0540: zero *out, fetch provider handle, convert float4 to double[4], dispatch, release ref if count bits set
#include "types/GASEnvironment.h"
#include "types/GASStageCtorFunction.h"
#include "types/GASObject.h"
#include "types/Struct_140cf42d0.h"

namespace {
// Struct_140db0540_prov: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db0540_prov {
    unsigned char _pad_0[0x88];
    unsigned char rectangleName[0x4A0];         // 88  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* geomPackage;                       // 528  src: GUESS (low)
};
static_assert(sizeof(Struct_140db0540_prov) == 0x530, "Struct_140db0540_prov layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" GASObject* GASEnvironment_OperatorNew_2c5e0(void* ctx, char* prov, void* key, unsigned argumentCount, unsigned firstArgument);  // 140d2c5e0
extern "C" void GASRectangleObject_SetProperties_a9780(void* obj, char* ctx, double* rect);  // 140da9780

extern "C" char* sub_140db0540(GASStageCtorFunction* stageCtor /* src: GUESS (medium) */, GASEnvironment* environment /* src: GUESS (medium) */, float* rectInput /* src: GUESS (medium) */) {
    double v[4];
    *(char*)stageCtor = 0;
    Struct_140db0540_prov* prov = (Struct_140db0540_prov*)(void*)environment->StringContext_pContext;
    GASObject* rbx = GASEnvironment_OperatorNew_2c5e0(environment, prov->geomPackage, &prov->rectangleName, 0, 0xFFFFFFFF);
    v[0] = rectInput[0];
    v[1] = rectInput[1];
    v[2] = rectInput[2];
    v[3] = rectInput[3];
    GASRectangleObject_SetProperties_a9780(rbx, (char*)environment, v);
    GASValue_SetAsObject((char*)stageCtor, (char*)rbx);
    if (rbx) {
        unsigned eax = (unsigned int)(int32_t)rbx->RefCount;
        if (eax & 0x3ffffff) {
            rbx->RefCount = eax - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)rbx);
        }
    }
    return (char*)stageCtor;
}
