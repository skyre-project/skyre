// name: GASDate::GASDate  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.891, 1 matched callees agree; declared GASDate::GASDate(GASEnvironment *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbcaf0: constructor, base init + vtable setup + zeroed fields + vfunc(+0x68) dispatch; returns this
#include "types/GASEnvironment.h"
#include "types/GASDate.h"
#include "global_names.h"

namespace {
// Struct_140dbcaf0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dbcaf0_unk20 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dbcaf0_unk20) == 0x70, "Struct_140dbcaf0_unk20 layout");
}
extern "C" char DAT_141a35058[];
extern "C" char DAT_141a350a0[];
extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

extern "C" GASDate* sub_140dbcaf0(GASDate* self, GASEnvironment* environment) {
    GASObject_ctor_10f50((void**)self, (char*)environment);
    *(void**)self = GASDate_vftable;
    self->objectInterface = GASDate_vftable_GASObjectInterface;
    self->Date = 0;
    self->Time = 0;
    self->JDate = 0;
    self->LDate = 0;
    self->LTime = 0;
    self->LJDate = 0;
    unsigned long long prototype = GASGlobalContext_GetPrototype((char*)environment->StringContext_pContext, 0x14);
    (*(void (**)(void*, void*, void*))((Struct_140dbcaf0_unk20*)self->objectInterface)->unk68)(&self->objectInterface, &environment->StringContext_pContext, (void*)prototype);
    return self;
}
