// name: GASArrayObject::GAS_ArraySort  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.556, 11 matched callees agree; declared static void GASArrayObject::GAS_ArraySort(GASFnCall const &))
// sub_140d68190: Scaleform Array.prototype.sort with custom sort functor
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/GASObject.h"
#include "types/GASFnCall.h"
#include "types/GMemoryHeap.h"
#include "types/GASArrayObject.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_ReleaseRef_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_ReleaseRef_a0 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_DestroyFuncRef_DestroyFuncRef: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_DestroyFuncRef_DestroyFuncRef {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_DestroyFuncRef_DestroyFuncRef_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_DestroyFuncRef_DestroyFuncRef_2 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140d68190_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d68190_ctx {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d68190_ctx) == 0x28, "Struct_140d68190_ctx layout");
}

namespace {
// Struct_140d68190_retVal: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d68190_retVal {
    unsigned char _pad_0[0x8];
    int intValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d68190_retVal) == 0xC, "Struct_140d68190_retVal layout");
}

namespace {
// Struct_140d68190_fn: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d68190_fn {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d68190_fn) == 0x14, "Struct_140d68190_fn layout");
}

namespace {
// Struct_140d68190_sFn: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d68190_sFn {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d68190_sFn) == 0x14, "Struct_140d68190_sFn layout");
}

namespace {
// Struct_140d68190_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d68190_self {
    unsigned char _pad_0[0x68];
    void* logPtr;                        // 68  src: GUESS (low)
    void* elements;                        // 70  src: GUESS (medium)
    int count;                          // 78  src: GUESS (low)
    unsigned char _pad_7C[0x18];
    unsigned char unk94;  // 94
    unsigned char _pad_95[0x3];
};
static_assert(sizeof(Struct_140d68190_self) == 0x98, "Struct_140d68190_self layout");
}

