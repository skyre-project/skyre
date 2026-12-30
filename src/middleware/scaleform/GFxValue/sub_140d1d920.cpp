// name: GASNameFunction::AddConstMembers  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.429, 3 matched callees agree; declared static void GASNameFunction::AddConstMembers(GASObjectInterface *,GASStringContext *,GASNameFunction const *,unsigned char))
// sub_140d1d920 -- for every {name, argsrc} pair in the NULL-terminated list (16 bytes each):
// create a handler object through the pool allocator (vtbl+0x50 of the context's pool, size 0x70),
// wrap it in a type-8 Value, intern the name string, and invoke the registrar's virtual
// (vtbl+0x50) with (ctx, &name, &value, &flag); then release the temporaries.
#include "types/GASStringContext.h"
#include "types/GASGlobalContext.h"

namespace {
// Struct_140d1d920_a: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1d920_a {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1d920_a) == 0x14, "Struct_140d1d920_a layout");
}

namespace {
// Struct_140d1d920_str: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1d920_str {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1d920_str) == 0x14, "Struct_140d1d920_str layout");
}

extern "C" void* GASGlobalContext_GetPrototype(void*, int);  // 140d27de0
extern "C" void* GASCFunctionObject_ctor_16100(void*, void*, void*, void*);  // 140d16100
extern "C" void GASValue_ctor_0baa0(void*, void*);  // 140d0baa0
extern "C" void* GASStringManager_CreateConstStringNode(void*, void*, long long, int);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(void*);  // 140d0a7e0
extern "C" void GASValue_dtor(void*);  // 140d0be30
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void*);  // 140cf6c80
extern "C" void sub_140d1d920(void** reg, GASStringContext* ctx, long long* list, unsigned char flag) {
    void** pool = *(void***)&ctx->pContext->pHeap;
    void* k = GASGlobalContext_GetPrototype(ctx->pContext, 7);
    if (list[0] != 0) {
        do {
            unsigned char fl = flag;
            typedef long long (*Alloc)(void*, int, int);
            long long obj = ((Alloc)(*(void***)pool)[10])(pool, 0x70, 0);
            long long n = 0;
            if (obj != 0) n = (long long)GASCFunctionObject_ctor_16100((void*)obj, ctx, k, (void*)list[1]);
            struct RP {
                long long a;
                Struct_140d1d920_a* b;
                unsigned char fl;
            } rp;
            rp.fl = 0;
            rp.a = n;
            rp.b = 0;
            char val[0x20];
            GASValue_ctor_0baa0(val, &rp);
            const char* s = (const char*)list[0];
            long long len = -1;
            do { ++len; } while (s[len] != 0);
            Struct_140d1d920_str* str = (Struct_140d1d920_str*)GASStringManager_CreateConstStringNode((void*)*(long long*)&ctx->pContext->StringManager, (void*)s, len, 0);
            str->refCount += 1;
            typedef void (*Reg)(void*, void*, void*, void*, void*);
            ((Reg)(*(void***)reg)[10])(reg, ctx, &str, val, &fl);
            if (--*(unsigned int*)&str->refCount == 0) GASStringNode_ReleaseNode(str);
            GASValue_dtor(val);
            if ((rp.fl & 2) == 0 && rp.a != 0 && (((Struct_140d1d920_a*)rp.a)->refCount & 0x3ffffffu) != 0) {
                ((Struct_140d1d920_a*)rp.a)->refCount -= 1;
                GRefCountBaseGC_323_ReleaseInternal((void*)rp.a);
            }
            rp.a = 0;
            if ((rp.fl & 1) == 0 && rp.b != 0 && (rp.b->refCount & 0x3ffffffu) != 0) {
                rp.b->refCount -= 1;
                GRefCountBaseGC_323_ReleaseInternal(rp.b);
            }
            list += 2;
        } while (list[0] != 0);
    }
}
