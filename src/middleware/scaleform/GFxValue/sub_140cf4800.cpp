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
    unsigned char unk18[0x538];         // 18  src: SHAPE (embedded object: address only)
    void* unk550;                       // 550
};
static_assert(sizeof(Struct_140cf4800_c) == 0x558, "Struct_140cf4800_c layout");
}

namespace {
// Struct_140cf4800_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf4800_key {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140cf4800_key) == 0x14, "Struct_140cf4800_key layout");
}

namespace {
// Struct_140cf4800_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf4800_v18 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0xC];
    Struct_140cf4800_unk20* unk20;  // 20
};
static_assert(sizeof(Struct_140cf4800_v18) == 0x28, "Struct_140cf4800_v18 layout");
}

namespace {
// Struct_140cf4800_v25: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf4800_v25 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140cf4800_v25) == 0x14, "Struct_140cf4800_v25 layout");
}

namespace {
// Struct_140cf4800_ctxf0: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf4800_ctxf0 {
    unsigned char _pad_0[0x4F8];
    void* unk4F8;  // 4F8
    unsigned char _pad_500[0x50];
    Struct_140cf4800_v18* unk550;  // 550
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
    long long unk10;                    // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned char _pad_28[0xC8];
    Struct_140cf4800_v12_unkF0* unkF0;  // F0
};
static_assert(sizeof(Struct_140cf4800_v12) == 0xF8, "Struct_140cf4800_v12 layout");
}
extern "C" char* crt_strchr_a97e0(const char* s, int c);  // 1415a97e0: strchr
extern "C" void crt_report_rangecheckfailure();  // 1415a8630: __report_rangecheckfailure
extern "C" void GFxMovieRoot_GFxValue2ASValue(char* a1, char* arg, void* out);  // 140cf4ee0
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
extern "C" void GFxMovieRoot_ASValue2GFxValue(GFxMovieRoot* a1, char* ctx, void* val, GFxValue* a2);  // 140cf3700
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

extern "C" void sub_140cf4800(GFxMovieRoot* a1, GFxValue* a2, const char* a3, char* a4, unsigned a5) {
    unsigned v5 = a5;
    char tmp[32];
    char v40[256];
    Struct_140cf4800_key* key;
    GFxSprite* v8 = a1->pLevel0Movie;
    Struct_140cf4800_v12* v12 = (Struct_140cf4800_v12*)(*(CtxFn*)(*(char**)v8 + 0xe0))(v8);
    char* v29;
    if (!a3) {
        Struct_140cf4800_c* c = (Struct_140cf4800_c*)v12->unkF0;
        v29 = GASEnvironment_OperatorNew_2c5e0((char*)v12, c->unk550, &c->unk18, 0, -1);
        void* t = GASValue_ctor_0bb00(tmp, v29);
        GFxMovieRoot_ASValue2GFxValue(a1, (char*)v12, t, a2);
        GASValue_dtor(tmp);
        relRef(v29);
        return;
    }
    if (a5 && (int)(a5 - 1) > -1) {
        long long n = a5;
        char* p = (char*)&((GFxValue*)a4)[(int)(a5 - 1)];
        do {
            tmp[0] = 0;
            GFxMovieRoot_GFxValue2ASValue((char*)a1, p, tmp);
            v12->unk10 += 0x20;
            unsigned long long top = v12->unk10;
            if (top >= v12->unk20) {
                GASPagedStack_GASValue_32_PushPage(&v12->unk10);
                top = v12->unk10;
            }
            GASValue_ctor_0b700((void*)top, tmp);
            GASValue_dtor(tmp);
            p -= 0x18;
            --n;
        } while (n);
    }
    char* dot = crt_strchr_a97e0(a3, 0x2e);
    Struct_140cf4800_ctxf0* ctxf0 = (Struct_140cf4800_ctxf0*)v12->unkF0;
    if (!dot) {
        key = (Struct_140cf4800_key*)GASStringManager_CreateStringNode_09c80(ctxf0->unk4F8, a3);
        ++key->unk10;
        v29 = GASEnvironment_OperatorNew_2c5e0((char*)v12, v12->unkF0->unk550, &key, a5, -1);
        relKey((long long)key);
    } else {
        Struct_140cf4800_v18* v18 = ctxf0->unk550;
        if (v18) {
            v18->unk10 = (v18->unk10 + 1) & 0x8fffffffu;
            v18 = ctxf0->unk550;
        }
        unsigned long long lim = 0x100;
        const char* path = a3;
        for (;;) {
            char* d = crt_strchr_a97e0(path, 0x2e);
            if (!d) {
                key = (Struct_140cf4800_key*)GASStringManager_CreateStringNode_09c80(v12->unkF0->unk4F8, path);
                ++key->unk10;
                v29 = GASEnvironment_OperatorNew_2c5e0((char*)v12, v18, &key, a5, -1);
                relKey((long long)key);
                relRef((char*)v18);
                break;
            }
            const char* next = d + 1;
            unsigned long long len = (unsigned long long)(d - path) + 1;
            if (len > lim)
                len = lim;
            unsigned long long n2 = len - 1;
            memcpy(v40, path, n2);
            if (n2 >= 0x100)
                crt_report_rangecheckfailure();
            v40[n2] = 0;
            path = next;
            tmp[0] = 0;
            key = (Struct_140cf4800_key*)GASStringManager_CreateStringNode_09c80(v12->unkF0->unk4F8, v40);
            ++key->unk10;
            if (!(*(GetMemberFn*)(v18->unk20)->unk58)(&v18->unk20, &v12->unkF0, (long long*)&key, tmp)) {
                if (a2->Type & 0x40)
                    GFxValue_ReleaseManagedValue(a2);
                a2->Type = 0;
                relKey((long long)key);
                GASValue_dtor(tmp);
                relRef((char*)v18);
                return;
            }
            Struct_140cf4800_v25* v25 = (Struct_140cf4800_v25*)GASValue_ToObject(tmp, 0);
            if (v25)
                v25->unk10 = (((v25->unk10 + 1) & 0x8fffffffu) + 1) & 0x8fffffffu;
            relRef((char*)v18);
            v18 = (Struct_140cf4800_v18*)v25;
            relKey((long long)key);
            relRef((char*)v25);
            GASValue_dtor(tmp);
            lim = 0x100;
        }
    }
    if (v29) {
        void* t = GASValue_ctor_0bb00(tmp, v29);
        GFxMovieRoot_ASValue2GFxValue(a1, (char*)v12, t, a2);
        GASValue_dtor(tmp);
    } else {
        if (a2->Type & 0x40)
            GFxValue_ReleaseManagedValue(a2);
        a2->Type = 0;
    }
    if (a5) {
        do {
            GASValue_dtor((void*)v12->unk10);
            v12->unk10 -= 0x20;
            if ((unsigned long long)v12->unk10 < v12->unk18)
                GASPagedStack_GASValue_32_PopPage(&v12->unk10);
            --v5;
        } while (v5);
    }
    relRef(v29);
}
