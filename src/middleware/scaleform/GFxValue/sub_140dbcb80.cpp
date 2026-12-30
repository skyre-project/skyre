// name: GASDate::GASDate  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.684, 1 matched callees agree; declared GASDate::GASDate(GASEnvironment *,__int64))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbcb80: init object at a1 from ctx a2 (vtable setup, zeroed fields, virtual dispatch on a2+0xf0), then sub_140dbd9c0(a1,a3); returns a1.
#include "types/GASEnvironment.h"
#include "types/GASDate.h"
#include "global_names.h"

namespace {
// Struct_140dbcb80_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dbcb80_unk20 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dbcb80_unk20) == 0x70, "Struct_140dbcb80_unk20 layout");
}
extern "C" char DAT_141a35058[];
extern "C" char DAT_141a350a0[];
extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GASDate_SetFromMilliseconds(char* self, char* ctx);  // 140dbd9c0

extern "C" GASDate* sub_140dbcb80(GASDate* self, GASEnvironment* environment, char* milliseconds /* src: GUESS (medium) */) {
    GASObject_ctor_10f50((void**)self, (char*)environment);
    *(char**)self = GASDate_vftable;
    self->objectInterface = GASDate_vftable_GASObjectInterface;
    self->Date = 0;
    self->Time = 0;
    self->JDate = 0;
    self->LDate = 0;
    self->LTime = 0;
    self->LJDate = 0;
    unsigned long long prototype = GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 0x14);
    (*(void (**)(void*, char*, unsigned long long))((Struct_140dbcb80_unk20*)self->objectInterface)->unk68)(&self->objectInterface, (char*)&environment->StringContext_pContext, prototype);
    GASDate_SetFromMilliseconds((char*)self, milliseconds);
    return self;
}
