// name: GASObject::GASObject  // src: SCALEFORM_SDK (called from a matched function 0.889, 2 matched callees agree; declared GASObject::GASObject(GASEnvironment *))
// sub_140d10f50 -- object constructor (two vtables, +0 and +0x20), init from a VM context.
#include "types/GASEnvironment.h"
#include "types/GASObject.h"
// Opaque_140d10f50_x: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d10f50_x;
// Opaque_140d10f50_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d10f50_r;
extern "C" void* GASEnvironment_GetCollector(GASEnvironment*);  // 140d277d0
extern "C" void* GASGlobalContext_GetPrototype(void*, int);  // 140d27de0
extern "C" void GASObject_Set_proto(void*, void*, void*);  // 140cf8630
extern "C" char vtbl_141a27f20[];
extern "C" char vtbl_141a27f68[];
extern "C" void** sub_140d10f50(GASObject* self, GASEnvironment* ctx) {
    Opaque_140d10f50_r* r = (Opaque_140d10f50_r*)(GASEnvironment_GetCollector(ctx));
    ((void**)self)[1] = r;
    *(int*)((void**)self + 2) = 1;
    ((void**)self)[5] = 0;
    ((void**)self)[6] = 0;
    ((void**)self)[0] = vtbl_141a27f20;
    ((void**)self)[4] = vtbl_141a27f68;
    ((void**)self)[7] = 0;
    *(char*)((void**)self + 10) = 0;
    ((void**)self)[8] = 0;
    ((void**)self)[9] = 0;
    ((void**)self)[0xb] = 0;
    *(short*)((void**)self + 0xc) = 0;
    Opaque_140d10f50_x* x = (Opaque_140d10f50_x*)(GASGlobalContext_GetPrototype((void*)(*(int64_t*)&ctx->StringContext_pContext), 1));
    GASObject_Set_proto(&self->objectInterfaceVtable, &ctx->StringContext_pContext, x);
    return (void**)self;
}
