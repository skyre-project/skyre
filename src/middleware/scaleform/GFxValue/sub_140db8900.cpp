// name: GASAsBroadcaster::GASAsBroadcaster  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables of GASAsBroadcaster)
// sub_140db8900: ctor-like init: base init, set vtbl + subobject, virtual call via +0x68, return self
#include "types/GASEnvironment.h"
#include "types/GVClass_141a346c0.h"
#include "global_names.h"

namespace {
// Struct_140db8900_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db8900_unk20 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140db8900_unk20) == 0x70, "Struct_140db8900_unk20 layout");
}
extern "C" char DAT_141a346c0[];
extern "C" char DAT_141a34708[];
extern "C" void** GASObject_ctor_10f50(void** self, GASEnvironment* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140db8900(GVClass_141a346c0* self, GASEnvironment* ctx) {
    GASObject_ctor_10f50((void**)self, ctx);
    *(void**)self = GASAsBroadcaster_vftable;
    self->objectInterface = GASAsBroadcaster_vftable_GASObjectInterface;
    unsigned long long prototype = GASGlobalContext_GetPrototype((char*)(*(int64_t*)&ctx->StringContext_pContext), 0x13);
    (*(void (**)(void*, char*, unsigned long long))((Struct_140db8900_unk20*)self->objectInterface)->unk68)(
        &self->objectInterface, (char*)&ctx->StringContext_pContext, prototype);
    return (void**)self;
}
