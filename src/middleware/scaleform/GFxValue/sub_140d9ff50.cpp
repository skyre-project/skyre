// name: GASColorObject::GASColorObject  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables of GASColorObject)
// sub_140d9ff50: ctor-style init — base ctor, vtable stores, optional sub_140cf31f0 result at +0x68, keyed sub-object init from ctx+0xf0.
#include "types/GASEnvironment.h"
#include "types/GVClass_141a30860.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141a30860[];
extern "C" char DAT_141a308a8[];

extern "C" void** GASObject_ctor_10f50(void** self, GASEnvironment* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" void* GRefCountWeakSupportImpl_CreateWeakProxy(void* p);  // 140cf31f0

extern "C" void** sub_140d9ff50(GVClass_141a30860* self, GASEnvironment* ctx, void* object /* src: GUESS (low) */) {
    GASObject_ctor_10f50((void**)self, ctx);
    ((void**)self)[0] = GASColorObject_vftable;
    self->unk20 = GASColorObject_vftable_GASObjectInterface;
    void* weakProxy;
    if (object)
        weakProxy = GRefCountWeakSupportImpl_CreateWeakProxy(object);
    else
        weakProxy = 0;
    self->targetProxy = weakProxy;
    unsigned long long protoObj = GASGlobalContext_GetPrototype((char*)(*(int64_t*)&ctx->StringContext_pContext), 0xb);
    GASObject_Set_proto(&self->unk20, (long long*)&ctx->StringContext_pContext, (char*)protoObj);
    return (void**)self;
}
