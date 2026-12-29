// name: GASPointProto::ToString  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.471, 2 matched callees agree; declared static void GASPointProto::ToString(GASFnCall const &))
// sub_140dadbe0 — Scaleform GFx AS3 Point.prototype.toString ("(x=..., y=...)")
#include "types/GString__DataDesc.h"
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/Struct_140d0cd70.h"
#include "types/GASFnCall.h"
#include "types/Struct_140d0f0b0.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/GASGlobalContext.h"
#include "types/Struct_140d67a50.h"

namespace {
// Struct_140dadbe0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dadbe0_v3 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dadbe0_v3) == 0x28, "Struct_140dadbe0_v3 layout");
}

namespace {
struct Obj {
    void* p0;
    void* p8;
    int32_t rc;
};

struct Val32 {
    char data[32];
};

struct GFxStr {
    uint64_t bits;
    __forceinline GFxStr() {
        // initialized by sub_140cfc9d0
    }
};
}  // namespace

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GString_ctor_fc9d0(unsigned long long* self);  // 140cfc9d0
extern "C" void GString_AppendString_fdd30(unsigned long long* self, const char* s, long long n);  // 140cfdd30
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, void* c, void* d);  // 140d0dd80
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dadbe0(GASFnCall* a1) {
    if (!GASFnCall_CheckThisPtr(a1, 0x10)) {
        GASFnCall_ThisPtrError((char*)a1, "Point", 0, 0);
        return;
    }
    char* p = (char*)a1->ThisPtr;
    Struct_140dadbe0_v3* v3 = (Struct_140dadbe0_v3*)(p ? (p - 0x20) : 0);
    if (!v3)
        return;

    Val32 vals[2];
    vals[0].data[0] = 0;
    vals[1].data[0] = 0;

    GASEnvironment* env = a1->Env;
    char* obj = (char*)&v3->unk20;
    typedef void(__fastcall * GetPropFn)(void*, void*, long long, void*);
    (*(GetPropFn*)(*(char**)obj + 0x58))(obj, (Struct_140d67a50**)&env->StringContext_pContext, (unsigned long long)&((Struct_140d67a50*)((Struct_140d67a50*)env->StringContext_pContext))->unk418, &vals[0]);
    (*(GetPropFn*)(*(char**)obj + 0x58))(obj, (Struct_140d67a50**)&env->StringContext_pContext, (long long)(Struct_140d67a50*)env->StringContext_pContext + 0x420LL, &vals[1]);

    Obj* strs[2];
    GASValue_ToStringImpl(vals[0].data, (long long*)&strs[0], (long long)a1->Env, 6, 0);
    GASValue_ToStringImpl(vals[1].data, (long long*)&strs[1], (long long)a1->Env, 6, 0);

    unsigned long long s19;
    GString_ctor_fc9d0(&s19);
    GString_AppendString_fdd30(&s19, "(x=", -1LL);
    GString_AppendString_fdd30(&s19, (const char*)strs[0]->p0, -1LL);
    GString_AppendString_fdd30(&s19, ", y=", -1LL);
    GString_AppendString_fdd30(&s19, (const char*)strs[1]->p0, -1LL);
    GString_AppendString_fdd30(&s19, ")", -1LL);

    unsigned long long buf = s19 & ~3ULL;
    long long mgr = *(long long*)&a1->Env->StringContext_pContext->StringManager;
    Obj* v5 = (Obj*)GASStringManager_CreateStringNode_0a130(mgr, (char*)&((GString__DataDesc*)buf)->Data[0], *(unsigned long long*)buf & 0x7FFFFFFFFFFFFFFFULL);
    ++v5->rc;

    GASValue* v6 = a1->Result;
    if (v6->T >= 5u)
        GASValue_DropRefs(v6);
    v6->T = 5;
    v6->unk08 = v5;

    int rc = v5->rc;
    v5->rc = rc;
    if (!rc)
        GASStringNode_ReleaseNode(v5);

    unsigned long long buf2 = s19 & ~3ULL;
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)buf2)->RefCount, -1) == 1) {
        GMemoryHeap* heap = GMemory_pGlobalHeap;
        heap->vtbl->Free(heap, (void*)buf2);
    }

    for (intptr_t i = 1; i >= 0; --i) {
        Obj* s = strs[i];
        if (--s->rc == 0)
            GASStringNode_ReleaseNode(s);
    }
    for (intptr_t i = 1; i >= 0; --i) {
        GASValue_dtor(vals[i].data);
    }
}
