// name: GFxMovieRoot::CreateObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.719, 11 matched callees agree; declared void GFxMovieRoot::CreateObject(GFxValue *,char const *,GFxValue const *,unsigned int))
// sub_140cf4800 -- Scaleform GFx ExternalInterface-style member invoke: resolve a dotted path a3 ("a.b.c", NULL = the
// root) starting at the context root object (ctx+0xf0 -> +0x550) via each object's vslot 0x58 (GetMember), then call the
// final member with the a5 arguments (a4 = array of 0x18-byte raw args, converted and pushed on the context value stack at
// ctx+0x10 in reverse order), delivering the result through sub_140cf3700 into the Value a2 (a2 is cleared when the path
// cannot be resolved). Pops the pushed arguments afterwards.
#include "types/GRefCountBaseGC_323.h"
#include "types/GFxSprite.h"
#include "types/GFxValue.h"
#include "types/GFxMovieRoot.h"
#include <string.h>
#include "types/GFxTaggedValueSlot.h"

namespace {
// Struct_relKey_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_relKey_a0 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140cf4800_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf4800_unk20 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cf4800_unk20) == 0x60, "Struct_140cf4800_unk20 layout");
}

namespace {
// Struct_140cf4800_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf4800_c {
    unsigned char _pad_0[0x18];
    unsigned char objectClassName[0x538];         // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* globalObject;                       // 550  src: GUESS (low)
};
static_assert(sizeof(Struct_140cf4800_c) == 0x558, "Struct_140cf4800_c layout");
}

namespace {
// Struct_140cf4800_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf4800_key {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf4800_key) == 0x14, "Struct_140cf4800_key layout");
}

namespace {
// Struct_140cf4800_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf4800_v18 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    Struct_140cf4800_unk20* memberInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf4800_v18) == 0x28, "Struct_140cf4800_v18 layout");
}

namespace {
// Struct_140cf4800_v25: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf4800_v25 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf4800_v25) == 0x14, "Struct_140cf4800_v25 layout");
}

namespace {
// Struct_140cf4800_ctxf0: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf4800_ctxf0 {
    unsigned char _pad_0[0x4F8];
    void* stringManager;  // 4F8  src: GUESS (medium)
    unsigned char _pad_500[0x50];
    Struct_140cf4800_v18* scope;  // 550  src: GUESS (low)
};
static_assert(sizeof(Struct_140cf4800_ctxf0) == 0x558, "Struct_140cf4800_ctxf0 layout");
}

namespace {
// Struct_140cf4800_v12_unkF0: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140cf4800_v12::unkF0; class not known)
struct Struct_140cf4800_v12_unkF0 {
    unsigned char _pad_0[0x4F8];
    void* unk4F8;  // 4F8
    unsigned char _pad_500[0x50];
    void* unk550;  // 550
};
static_assert(sizeof(Struct_140cf4800_v12_unkF0) == 0x558, "Struct_140cf4800_v12_unkF0 layout");
}

namespace {
// Struct_140cf4800_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf4800_v12 {
    unsigned char _pad_0[0x10];
    long long stackTop;                    // 10  src: GUESS (medium)
    unsigned long long pageStart;           // 18  src: GUESS (medium)
    unsigned long long pageEnd;           // 20  src: GUESS (medium)
    unsigned char _pad_28[0xC8];
    Struct_140cf4800_v12_unkF0* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf4800_v12) == 0xF8, "Struct_140cf4800_v12 layout");
}
extern "C" char* crt_strchr_a97e0(const char* s, int c);  // 1415a97e0: strchr
extern "C" void crt_report_rangecheckfailure();  // 1415a8630: __report_rangecheckfailure
extern "C" void GFxMovieRoot_GFxValue2ASValue(char* root, char* arg, void* out);  // 140cf4ee0
extern "C" void GASPagedStack_GASValue_32_PushPage(void* stackTop);  // 140cf6b80
extern "C" void GASPagedStack_GASValue_32_PopPage(void* stackTop);  // 140cf69d0
extern "C" void GASValue_ctor_0b700(void* dst, void* src);  // 140d0b700
extern "C" void GASValue_dtor(void* v);  // 140d0be30
extern "C" long long GASStringManager_CreateStringNode_09c80(void* strMgr, const char* s);  // 140d09c80
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void* o);  // 140cf6c80
extern "C" void GFxValue_ReleaseManagedValue(GFxValue* v);  // 140cf6e60
extern "C" char* GASEnvironment_OperatorNew_2c5e0(char* ctx, void* scope, void* key, unsigned argc, int x);  // 140d2c5e0
extern "C" GFxTaggedValueSlot* GASValue_ctor_0bb00(void* tmp, void* obj);  // 140d0bb00
extern "C" void GFxMovieRoot_ASValue2GFxValue(GFxMovieRoot* a1, char* ctx, void* val, GFxValue* tag);  // 140cf3700
extern "C" char* GASValue_ToObject(void* tmp, long long*);  // 140d0e3b0

typedef char* (*CtxFn)(void*);
typedef unsigned char (*GetMemberFn)(void*, void*, long long*, void*);

__forceinline static void relRef(char* p) {
    if (p) {
        unsigned c = ((GRefCountBaseGC_323*)p)->RefCount;
        if (c & 0x3ffffff) {
            ((GRefCountBaseGC_323*)p)->RefCount = c - 1;
            GRefCountBaseGC_323_ReleaseInternal(p);
        }
    }
}

