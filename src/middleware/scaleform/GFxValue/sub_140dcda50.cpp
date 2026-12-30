// name: GASSharedObjectCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (similar code, object vote 1.000, 3 matched callees agree; declared void GASSharedObjectCtorFunction::GlobalCtor(GASFnCall const &))
// sub_140dcda50: resolve a child via vtable slot 0x50 (arg 0x78), release/decrement refcount on result
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include "types/GASGlobalContext.h"

namespace {
// Struct_140dcda50_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcda50_r {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dcda50_r) == 0x18, "Struct_140dcda50_r layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" char* GASSharedObject_ctor(char* a, char* b);  // 140dcc920

extern "C" void sub_140dcda50(GASFnCall* self) {
    char* o = (*(char* (**)(void*, int))(**(char***)&self->Env->StringContext_pContext->pHeap + 0x50))(
        (char*)&self->Env->StringContext_pContext->pHeap ? *(char**)&self->Env->StringContext_pContext->pHeap : 0,
        0x78);
    Struct_140dcda50_r* r = 0;
    if (o)
        r = (Struct_140dcda50_r*)GASSharedObject_ctor(o, (char*)self->Env);
    GASValue_SetAsObject((char*)self->Result, (char*)r);
    if (r) {
        int v = r->refCount;
        if (v & 0x3ffffff) {
            r->refCount = v - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)r);
        }
    }
}
