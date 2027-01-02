// name: GASTextFieldProto::ParseStyle  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.852, 3 matched callees agree; declared static GFxTextHighlightInfo GASTextFieldProto::ParseStyle(GASFnCall const &,unsigned int,GFxTextHighlightInfo const &))
// sub_140d967b0: parses custom text selection colors and underline style from an AS2 object
#include "types/GASFnCall.h"
#include "types/GFxTextHighlightInfo.h"
#include "types/GASObject.h"
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>

namespace {
// Struct_140d967b0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d967b0_unk20 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d967b0_unk20) == 0x28, "Struct_140d967b0_unk20 layout");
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

extern "C" char* sub_140d967b0(GFxTextHighlightInfo* styleOut /* src: GUESS (medium) */, GASFnCall* fnCall /* src: GUESS (medium) */, int depth /* src: GUESS (medium) */, const GFxTextHighlightInfo* current /* src: GUESS (low) */) {
    styleOut->BackgroundColor = current->BackgroundColor;
    styleOut->TextColor = current->TextColor;
    styleOut->UnderlineColor = current->UnderlineColor;
    styleOut->Flags = current->Flags;

    if ((*(int32_t*)&fnCall->NArgs) < 1)
        return (char*)styleOut;

    char* argVal = GASFnCall_Arg(fnCall, depth);
    GASObject* obj = (GASObject*)GASValue_ToObject(argVal, (long long*)(GASEnvironment*)fnCall->Env);
    if (!obj)
        return (char*)styleOut;

    Val val;
    val.data[0] = 0;
    obj->RefCount = (obj->RefCount + 1) & 0x8FFFFFFFu;

    union {
        Obj* strObj;
        long long ll;
        double d;
        uint64_t u;
    } tmp;

    using GetMemberFn = bool(__fastcall*)(char*, char*, void*, char*);

    GASEnvironment* env = fnCall->Env;
    char* pool = (char *)env->StringContext_pContext->StringManager;
    tmp.strObj = (Obj*)GASStringManager_CreateConstStringNode(pool, "textColor", 9u, 0);
    ++tmp.strObj->refCount;
    bool hasProp = (*(GetMemberFn*)(((Struct_140d967b0_unk20 *)obj->objectInterfaceVtable))->unk20)(
        (char*)&obj->objectInterfaceVtable,
        (char*)(GASEnvironment*)fnCall->Env,
        &tmp,
        val.data);
    Obj* s = tmp.strObj;
    if (--s->refCount == 0)
        GASStringNode_ReleaseNode(s);

    if (hasProp) {
        GASValue_ToStringImpl(val.data, &tmp.ll, (long long)fnCall->Env, -1, 0);
        s = tmp.strObj;
        int cmp = strcmp(s->pStr, "none");
        if (--s->refCount == 0)
            GASStringNode_ReleaseNode(s);
        if (cmp == 0) {
            styleOut->Flags &= ~0x10u;
        } else {
            tmp.d = GASValue_ToNumber(&val, (char*)(GASEnvironment*)fnCall->Env);
            if ((tmp.u & 0x7FF0000000000000ULL) != 0x7FF0000000000000ULL) {
                uint32_t col = GASValue_ToUInt32(val.data, (char*)(GASEnvironment*)fnCall->Env);
                styleOut->Flags |= 0x10u;
                styleOut->TextColor = col | 0xFF000000u;
            }
        }
    }

    env = fnCall->Env;
    pool = (char *)env->StringContext_pContext->StringManager;
    tmp.strObj = (Obj*)GASStringManager_CreateConstStringNode(pool, "backgroundColor", 15u, 0);
    ++tmp.strObj->refCount;
    hasProp = (*(GetMemberFn*)(((Struct_140d967b0_unk20 *)obj->objectInterfaceVtable))->unk20)(
        (char*)&obj->objectInterfaceVtable,
        (char*)(GASEnvironment*)fnCall->Env,
        &tmp,
        val.data);
    s = tmp.strObj;
    if (--s->refCount == 0)
        GASStringNode_ReleaseNode(s);

    if (hasProp) {
        GASValue_ToStringImpl(val.data, &tmp.ll, (long long)fnCall->Env, -1, 0);
        s = tmp.strObj;
        int cmp = strcmp(s->pStr, "none");
        if (--s->refCount == 0)
            GASStringNode_ReleaseNode(s);
        if (cmp == 0) {
            styleOut->Flags &= ~0x08u;
        } else {
            tmp.d = GASValue_ToNumber(&val, (char*)(GASEnvironment*)fnCall->Env);
            if ((tmp.u & 0x7FF0000000000000ULL) != 0x7FF0000000000000ULL) {
                uint32_t col = GASValue_ToUInt32(val.data, (char*)(GASEnvironment*)fnCall->Env);
                styleOut->Flags |= 0x08u;
                styleOut->BackgroundColor = col | 0xFF000000u;
            }
        }
    }

    env = fnCall->Env;
    pool = (char *)env->StringContext_pContext->StringManager;
    tmp.strObj = (Obj*)GASStringManager_CreateConstStringNode(pool, "underlineColor", 14u, 0);
    ++tmp.strObj->refCount;
    hasProp = (*(GetMemberFn*)(((Struct_140d967b0_unk20 *)obj->objectInterfaceVtable))->unk20)(
        (char*)&obj->objectInterfaceVtable,
        (char*)(GASEnvironment*)fnCall->Env,
        &tmp,
        val.data);
    s = tmp.strObj;
    if (--s->refCount == 0)
        GASStringNode_ReleaseNode(s);

    if (hasProp) {
        GASValue_ToStringImpl(val.data, &tmp.ll, (long long)fnCall->Env, -1, 0);
        s = tmp.strObj;
        int cmp = strcmp(s->pStr, "none");
        if (--s->refCount == 0)
            GASStringNode_ReleaseNode(s);
        if (cmp == 0) {
            styleOut->Flags &= ~0x20u;
        } else {
            tmp.d = GASValue_ToNumber(&val, (char*)(GASEnvironment*)fnCall->Env);
            if ((tmp.u & 0x7FF0000000000000ULL) != 0x7FF0000000000000ULL) {
                uint32_t col = GASValue_ToUInt32(val.data, (char*)(GASEnvironment*)fnCall->Env);
                styleOut->Flags |= 0x20u;
                styleOut->UnderlineColor = col | 0xFF000000u;
            }
        }
    }

    env = fnCall->Env;
    pool = (char *)env->StringContext_pContext->StringManager;
    tmp.strObj = (Obj*)GASStringManager_CreateConstStringNode(pool, "underlineStyle", 14u, 0);
    ++tmp.strObj->refCount;
    hasProp = (*(GetMemberFn*)(((Struct_140d967b0_unk20 *)obj->objectInterfaceVtable))->unk20)(
        (char*)&obj->objectInterfaceVtable,
        (char*)(GASEnvironment*)fnCall->Env,
        &tmp,
        val.data);
    s = tmp.strObj;
    if (--s->refCount == 0)
        GASStringNode_ReleaseNode(s);

    if (hasProp) {
        GASValue_ToStringImpl(val.data, &tmp.ll, (long long)fnCall->Env, -1, 0);
        Obj* styleObj = tmp.strObj;
        const char* cstr = styleObj->pStr;
        uint8_t flags;
        if (strcmp(cstr, "dotted") == 0) {
            flags = (styleOut->Flags & 0xF8u) | 3u;
        } else if (strcmp(cstr, "single") == 0) {
            flags = (styleOut->Flags & 0xF8u) | 1u;
        } else if (strcmp(cstr, "thick") == 0) {
            flags = (styleOut->Flags & 0xF8u) | 2u;
        } else if (strcmp(cstr, "ditheredSingle") == 0) {
            flags = (styleOut->Flags & 0xF8u) | 4u;
        } else {
            flags = styleOut->Flags & 0xF8u;
            if (strcmp(cstr, "ditheredThick") == 0)
                flags |= 5u;
        }
        styleOut->Flags = flags;
        if (--styleObj->refCount == 0)
            GASStringNode_ReleaseNode(styleObj);
    }

    GASValue_dtor(val.data);

    uint32_t rc = obj->RefCount;
    if ((rc & 0x3FFFFFFu) != 0) {
        obj->RefCount = rc - 1;
        GRefCountBaseGC_323_ReleaseInternal((char*)obj);
    }

    return (char*)styleOut;
}
