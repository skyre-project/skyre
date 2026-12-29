// name: GASAmpMarker::GASAmpMarker  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables of GASAmpMarker)
// sub_140dc67d0: ctor - base init, set two vtables (self+0 and self+0x20), vcall +0x68 on subobject with ctx+0xf0.
#include "types/GASEnvironment.h"
#include "types/GVClass_141a36d58.h"

namespace {
// Struct_140dc67d0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc67d0_unk20 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dc67d0_unk20) == 0x70, "Struct_140dc67d0_unk20 layout");
}
extern "C" char DAT_141a36d58[];
extern "C" char DAT_141a36da0[];
extern "C" void** GASObject_ctor_10f50(void** self, GASEnvironment* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140dc67d0(GVClass_141a36d58* self, GASEnvironment* ctx) {
    GASObject_ctor_10f50((void**)self, ctx);
    ((void**)self)[0] = DAT_141a36d58;
    self->unk20 = DAT_141a36da0;
    unsigned long long prototype = GASGlobalContext_GetPrototype((char*)(*(int64_t*)&ctx->StringContext_pContext), 0x9b);
    (*(void (**)(void*, char*, unsigned long long))((Struct_140dc67d0_unk20*)self->unk20)->unk68)(
        &self->unk20, (char*)&ctx->StringContext_pContext, prototype);
    return (void**)self;
}
