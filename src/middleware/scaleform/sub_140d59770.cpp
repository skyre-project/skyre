// name: GASPrototype<GASMovieClipObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d59770: per-object refresh; init sub-objects, then unlink/relink flagged list nodes into a2's list.
#include "types/Struct_140d59770.h"
#include "types/Struct_140d595a0.h"

namespace {
// Struct_140d59770_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d59770_unk18 {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d59770_unk18) == 0x10, "Struct_140d59770_unk18 layout");
}

namespace {
// Struct_140d59770_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d59770_unk08 {
    unsigned char _pad_0[0x18];
    char* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d59770_unk08) == 0x20, "Struct_140d59770_unk08 layout");
}

namespace {
// Struct_140d59770_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d59770_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long childCount;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d59770_v4) == 0x10, "Struct_140d59770_v4 layout");
}

namespace {
// Struct_140d59770_ctx_unk58: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d59770_ctx::unk58; class not known)
struct Struct_140d59770_ctx_unk58 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140d59770_ctx_unk58) == 0x10, "Struct_140d59770_ctx_unk58 layout");
}

namespace {
// Struct_140d59770_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d59770_ctx {
    unsigned char _pad_0[0x58];
    Struct_140d59770_ctx_unk58* lastNode;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d59770_ctx) == 0x60, "Struct_140d59770_ctx layout");
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, long long p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(long long pair, long long ctx);  // 140d15c20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d59770(void* object /* src: GUESS (low) */, long long prcc /* src: GUESS (medium) */) {
    Struct_140d59770* self = (Struct_140d59770*)object;
    Struct_140d59770_ctx* ctx = (Struct_140d59770_ctx*)prcc;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)object, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)(&self->unk80), prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)(&self->unk98), prcc);
    Struct_140d59770_v4* unkB0 = (Struct_140d59770_v4*)self->childObjects;
    if (unkB0) {
        unsigned long long unk08 = unkB0->childCount;
        for (unsigned long long i = 0; i < unk08; ++i) {
            Struct_140d595a0* entryRef = (Struct_140d595a0*)((char**)(*(char**)(self->childObjects)))[i];
            if (entryRef) {
                int newRefCount = ++*(int*)&entryRef->refCountAndFlags;
                if ((newRefCount & 0x70000000) != 0) {
                    unsigned int unk10 = newRefCount & 0x8FFFFFFF;
                    entryRef->refCountAndFlags = unk10;
                    if ((unk10 & 0x8000000) != 0) {
                        ((Struct_140d59770_unk18*)entryRef->prev)->next = (char*)entryRef->next;
                        ((Struct_140d59770_unk08*)entryRef->next)->prev = (char*)entryRef->prev;
                        entryRef->prev = ((Struct_140d59770_unk08*)ctx->lastNode->unk08)->prev;
                        entryRef->next = ctx->lastNode->unk08;
                        ((Struct_140d59770_unk08*)ctx->lastNode->unk08)->prev = (char*)entryRef;
                        ctx->lastNode->unk08 = (char*)entryRef;
                    }
                }
            }
        }
    }
}