__forceinline static void relKey(long long k) {
    if (--((Struct_relKey_a0*)k)->unk10 == 0)
        GASStringNode_ReleaseNode((void*)k);
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140cf4800(GFxMovieRoot* root /* src: GUESS (medium) */, GFxValue* tag /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */, char* argBase /* src: GUESS (medium) */, unsigned argumentCount /* src: GUESS (medium) */) {
    unsigned pendingArgs = argumentCount;
    char tmp[32];
    char pathBuffer[256];
    Struct_140cf4800_key* key;
    GFxSprite* baseSprite = root->pLevel0Movie;
    Struct_140cf4800_v12* env = (Struct_140cf4800_v12*)(*(CtxFn*)(*(char**)baseSprite + 0xe0))(baseSprite);
    char* resultVal;
    if (!str) {
        Struct_140cf4800_c* c = (Struct_140cf4800_c*)env->globalContext;
        resultVal = GASEnvironment_OperatorNew_2c5e0((char*)env, c->globalObject, &c->objectClassName, 0, -1);
        void* t = GASValue_ctor_0bb00(tmp, resultVal);
        GFxMovieRoot_ASValue2GFxValue(root, (char*)env, t, tag);
        GASValue_dtor(tmp);
        relRef(resultVal);
        return;
    }
    if (argumentCount && (int)(argumentCount - 1) > -1) {
        long long n = argumentCount;
        char* p = (char*)&((GFxValue*)argBase)[(int)(argumentCount - 1)];
        do {
            tmp[0] = 0;
            GFxMovieRoot_GFxValue2ASValue((char*)root, p, tmp);
            env->stackTop += 0x20;
            unsigned long long top = env->stackTop;
            if (top >= env->pageEnd) {
                GASPagedStack_GASValue_32_PushPage(&env->stackTop);
                top = env->stackTop;
            }
            GASValue_ctor_0b700((void*)top, tmp);
            GASValue_dtor(tmp);
            p -= 0x18;
            --n;
        } while (n);
    }
    char* dot = crt_strchr_a97e0(str, 0x2e);
    Struct_140cf4800_ctxf0* ctxf0 = (Struct_140cf4800_ctxf0*)env->globalContext;
    if (!dot) {
        key = (Struct_140cf4800_key*)GASStringManager_CreateStringNode_09c80(ctxf0->stringManager, str);
        ++key->refCount;
        resultVal = GASEnvironment_OperatorNew_2c5e0((char*)env, env->globalContext->unk550, &key, argumentCount, -1);
        relKey((long long)key);
    } else {
        Struct_140cf4800_v18* scope = ctxf0->scope;
        if (scope) {
            scope->refCount = (scope->refCount + 1) & 0x8fffffffu;
            scope = ctxf0->scope;
        }
        unsigned long long lim = 0x100;
        const char* path = str;
        for (;;) {
            char* d = crt_strchr_a97e0(path, 0x2e);
            if (!d) {
                key = (Struct_140cf4800_key*)GASStringManager_CreateStringNode_09c80(env->globalContext->unk4F8, path);
                ++key->refCount;
                resultVal = GASEnvironment_OperatorNew_2c5e0((char*)env, scope, &key, argumentCount, -1);
                relKey((long long)key);
                relRef((char*)scope);
                break;
            }
            const char* next = d + 1;
            unsigned long long len = (unsigned long long)(d - path) + 1;
            if (len > lim)
                len = lim;
            unsigned long long n2 = len - 1;
            memcpy(pathBuffer, path, n2);
            if (n2 >= 0x100)
                crt_report_rangecheckfailure();
            pathBuffer[n2] = 0;
            path = next;
            tmp[0] = 0;
            key = (Struct_140cf4800_key*)GASStringManager_CreateStringNode_09c80(env->globalContext->unk4F8, pathBuffer);
            ++key->refCount;
            if (!(*(GetMemberFn*)(scope->memberInterface)->unk58)(&scope->memberInterface, &env->globalContext, (long long*)&key, tmp)) {
                if (tag->Type & 0x40)
                    GFxValue_ReleaseManagedValue(tag);
                tag->Type = 0;
                relKey((long long)key);
                GASValue_dtor(tmp);
                relRef((char*)scope);
                return;
            }
            Struct_140cf4800_v25* nextScope = (Struct_140cf4800_v25*)GASValue_ToObject(tmp, 0);
            if (nextScope)
                nextScope->refCount = (((nextScope->refCount + 1) & 0x8fffffffu) + 1) & 0x8fffffffu;
            relRef((char*)scope);
            scope = (Struct_140cf4800_v18*)nextScope;
            relKey((long long)key);
            relRef((char*)nextScope);
            GASValue_dtor(tmp);
            lim = 0x100;
        }
    }
    if (resultVal) {
        void* t = GASValue_ctor_0bb00(tmp, resultVal);
        GFxMovieRoot_ASValue2GFxValue(root, (char*)env, t, tag);
        GASValue_dtor(tmp);
    } else {
        if (tag->Type & 0x40)
            GFxValue_ReleaseManagedValue(tag);
        tag->Type = 0;
    }
    if (argumentCount) {
        do {
            GASValue_dtor((void*)env->stackTop);
            env->stackTop -= 0x20;
            if ((unsigned long long)env->stackTop < env->pageStart)
                GASPagedStack_GASValue_32_PopPage(&env->stackTop);
            --pendingArgs;
        } while (pendingArgs);
    }
    relRef(resultVal);
}
