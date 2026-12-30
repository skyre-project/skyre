// name: GASIme::GASIme  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.900, 1 matched callees agree; declared GASIme::GASIme(GASEnvironment *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd16a0: ctor-style init; base ctor, store two vtable-ish pointers, keyed lookup at ctx+0xF0, virtual init call on embedded sub-object at +0x20.
#include "types/GASEnvironment.h"
#include "types/GASIme.h"
#include "global_names.h"

namespace {
// Struct_140dd16a0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd16a0_unk20 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dd16a0_unk20) == 0x70, "Struct_140dd16a0_unk20 layout");
}
extern "C" char DAT_141a384e0[];
extern "C" char DAT_141a38528[];
extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

extern "C" void** sub_140dd16a0(GASIme* self, GASEnvironment* environment) {
    GASObject_ctor_10f50((void**)self, (char*)environment);
    ((void**)self)[0] = GASIme_vftable;
    self->objectInterface = GASIme_vftable_GASObjectInterface;
    unsigned long long prototype = GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 0x16);
    (*(void (**)(void*, char*, unsigned long long))((Struct_140dd16a0_unk20*)self->objectInterface)->unk68)(&self->objectInterface, (char*)&environment->StringContext_pContext, prototype);
    return (void**)self;
}
