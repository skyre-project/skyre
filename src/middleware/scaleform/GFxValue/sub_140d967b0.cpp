// name: GASTextFieldProto::ParseStyle  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.852, 3 matched callees agree; declared static GFxTextHighlightInfo GASTextFieldProto::ParseStyle(GASFnCall const &,unsigned int,GFxTextHighlightInfo const &))
// sub_140d967b0: parses custom text selection colors and underline style from an AS2 object
#include "types/GASFnCall.h"
#include "types/Struct_140d192f0.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>

namespace {
// Struct_140d967b0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d967b0_unkF0 {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d967b0_unkF0) == 0x500, "Struct_140d967b0_unkF0 layout");
}

namespace {
// Struct_140d967b0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d967b0_unk20 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d967b0_unk20) == 0x28, "Struct_140d967b0_unk20 layout");
}

namespace {
// Struct_140d967b0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d967b0_a4 {
    unsigned int backgroundColor;                 // 00  src: GUESS (medium)
    unsigned int textColor;                 // 04  src: GUESS (medium)
    unsigned int underlineColor;                 // 08  src: GUESS (medium)
    unsigned char flags;                // 0C  src: GUESS (medium)
    unsigned char _pad_D[0x3];
};
static_assert(sizeof(Struct_140d967b0_a4) == 0x10, "Struct_140d967b0_a4 layout");
}

namespace {
// Struct_140d967b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d967b0_a1 {
    unsigned int backgroundColor;                 // 00  src: GUESS (medium)
    unsigned int textColor;                 // 04  src: GUESS (medium)
    unsigned int underlineColor;                 // 08  src: GUESS (medium)
    unsigned char flags;                // 0C  src: GUESS (low)
    unsigned char _pad_D[0x3];
};
static_assert(sizeof(Struct_140d967b0_a1) == 0x10, "Struct_140d967b0_a1 layout");
}

namespace {
// Struct_140d967b0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d967b0_obj {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    Struct_140d967b0_unk20* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d967b0_obj) == 0x28, "Struct_140d967b0_obj layout");
}

