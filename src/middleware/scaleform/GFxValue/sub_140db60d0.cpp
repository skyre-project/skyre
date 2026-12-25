// name: GASBooleanObject::CommonInit  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.969; declared void GASBooleanObject::CommonInit(GASEnvironment *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db60d0: fetch key-5 handle from a2+0xF0, then tail-dispatch vtable slot 0x68 of the embedded object at a1+0x20.
#include "types/GASEnvironment.h"
#include "types/GASBooleanObject.h"

namespace {
// Struct_140db60d0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db60d0_unk20 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140db60d0_unk20) == 0x70, "Struct_140db60d0_unk20 layout");
}
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

extern "C" long long sub_140db60d0(GASBooleanObject* self, GASEnvironment* environment) {
    char* stringContext_pContext = (char*)&environment->StringContext_pContext;
    unsigned long long prototype = GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 5);
    return (*(long long (**)(char*, char*, unsigned long long))((Struct_140db60d0_unk20*)self->unk20)->unk68)((char*)&self->unk20, stringContext_pContext, prototype);
}