namespace {
struct Val;
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char* GASFnCall_Arg(void* self, int idx);  // 140d0c7f0
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GASFnCall_ThisPtrError(char* a, const char* b, void* c, void* d);  // 140d0dd80
extern "C" long long* GASValue_ToFunction(char* src, long long* dst, void* env);  // 140d0df40
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void GASFunctionRefBase_Assign(long long* dest, long long* other);  // 140d16820
extern "C" void GASFunctionRefBase_SetLocalFrame(char* v, char* ref, char weak);  // 140d17890
extern "C" void GASEnvironment_LogScriptError(char* self, const char* pfmt, ...);  // 140d2b910
extern "C" GASObject* GASEnvironment_OperatorNew_2c5e0(void* ctx, char* prov, void* key, unsigned argumentCount, unsigned firstArgument);  // 140d2c5e0
extern "C" bool G_QuickSortSlicedSafe_GArray_IndexedValue_GASArraySortOnFunctor(void* arr, unsigned long long start, unsigned long long end, void* cmp);  // 140d69d30
extern "C" bool QuickSortPointerArray_6a410(void* arr, unsigned long long start, unsigned long long end, void* cmp);  // 140d6a410
extern "C" char* GASArraySortFunctor_ctor(char* self, char* arraySortFunctor);  // 140d6ad70
extern "C" char GASArraySortFunctor_dtor(char* a1);  // 140d6b140
extern "C" int GASArraySortFunctor_Compare(void* cmp, void* a, void* b);  // 140d6b410
extern "C" void GArrayDataBase_Reserve_6d440(void** self, void* pheapAddr, unsigned long long newCapacity);  // 140d6d440
extern "C" void GArrayDataBase_int_Reserve(void* self, void* pheapAddr, unsigned long long newCapacity);  // 140d6d4e0
extern "C" void GArrayData_Resize_6d620(long long* self, unsigned long long newSize);  // 140d6d620
extern "C" unsigned long long GASArrayObject_ShallowCopyFrom(char* self, char* a2);  // 140d6db10

namespace {

struct FuncRef {
    char* fn;
    char* local;
    unsigned char flags;
};

struct SortFunctor {
    char* thisPtr;
    int flags;
    FuncRef func;
    char* env;
    char* log;
};

struct ArrayPair {
    int64_t idx;
    void* val;
};

struct TempArray {
    void* data;
    uint64_t size;
    uint64_t cap;
};

struct GasVal {
    unsigned char type;
    char pad[7];
    int val;
    char pad2[20];
};

__forceinline void ReleaseRef(char* p) {
    int rc = ((Struct_ReleaseRef_a0*)p)->unk10;
    if ((rc & 0x3FFFFFF) != 0) {
        ((Struct_ReleaseRef_a0*)p)->unk10 = rc - 1;
        GRefCountBaseGC_323_ReleaseInternal(p);
    }
}

__forceinline void DestroyFuncRef(FuncRef& fr) {
    unsigned char fl = fr.flags;
    if ((fl & 2) == 0) {
        char* f = fr.fn;
        if (f) {
            int rc = ((Struct_DestroyFuncRef_DestroyFuncRef*)f)->unk10;
            if ((rc & 0x3FFFFFF) != 0) {
                ((Struct_DestroyFuncRef_DestroyFuncRef*)f)->unk10 = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal(f);
                fl = fr.flags;
            }
        }
    }
    fr.fn = nullptr;
    if ((fl & 1) == 0) {
        char* l = fr.local;
        if (l) {
            int rc = ((Struct_DestroyFuncRef_DestroyFuncRef_2*)l)->unk10;
            if ((rc & 0x3FFFFFF) != 0) {
                ((Struct_DestroyFuncRef_DestroyFuncRef_2*)l)->unk10 = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal(l);
            }
        }
    }
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d68190(GASFnCall* fnCall /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr(fnCall, 7)) {
        GASFnCall_ThisPtrError((char*)fnCall, "Array", nullptr, nullptr);
        return;
    }

    char* obj = (char*)(*(int64_t*)&fnCall->ThisPtr);
    int i = 1;
    Struct_140d68190_self* self = (Struct_140d68190_self*)(obj ? (obj - 0x20) : nullptr);
    int flags = 0;
    self->unk94 = 0;

    FuncRef fnRef;
    fnRef.fn = nullptr;
    fnRef.local = nullptr;
    fnRef.flags = 0;

    if (fnCall->NArgs >= 1) {
        unsigned char argType = *(unsigned char*)GASFnCall_Arg(fnCall, 0);
        if (argType == 8 || argType == 11) {
            char* sortArgument = GASFnCall_Arg(fnCall, 0);
            FuncRef tmpRef;
            long long* res = GASValue_ToFunction(sortArgument, (long long*)&tmpRef, fnCall->Env);
            GASFunctionRefBase_Assign((long long*)&fnRef, res);
            DestroyFuncRef(tmpRef);
        } else {
            Val* sortArgument = (Val*)GASFnCall_Arg(fnCall, 0);
            flags = GASValue_ToNumber(sortArgument, (char*)(*(void**)&fnCall->Env));
        }
        if (fnRef.fn && fnCall->NArgs >= 2) {
            Val* optionsArgument = (Val*)GASFnCall_Arg(fnCall, 1);
            flags = GASValue_ToNumber(optionsArgument, (char*)(*(void**)&fnCall->Env));
        }
    }

    GASEnvironment* env = (GASEnvironment*)(*(void**)&fnCall->Env);
    GASGlobalContext* ctx = env->StringContext_pContext;
    GASArrayObject* newArr = (GASArrayObject*)GASEnvironment_OperatorNew_2c5e0(env, (char*)(void*)ctx->pGlobal, ((Struct_140d68190_ctx*)ctx)->unk20, 0, 0xFFFFFFFF);
    if (newArr) {
        Struct_140d68190_fn* fn = (Struct_140d68190_fn*)fnRef.fn;
        char* envPtr = (char*)(*(void**)&fnCall->Env);
        char* logPtr = (char*)self->logPtr;

        SortFunctor sf;
        sf.thisPtr = (char*)((Struct_140d68190_ctx*)newArr)->unk20;
        sf.flags = flags;
        sf.func.flags = 0;
        sf.func.fn = (char*)fn;
        if (fn) {
            ++fn->refCount;
            fn->refCount &= 0x8FFFFFFF;
        }
        sf.func.local = nullptr;
        if (fnRef.local) {
            GASFunctionRefBase_SetLocalFrame((char*)&sf.func, fnRef.local, fnRef.flags & 1);
        }
        sf.env = envPtr;
        sf.log = logPtr;

        if (flags & 8) {
            int64_t count = self->count;
            TempArray pairs = {nullptr, 0, 0};
            GArrayDataBase_int_Reserve(&pairs, &pairs, (uint64_t)count + ((uint64_t)count >> 2));
            int idx = 0;
            pairs.size = count;
            if (self->count > 0) {
                ArrayPair* p = (ArrayPair*)pairs.data;
                int64_t off = 0;
                do {
                    off += 8;
                    p->idx = idx;
                    ++p;
                    ++idx;
                    p[-1].val = *(void**)((char*)self->elements + off - 8);
                } while (idx < self->count);
            }
            if (!G_QuickSortSlicedSafe_GArray_IndexedValue_GASArraySortOnFunctor(&pairs, 0, count, &sf)) {
                GASEnvironment_LogScriptError((char*)(*(void**)&fnCall->Env), "Error at Array.sort: sorting failed, check your sort functor\n");
            }
            ArrayPair* pData = (ArrayPair*)pairs.data;
            if (flags & 4) {
                uint64_t sz = pairs.size;
                if (sz > 1) {
                    uint64_t k = 1;
                    while (GASArraySortFunctor_Compare(&sf, pData[i - 1].val, pData[k].val) != 0) {
                        ++i;
                        k = (unsigned int)i;
                        if (k >= sz)
                            goto INDEXED_POPULATE;
                    }
                    Struct_140d68190_retVal* retVal = (Struct_140d68190_retVal*)(*(int64_t*)&fnCall->Result);
                    if (*(unsigned char*)retVal >= 5u)
                        GASValue_DropRefs((unsigned char*)retVal);
                    *(unsigned char*)retVal = 4;
                    retVal->intValue = 0;
                    GArrayData_Resize_6d620((long long*)&newArr->elements, 0);
                    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, pData);
                    goto CLEANUP_SF;
                }
            }
        INDEXED_POPULATE:
            int j = 0;
            if (self->count > 0) {
                ArrayPair* cur = pData;
                do {
                    int curIdx = cur->idx;
                    GasVal v;
                    v.type = 4;
                    v.val = curIdx;
                    int statId = 0x143;
                    char* mem = (char*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, newArr, 0x20, &statId);
                    void* newVal = mem ? GASValue_ctor_0b700(mem, (char*)&v) : nullptr;
                    uint64_t oldSz = newArr->elementCount;
                    uint64_t oldCap = newArr->elementCapacity;
                    uint64_t newSz = oldSz + 1;
                    uint64_t newCap;
                    if (newSz >= oldSz) {
                        if (newSz < oldCap)
                            goto STORE_ELEM;
                        newCap = newSz + (newSz >> 2);
                    } else {
                        if (newSz >= (oldCap >> 1))
                            goto STORE_ELEM;
                        newCap = newSz;
                    }
                    GArrayDataBase_Reserve_6d440(&newArr->elements, &newArr->elements, newCap);
                STORE_ELEM:
                    void** arrData = (void**)newArr->elements;
                    newArr->elementCount = newSz;
                    arrData[newSz - 1] = newVal;
                    GASValue_dtor((char*)&v);
                    ++j;
                    ++cur;
                } while (j < self->count);
            }
            GASValue_SetAsObject((char*)(*(int64_t*)&fnCall->Result), (char*)newArr);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, pairs.data);
        } else {
            GASArrayObject_ShallowCopyFrom((char*)newArr, (char*)self);
            uint64_t count = newArr->elementCount;
            if (count) {
                TempArray slice;
                slice.data = newArr->elements;
                uint64_t sz = (unsigned int)count;
                Struct_140d68190_sFn* sFn = (Struct_140d68190_sFn*)sf.func.fn;
                SortFunctor sfCopy;
                sfCopy.thisPtr = sf.thisPtr;
                sfCopy.flags = sf.flags;
                slice.size = sz;
                sfCopy.func.flags = 0;
                sfCopy.func.fn = (char*)sFn;
                if (sFn) {
                    ++sFn->refCount;
                    sFn->refCount &= 0x8FFFFFFF;
                }
                sfCopy.func.local = nullptr;
                if (sf.func.local) {
                    GASFunctionRefBase_SetLocalFrame((char*)&sfCopy.func, sf.func.local, sf.func.flags & 1);
                }
                sfCopy.env = sf.env;
                sfCopy.log = sf.log;
                char adapter[128];
                char* cmp = GASArraySortFunctor_ctor(adapter, (char*)&sfCopy);
                bool ok = QuickSortPointerArray_6a410(&slice, 0, sz, cmp);
                GASArraySortFunctor_dtor((char*)&sfCopy);
                if (!ok) {
                    GASEnvironment_LogScriptError((char*)(*(void**)&fnCall->Env), "Error at Array.sort: sorting failed, check your sort functor\n");
                }
            }
            bool dupFound = false;
            if ((flags & 4) != 0 && *(int*)&newArr->elementCount > i) {
                int64_t off = 8;
                while (GASArraySortFunctor_Compare(&sf, *(void**)((char*)newArr->elements + off - 8), *(void**)((char*)newArr->elements + off)) != 0) {
                    ++i;
                    off += 8;
                    if (i >= *(int*)&newArr->elementCount)
                        goto CHECK_DUP;
                }
                dupFound = true;
            }
        CHECK_DUP:
            if (dupFound) {
                Struct_140d68190_retVal* retVal = (Struct_140d68190_retVal*)(*(int64_t*)&fnCall->Result);
                if (*(unsigned char*)retVal >= 5u)
                    GASValue_DropRefs((unsigned char*)retVal);
                *(unsigned char*)retVal = 4;
                retVal->intValue = 0;
                GArrayData_Resize_6d620((long long*)&newArr->elements, 0);
            } else {
                GASArrayObject_ShallowCopyFrom((char*)self, (char*)newArr);
                GArrayData_Resize_6d620((long long*)&newArr->elements, 0);
                GASValue_SetAsObject((char*)(*(int64_t*)&fnCall->Result), (char*)self);
            }
        }
    CLEANUP_SF:
        DestroyFuncRef(sf.func);
        ReleaseRef((char*)newArr);
    }

    DestroyFuncRef(fnRef);
}
