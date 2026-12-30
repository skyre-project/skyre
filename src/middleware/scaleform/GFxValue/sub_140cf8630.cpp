// name: GASObject::Set__proto__  // src: SCALEFORM_SDK (called from a matched function 0.974, 1 matched callees agree; declared void GASObject::Set__proto__(GASStringContext *,GASObject *))
// sub_140cf8630 -- set the ref-counted payload (+0x10) of an object: when it has none yet, ask the
// object (vtbl+0x50) to materialise a default (type 0xa Value, kind 3) from the context first;
// then masked-increment the new ref, drop the old one (decrement + notify) and store.
#include "types/GASStringContext.h"
#include "types/GASObject.h"

namespace {
// Struct_140cf8630_old: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf8630_old {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140cf8630_old) == 0x18, "Struct_140cf8630_old layout");
}

extern "C" void GASValue_dtor(void*);  // 140d0be30
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void*);  // 140cf6c80
extern "C" void sub_140cf8630(GASObject* self, GASStringContext* ctx, GASObject* ref) {
    if (*(void**)&self->RefCount == 0) {
        unsigned char kind = 3;
        unsigned char v[0x20];
        v[0] = 0xa;
        typedef void (*Fn)(void*, void*, long long, void*, void*);
        ((Fn)(((void**)(*(void**)self)))[10])(self, ctx, (long long)ctx->pContext + 0x280, v, &kind);
        GASValue_dtor(v);
    }
    if (ref) ref->RefCount = (ref->RefCount + 1u) & 0x8fffffffu;
    Struct_140cf8630_old* old = (Struct_140cf8630_old*)*(void**)&self->RefCount;
    if (old != 0 && (old->refCount & 0x3ffffffu) != 0) {
        old->refCount -= 1;
        GRefCountBaseGC_323_ReleaseInternal(old);
    }
    *(void**)&self->RefCount = ref;
}