namespace {
struct Obj {
    const char* pStr;
    uint64_t pad08;
    int32_t refCount;
};

struct Val {
    char data[32];
};
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char* GASFnCall_Arg(GASFnCall* fnCall, int idx);
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" unsigned long long GASValue_ToUInt32(char* v, char* env);  // 140d0eff0

extern "C" char* sub_140d967b0(Struct_140d967b0_a1* styleOut /* src: GUESS (medium) */, GASFnCall* fnCall /* src: GUESS (medium) */, int depth /* src: GUESS (medium) */, const Struct_140d967b0_a4* current /* src: GUESS (low) */) {
    styleOut->backgroundColor = current->backgroundColor;
    styleOut->textColor = current->textColor;
    styleOut->underlineColor = current->underlineColor;
    styleOut->flags = current->flags;

    if ((*(int32_t*)(uint32_t*)&fnCall->NArgs) < 1)
        return (char*)styleOut;

    char* argVal = GASFnCall_Arg(fnCall, depth);
    Struct_140d967b0_obj* obj = (Struct_140d967b0_obj*)GASValue_ToObject(argVal, (long long*)(Struct_140d192f0*)fnCall->Env);
    if (!obj)
        return (char*)styleOut;

    Val val;
    val.data[0] = 0;
    obj->refCount = (obj->refCount + 1) & 0x8FFFFFFFu;

    union {
        Obj* strObj;
        long long ll;
        double d;
        uint64_t u;
    } tmp;

    using GetMemberFn = bool(__fastcall*)(char*, char*, void*, char*);

    Struct_140d192f0* env = (Struct_140d192f0*)fnCall->Env;
    char* pool = ((Struct_140d967b0_unkF0*)env->stringContext)->stringManager;
    tmp.strObj = (Obj*)GASStringManager_CreateConstStringNode(pool, "textColor", 9u, 0);
    ++tmp.strObj->refCount;
    bool hasProp = (*(GetMemberFn*)(obj->objectInterface)->unk20)(
        (char*)&obj->objectInterface,
        (char*)(Struct_140d192f0*)fnCall->Env,
        &tmp,
        val.data);
    Obj* s = tmp.strObj;
    if (--s->refCount == 0)
        GASStringNode_ReleaseNode(s);

    if (hasProp) {
        GASValue_ToStringImpl(val.data, &tmp.ll, (long long)(Struct_140d192f0*)fnCall->Env, -1, 0);
        s = tmp.strObj;
        int cmp = strcmp(s->pStr, "none");
        if (--s->refCount == 0)
            GASStringNode_ReleaseNode(s);
        if (cmp == 0) {
            styleOut->flags &= ~0x10u;
        } else {
            tmp.d = GASValue_ToNumber(&val, (char*)(Struct_140d192f0*)fnCall->Env);
            if ((tmp.u & 0x7FF0000000000000ULL) != 0x7FF0000000000000ULL) {
                uint32_t col = GASValue_ToUInt32(val.data, (char*)(Struct_140d192f0*)fnCall->Env);
                styleOut->flags |= 0x10u;
                styleOut->textColor = col | 0xFF000000u;
            }
        }
    }

    env = (Struct_140d192f0*)fnCall->Env;
    pool = ((Struct_140d967b0_unkF0*)env->stringContext)->stringManager;
    tmp.strObj = (Obj*)GASStringManager_CreateConstStringNode(pool, "backgroundColor", 15u, 0);
    ++tmp.strObj->refCount;
    hasProp = (*(GetMemberFn*)(obj->objectInterface)->unk20)(
        (char*)&obj->objectInterface,
        (char*)(Struct_140d192f0*)fnCall->Env,
        &tmp,
        val.data);
    s = tmp.strObj;
    if (--s->refCount == 0)
        GASStringNode_ReleaseNode(s);

    if (hasProp) {
        GASValue_ToStringImpl(val.data, &tmp.ll, (long long)(Struct_140d192f0*)fnCall->Env, -1, 0);
        s = tmp.strObj;
        int cmp = strcmp(s->pStr, "none");
        if (--s->refCount == 0)
            GASStringNode_ReleaseNode(s);
        if (cmp == 0) {
            styleOut->flags &= ~0x08u;
        } else {
            tmp.d = GASValue_ToNumber(&val, (char*)(Struct_140d192f0*)fnCall->Env);
            if ((tmp.u & 0x7FF0000000000000ULL) != 0x7FF0000000000000ULL) {
                uint32_t col = GASValue_ToUInt32(val.data, (char*)(Struct_140d192f0*)fnCall->Env);
                styleOut->flags |= 0x08u;
                styleOut->backgroundColor = col | 0xFF000000u;
            }
        }
    }

    env = (Struct_140d192f0*)fnCall->Env;
    pool = ((Struct_140d967b0_unkF0*)env->stringContext)->stringManager;
    tmp.strObj = (Obj*)GASStringManager_CreateConstStringNode(pool, "underlineColor", 14u, 0);
    ++tmp.strObj->refCount;
    hasProp = (*(GetMemberFn*)(obj->objectInterface)->unk20)(
        (char*)&obj->objectInterface,
        (char*)(Struct_140d192f0*)fnCall->Env,
        &tmp,
        val.data);
    s = tmp.strObj;
    if (--s->refCount == 0)
        GASStringNode_ReleaseNode(s);

    if (hasProp) {
        GASValue_ToStringImpl(val.data, &tmp.ll, (long long)(Struct_140d192f0*)fnCall->Env, -1, 0);
        s = tmp.strObj;
        int cmp = strcmp(s->pStr, "none");
        if (--s->refCount == 0)
            GASStringNode_ReleaseNode(s);
        if (cmp == 0) {
            styleOut->flags &= ~0x20u;
        } else {
            tmp.d = GASValue_ToNumber(&val, (char*)(Struct_140d192f0*)fnCall->Env);
            if ((tmp.u & 0x7FF0000000000000ULL) != 0x7FF0000000000000ULL) {
                uint32_t col = GASValue_ToUInt32(val.data, (char*)(Struct_140d192f0*)fnCall->Env);
                styleOut->flags |= 0x20u;
                styleOut->underlineColor = col | 0xFF000000u;
            }
        }
    }

    env = (Struct_140d192f0*)fnCall->Env;
    pool = ((Struct_140d967b0_unkF0*)env->stringContext)->stringManager;
    tmp.strObj = (Obj*)GASStringManager_CreateConstStringNode(pool, "underlineStyle", 14u, 0);
    ++tmp.strObj->refCount;
    hasProp = (*(GetMemberFn*)(obj->objectInterface)->unk20)(
        (char*)&obj->objectInterface,
        (char*)(Struct_140d192f0*)fnCall->Env,
        &tmp,
        val.data);
    s = tmp.strObj;
    if (--s->refCount == 0)
        GASStringNode_ReleaseNode(s);

    if (hasProp) {
        GASValue_ToStringImpl(val.data, &tmp.ll, (long long)(Struct_140d192f0*)fnCall->Env, -1, 0);
        Obj* styleObj = tmp.strObj;
        const char* cstr = styleObj->pStr;
        uint8_t flags;
        if (strcmp(cstr, "dotted") == 0) {
            flags = (styleOut->flags & 0xF8u) | 3u;
        } else if (strcmp(cstr, "single") == 0) {
            flags = (styleOut->flags & 0xF8u) | 1u;
        } else if (strcmp(cstr, "thick") == 0) {
            flags = (styleOut->flags & 0xF8u) | 2u;
        } else if (strcmp(cstr, "ditheredSingle") == 0) {
            flags = (styleOut->flags & 0xF8u) | 4u;
        } else {
            flags = styleOut->flags & 0xF8u;
            if (strcmp(cstr, "ditheredThick") == 0)
                flags |= 5u;
        }
        styleOut->flags = flags;
        if (--styleObj->refCount == 0)
            GASStringNode_ReleaseNode(styleObj);
    }

    GASValue_dtor(val.data);

    uint32_t rc = obj->refCount;
    if ((rc & 0x3FFFFFFu) != 0) {
        obj->refCount = rc - 1;
        GRefCountBaseGC_323_ReleaseInternal((char*)obj);
    }

    return (char*)styleOut;
}
