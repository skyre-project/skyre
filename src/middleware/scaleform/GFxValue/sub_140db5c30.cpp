// name: GASBooleanObject::GASBooleanObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.885, 1 matched callees agree; declared GASBooleanObject::GASBooleanObject(GASEnvironment *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db5c30: init object at a1 (base init, flag clear, vptrs, vfunc 0x68 dispatch on subobject +0x20); returns a1
#include "types/GASEnvironment.h"
#include "types/GASBooleanObject.h"
#include "global_names.h"

namespace {
// Struct_140db5c30_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db5c30_unk20 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140db5c30_unk20) == 0x70, "Struct_140db5c30_unk20 layout");
}
extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" char DAT_141a33c40[];
extern "C" char DAT_141a33c88[];

extern "C" GASBooleanObject* sub_140db5c30(GASBooleanObject* self, GASEnvironment* environment) {
    GASObject_ctor_10f50((void**)self, (char*)environment);
    self->Value = 0;
    *(void**)self = GASBooleanObject_vftable;
    self->unk20 = GASBooleanObject_vftable_GASObjectInterface;
    unsigned long long prototype = GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 5);
    (*(void (**)(void*, void*, unsigned long long))((Struct_140db5c30_unk20*)self->unk20)->unk68)(&self->unk20, &environment->StringContext_pContext, prototype);
    return self;
}
