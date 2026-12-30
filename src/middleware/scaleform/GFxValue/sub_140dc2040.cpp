// name: GASExternalInterfaceCtorFunction::Call  // src: SCALEFORM_SDK (same string literals 0.709, 7 matched callees agree; declared void GASExternalInterfaceCtorFunction::Call(GASFnCall const &))
// sub_140dc2040 -- ExternalInterface.call native (a1 = FnCall: +8 return Value*, +0x30 env, +0x38 nargs).  Without an
// installed handler (root+0x160) it logs "Warning: ExternalInterface.call - handler is not installed." and returns undefined.
// Otherwise arg0 is the method name (interned string, kept alive), the remaining nargs-1 arguments are converted into an
// array of 0x18-byte ExternalInterface values (stack buffer for <= 10, heap block otherwise; sub_140cf3700 converts each),
// the handler's vfunc +8 is invoked as (handler, root, name-data-or-0, values, count), its result (root+0x24b0) is copied
// to the return Value, and the converted values flagged with bit 0x40 are released (sub_140cf6890).
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/FxDelegate.h"
#include "types/GFxMovieRoot.h"
#include "types/GASFnCall.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#include "types/GASGlobalContext.h"

namespace {
// Struct_DecStr_a0_3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_DecStr_a0_3 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140dc2040_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc2040_e {
    unsigned char _pad_0[0x8];
    int valueType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* managedValue;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140dc2040_e) == 0x18, "Struct_140dc2040_e layout");
}

namespace {
// Struct_140dc2040_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc2040_v8 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc2040_v8) == 0x14, "Struct_140dc2040_v8 layout");
}

namespace {
// Struct_140dc2040_name: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc2040_name {
    long long nameText;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int length;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140dc2040_name) == 0x20, "Struct_140dc2040_name layout");
}
extern "C" char* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void* ScopeFunctionTimer_ctor(char* a1, void* a2, unsigned int a3, unsigned int a4, unsigned int a5);  // 140de72c0
extern "C" char* GFxLogBase_GASFnCall_LogScriptWarning(char* self, __int64 format, ...);  // 140dc2d80
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void ScopeFunctionTimer_dtor(void* a1);  // 140de7760
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GFxMovieRoot_ASValue2GFxValue(GFxMovieRoot* a1, void* env, const unsigned char* source, char* tag);  // 140cf3700
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
inline void DecStr(long long p) {
    if ((((Struct_DecStr_a0_3*)p)->unk10)-- == 1) GASStringNode_ReleaseNode((void*)p);
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dc2040(GASFnCall* fnCall /* src: GUESS (medium) */) {
    GFxMovieRoot* root = (GFxMovieRoot*)GASEnvironment_GetMovieRoot((char*)fnCall->Env);
    if (root->pExtIntfHandler == nullptr) {
        GFxLogBase_GASFnCall_LogScriptWarning((char*)fnCall, (__int64)"Warning: ExternalInterface.call - handler is not installed.\n");
        GASValue* rv = fnCall->Result;
        GASValue_DropRefs((unsigned char*)rv);
        rv->T = 0;
        return;
    }

    unsigned char timerBuffer[24];
    ScopeFunctionTimer_ctor((char*)timerBuffer, root->AdvanceStats, 1, 0x15, 1);
    unsigned int count = 0;
    Struct_140dc2040_name* name = (Struct_140dc2040_name*)*(long long*)&fnCall->Env->StringContext_pContext->Builtins;
    ++name->refCount;
    unsigned long long stackBuf[30];  // 10 x 0x18-byte values
    char* buf = (char*)stackBuf;
    if (fnCall->NArgs >= 1) {
        GASEnvironment* env = fnCall->Env;
        long long argString;
        GASValue_ToStringImpl(GASFnCall_Arg((char*)fnCall, 0), &argString, (long long)env, -1, 0);
        Struct_140dc2040_v8* argNode = (Struct_140dc2040_v8*)argString;
        ++argNode->refCount;
        DecStr((long long)name);
        name = (Struct_140dc2040_name*)argNode;
        DecStr(argString);
        count = fnCall->NArgs - 1;
        if (count > 0xa) {
            GMemoryHeap* heap = (GMemoryHeap*)(*(char**)&fnCall->Env->StringContext_pContext->pHeap);
            buf = (char*)heap->vtbl->Alloc_A(heap, 0x18ULL * count, 0);
        }
    }

    unsigned int i = 0;
    if (count) {
        Struct_140dc2040_e* e = (Struct_140dc2040_e*)buf;
        do {
            ++i;
            char* arg = GASFnCall_Arg((char*)fnCall, i);
            *(long long*)e = 0;
            e->valueType = 0;
            GFxMovieRoot_ASValue2GFxValue(root, fnCall->Env, (const unsigned char*)arg, (char*)e);
            ++e;
        } while (i < count);
    }
    GASValue_DropRefs(&root->ExternalIntfRetVal_T);
    long long nameText = 0;
    root->ExternalIntfRetVal_T = 0;
    if (name->length) nameText = name->nameText;
    FxDelegate* handler = (FxDelegate*)root->pExtIntfHandler;
    handler->Callback((GFxMovieView*)root, (const char*)nameText, buf, count);
    GASValue_assign((unsigned char*)fnCall->Result, &root->ExternalIntfRetVal_T);
    if (count) {
        Struct_140dc2040_e* e = (Struct_140dc2040_e*)buf;
        unsigned long long n = count;
        do {
            if (((e->valueType) >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(*(void**)e, (char*)e, (int*)e->managedValue);
                *(long long*)e = 0;
            }
            ++e;
            --n;
        } while (n);
    }
    if (count > 0xa) {
        GMemoryHeap* h = GMemory_pGlobalHeap;
        h->vtbl->Free(h, buf);
    }
    DecStr((long long)name);
    ScopeFunctionTimer_dtor(timerBuffer);
}
