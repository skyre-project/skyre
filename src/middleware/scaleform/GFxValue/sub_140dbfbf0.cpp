// name: GASMouse::GASMouse  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.900, 1 matched callees agree; declared GASMouse::GASMouse(GASEnvironment *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbfbf0: ctor-like init; base ctor, set vptrs at +0 and +0x20, virtual call on sub-object at +0x20 with ctx+0xF0.
#include "types/GASEnvironment.h"
#include "types/GASMouse.h"
#include "global_names.h"

namespace {
// Struct_140dbfbf0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dbfbf0_unk20 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dbfbf0_unk20) == 0x70, "Struct_140dbfbf0_unk20 layout");
}
extern "C" void** GASObject_ctor_10f50(void** self, GASEnvironment* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" char DAT_141a35bc0[];
extern "C" char DAT_141a35c08[];

extern "C" void** sub_140dbfbf0(GASMouse* self, GASEnvironment* environment) {
    GASObject_ctor_10f50((void**)self, environment);
    ((void**)self)[0] = GASMouse_vftable;
    self->objectInterface = GASMouse_vftable_GASObjectInterface;
    unsigned long long prototype = GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 0x1b);
    (*(void (**)(void*, char*, void*))((Struct_140dbfbf0_unk20*)self->objectInterface)->unk68)(&self->objectInterface, (char*)&environment->StringContext_pContext, (void*)prototype);
    return (void**)self;
}
