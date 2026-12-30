// name: GASGlobalContext::PreClean  // src: SCALEFORM_SDK (same string literals 0.695, 5 matched callees agree; declared void GASGlobalContext::PreClean(bool))
// sub_140d2c950 -- GFxMovieRoot: (re)create the movie's "gfx" ext-interface object at +0x550.
// a2 != 0: allocate a 0x70-byte object from the heap at +0x520 (vfunc +0x50), construct it with
// sub_140d1c3d0(obj, root), register three interned strings ("gfxPlayer", "gfxLanguage", "gfxArg")
// as members on both the old object (+0x550, sub-object at +0x20, vfunc +0x58) and the new one
// (vfunc +0x50), then swap it in (releasing the previous one).
// a2 == 0: just release the object and null the slot.
// Finally clears the three member tables at +0x508/+0x510/+0x500 and the field at +0x518.
#include "types/GVClass_141a28d10.h"
#include "types/GVClass_141a290c0.h"

namespace {
// Struct_ReleaseMasked_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_ReleaseMasked_a0 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_DecStr_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_DecStr_a0 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140d2c950_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d2c950_p {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2c950_p) == 0x500, "Struct_140d2c950_p layout");
}

namespace {
// Struct_140d2c950_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d2c950_unk20 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d2c950_unk20) == 0x58, "Struct_140d2c950_unk20 layout");
}

namespace {
// Struct_140d2c950_s22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2c950_s22 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2c950_s22) == 0x14, "Struct_140d2c950_s22 layout");
}

namespace {
// Struct_140d2c950_s24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2c950_s24 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2c950_s24) == 0x14, "Struct_140d2c950_s24 layout");
}

namespace {
// Struct_140d2c950_s25: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2c950_s25 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2c950_s25) == 0x14, "Struct_140d2c950_s25 layout");
}
extern "C" GVClass_141a290c0* GASGlobalObject_ctor(void* self, void* environment);  // 140d1c3d0
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, unsigned long long len, unsigned flags);  // 140d09b20
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" long long GHashSetBase_GHashNode_GASString_GASFunctionRef_Clear(long long* self);  // 140d1eb50
extern "C" long long GHashSetBase_Clear_1eaa0(char** tableRef);  // 140d1eaa0
extern "C" long long GHashSetBase_Clear_1ebe0(long long* a1);  // 140d1ebe0

namespace {
struct Val {
    void* p;
    unsigned char type;
    char pad[7];
};
typedef void (*Fn58)(char* self, Val* v, void* key, unsigned char* out);
typedef void (*Fn50)(char* self, Val* v, void* key, unsigned char* out, char* flag);

inline void ReleaseMasked(char* o) {
    if (o) {
        int rc = ((Struct_ReleaseMasked_a0*)o)->unk10;
        if ((rc & 0x3ffffff) != 0) {
            ((Struct_ReleaseMasked_a0*)o)->unk10 = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal(o);
        }
    }
}
inline void DecStr(char* s) {
    if (--((Struct_DecStr_a0*)s)->unk10 == 0) GASStringNode_ReleaseNode(s);
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d2c950(GVClass_141a28d10* globalCtx /* src: GUESS (medium) */, char rebuild /* src: GUESS (medium) */) {
    if (rebuild) {
        void* heap = globalCtx->unk520;
        char* obj = (char*)(*(void* (**)(void*, unsigned long long, unsigned long long))(*(char**)heap + 0x50))(heap, 0x70, 0);
        GVClass_141a290c0* n = (GVClass_141a290c0*)(obj ? (char*)GASGlobalObject_ctor(obj, globalCtx) : (char*)0);

        Val ctxVal;
        ctxVal.p = globalCtx;
        ctxVal.type = 8;
        Struct_140d2c950_s25* s25 = (Struct_140d2c950_s25*)GASStringManager_CreateConstStringNode((char*)(globalCtx->unk4F8), "gfxPlayer", 9, 0);
        ++s25->refCount;
        Struct_140d2c950_s24* s24 = (Struct_140d2c950_s24*)GASStringManager_CreateConstStringNode(((Struct_140d2c950_p*)ctxVal.p)->stringManager, "gfxLanguage", 0xb, 0);
        ++s24->refCount;
        Struct_140d2c950_s22* s22 = (Struct_140d2c950_s22*)GASStringManager_CreateConstStringNode(((Struct_140d2c950_p*)ctxVal.p)->stringManager, "gfxArg", 6, 0);
        ++s22->refCount;

        unsigned char argBuf[0x28];
        char ownedFlag;
        char* old = (char*)&globalCtx->globalObject->unk20;
        argBuf[0] = 0;
        (*(Fn58*)(*(char**)old + 0x58))(old, &ctxVal, &s25, argBuf);
        ownedFlag = 0;
        (*(Fn50*)((Struct_140d2c950_unk20*)n->unk20)->unk50)((char*)&n->unk20, &ctxVal, &s25, argBuf, &ownedFlag);

        old = (char*)&globalCtx->globalObject->unk20;
        (*(Fn58*)(*(char**)old + 0x58))(old, &ctxVal, &s24, argBuf);
        ownedFlag = 0;
        (*(Fn50*)((Struct_140d2c950_unk20*)n->unk20)->unk50)((char*)&n->unk20, &ctxVal, &s24, argBuf, &ownedFlag);

        old = (char*)&globalCtx->globalObject->unk20;
        (*(Fn58*)(*(char**)old + 0x58))(old, &ctxVal, &s22, argBuf);
        ownedFlag = 0;
        (*(Fn50*)((Struct_140d2c950_unk20*)n->unk20)->unk50)((char*)&n->unk20, &ctxVal, &s22, argBuf, &ownedFlag);

        n->refCount = (n->refCount + 1) & 0x8fffffff;
        ReleaseMasked((char*)globalCtx->globalObject);
        globalCtx->globalObject = n;
        GASValue_dtor((char*)argBuf);
        DecStr((char*)s22);
        DecStr((char*)s24);
        DecStr((char*)s25);
        ReleaseMasked((char*)n);
    } else {
        ReleaseMasked((char*)globalCtx->globalObject);
        globalCtx->globalObject = 0;
    }
    GHashSetBase_GHashNode_GASString_GASFunctionRef_Clear((long long*)&globalCtx->registeredClasses);
    GHashSetBase_Clear_1eaa0((char**)&globalCtx->classRegistrations);
    long long r = GHashSetBase_Clear_1ebe0((long long*)&globalCtx->unk500);
    globalCtx->unk518 = 0;
    return r;
}
