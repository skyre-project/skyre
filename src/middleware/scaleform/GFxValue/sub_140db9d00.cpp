// name: GASAsBroadcaster::commonInit  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.969; declared void GASAsBroadcaster::commonInit(GASEnvironment *))
// sub_140db9d00: vtable tail-dispatch on a1+0x20 with key lookup from a2+0xF0 (key 0x13).
#include "types/GASEnvironment.h"
#include "types/GASAsBroadcaster.h"

namespace {
// Struct_140db9d00_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db9d00_unk20 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140db9d00_unk20) == 0x70, "Struct_140db9d00_unk20 layout");
}
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

extern "C" long long sub_140db9d00(GASAsBroadcaster* self, GASEnvironment* environment) {
    char* p = (char*)&environment->StringContext_pContext;
    unsigned long long v = GASGlobalContext_GetPrototype(*(char**)p, 0x13);
    return (*(long long (**)(void*, void*, unsigned long long))((Struct_140db9d00_unk20*)self->unk20)->unk68)(&self->unk20, p, v);
}
