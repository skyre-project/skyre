// name: GASMatrixProto::ToString  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.607, 3 matched callees agree; declared static void GASMatrixProto::ToString(GASFnCall const &))
// sub_140da0a80: Scaleform AS3 flash.geom.Matrix::toString implementation
#include "types/GString__DataDesc.h"
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/GASGlobalContext.h"

namespace {
struct Value {
    unsigned char flags;
    char pad[31];
    ~Value();
};

struct Obj {
    const char* pData;
    char pad[8];
    int refCount;
};
}  // namespace

extern "C" void GString_ctor_fc9d0(unsigned long long* self);  // 140cfc9d0
extern "C" void GString_AppendString_fdd30(unsigned long long* self, const char* s, long long n);  // 140cfdd30
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" void GASFnCall_ThisPtrError(char* a, const char* b, int c, int d);  // 140d0dd80
extern "C" Value* GASValue_ToPrimitive(Value* a1, Value* a2, char* a3, int a4);  // 140d0e690
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void sub_140da2da0(void* self, long long ctx, Value* vals);

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" const char str_141a31210[];

namespace {
__forceinline Value::~Value() {
    GASValue_dtor((char*)this);
}

struct StrPtr {
    Obj* p;
    __forceinline ~StrPtr() {
        if (--p->refCount == 0)
            GASStringNode_ReleaseNode(p);
    }
};
}  // namespace

extern "C" void sub_140da0a80(GASFnCall* fnCall /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0xF)) {
        GASFnCall_ThisPtrError((char*)fnCall, "Matrix", 0, 0);
        return;
    }

    char* obj = (char*)fnCall->ThisPtr;
    char* m = obj ? (obj - 0x20) : nullptr;
    if (!m)
        return;

    Value vals[6];
    vals[0].flags = 0;
    vals[1].flags = 0;
    vals[2].flags = 0;
    vals[3].flags = 0;
    vals[4].flags = 0;
    vals[5].flags = 0;

    sub_140da2da0(m, (long long)fnCall->Env + 0xF0, vals);

    StrPtr strs[6];

    {
        char* ctx = (char*)fnCall->Env;
        Value tmp;
        Value* v = GASValue_ToPrimitive(&vals[0], &tmp, ctx, 0);
        GASValue_ToStringImpl((char*)v, (long long*)&strs[0].p, (long long)ctx, 6, 0);
    }
    {
        char* ctx = (char*)fnCall->Env;
        Value tmp;
        Value* v = GASValue_ToPrimitive(&vals[1], &tmp, ctx, 0);
        GASValue_ToStringImpl((char*)v, (long long*)&strs[1].p, (long long)ctx, 6, 0);
    }
    {
        char* ctx = (char*)fnCall->Env;
        Value tmp;
        Value* v = GASValue_ToPrimitive(&vals[2], &tmp, ctx, 0);
        GASValue_ToStringImpl((char*)v, (long long*)&strs[2].p, (long long)ctx, 6, 0);
    }
    {
        char* ctx = (char*)fnCall->Env;
        Value tmp;
        Value* v = GASValue_ToPrimitive(&vals[3], &tmp, ctx, 0);
        GASValue_ToStringImpl((char*)v, (long long*)&strs[3].p, (long long)ctx, 6, 0);
    }
    {
        char* ctx = (char*)fnCall->Env;
        Value tmp;
        Value* v = GASValue_ToPrimitive(&vals[4], &tmp, ctx, 0);
        GASValue_ToStringImpl((char*)v, (long long*)&strs[4].p, (long long)ctx, 6, 0);
    }
    {
        char* ctx = (char*)fnCall->Env;
        Value tmp;
        Value* v = GASValue_ToPrimitive(&vals[5], &tmp, ctx, 0);
        GASValue_ToStringImpl((char*)v, (long long*)&strs[5].p, (long long)ctx, 6, 0);
    }

    unsigned long long strBuf;
    GString_ctor_fc9d0(&strBuf);
    GString_AppendString_fdd30(&strBuf, str_141a31210, -1);
    GString_AppendString_fdd30(&strBuf, strs[0].p->pData, -1);
    GString_AppendString_fdd30(&strBuf, ", b=", -1);
    GString_AppendString_fdd30(&strBuf, strs[1].p->pData, -1);
    GString_AppendString_fdd30(&strBuf, ", c=", -1);
    GString_AppendString_fdd30(&strBuf, strs[2].p->pData, -1);
    GString_AppendString_fdd30(&strBuf, ", d=", -1);
    GString_AppendString_fdd30(&strBuf, strs[3].p->pData, -1);
    GString_AppendString_fdd30(&strBuf, ", tx=", -1);
    GString_AppendString_fdd30(&strBuf, strs[4].p->pData, -1);
    GString_AppendString_fdd30(&strBuf, ", ty=", -1);
    GString_AppendString_fdd30(&strBuf, strs[5].p->pData, -1);
    GString_AppendString_fdd30(&strBuf, ")", -1);

    unsigned long long raw = strBuf & ~3ULL;
    long long mgr = *(long long*)&fnCall->Env->StringContext_pContext->StringManager;
    Obj* resStr = (Obj*)GASStringManager_CreateStringNode_0a130(mgr, (char*)&((GString__DataDesc*)raw)->Data[0], *(unsigned long long*)raw & 0x7FFFFFFFFFFFFFFFULL);
    resStr->refCount++;

    GASValue* retVal = fnCall->Result;
    if (retVal->T >= 5)
        GASValue_DropRefs(retVal);
    retVal->T = 5;
    retVal->payload = resStr;

    int rc = resStr->refCount;
    resStr->refCount = rc;
    if (!rc)
        GASStringNode_ReleaseNode(resStr);

    GString__DataDesc* bufData = (GString__DataDesc*)(strBuf & ~3ULL);
    if (_InterlockedExchangeAdd((volatile long*)(int*)&bufData->RefCount, -1) == 1) {
        GMemoryHeap* heap = GMemory_pGlobalHeap;
        heap->vtbl->Free(heap, bufData);
    }
}
