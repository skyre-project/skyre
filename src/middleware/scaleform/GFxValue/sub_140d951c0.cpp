// name: GASTextFieldProto::MakeStyle  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.955, 3 matched callees agree; declared static void GASTextFieldProto::MakeStyle(GASFnCall const &,GFxTextHighlightInfo const &))
// sub_140d951c0: constructs a Scaleform GASObject with underlineStyle, underlineColor, backgroundColor, and textColor properties
#include "types/GFxTextHighlightInfo.h"
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/Struct_140d951c0.h"
#include "types/GASObject.h"
#include <stddef.h>
#include <stdint.h>
#include <string.h>

namespace {
// Struct_140d951c0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d951c0_unkF0 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140d951c0_unkF0) == 0x500, "Struct_140d951c0_unkF0 layout");
}

namespace {
// Struct_140d951c0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d951c0_unk20 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d951c0_unk20) == 0x58, "Struct_140d951c0_unk20 layout");
}

namespace {
// Struct_140d951c0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d951c0_ctx {
    unsigned char _pad_0[0xF0];
    GASGlobalContext* gstate;  // F0  src: GUESS (low)
};
static_assert(sizeof(Struct_140d951c0_ctx) == 0xF8, "Struct_140d951c0_ctx layout");
}

namespace {
struct Obj {
    char pad[0x10];
    int refCount;
};

struct GASValue {
    unsigned char type;
    char pad[7];
    union {
        double num;
        void* ptr;
    } u;
    char pad2[8];
};
}  // namespace

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50

extern "C" void sub_140d951c0(Struct_140d951c0* ctxHolder /* src: GUESS (medium) */, const GFxTextHighlightInfo* highlightInfo /* src: GUESS (medium) */) {
    Struct_140d951c0_ctx* ctx = (Struct_140d951c0_ctx*)ctxHolder->environment;
    GASGlobalContext* gstate = ctx->gstate;
    void* heap = gstate->pHeap;
    void** mem = (*(void** (**)(void*, size_t, size_t))(*(char**)heap + 0x50))(heap, 0x68, 0);
    GASObject* obj;
    if (mem)
        obj = (GASObject*)GASObject_ctor_10f50(mem, (char*)ctxHolder->environment);
    else
        obj = 0;

    unsigned char flags = highlightInfo->Flags;
    if ((flags & 7) != 0) {
        const char* styleStr = 0;
        switch (flags & 7) {
        case 1:
            styleStr = "single";
            break;
        case 2:
            styleStr = "thick";
            break;
        case 3:
            styleStr = "dotted";
            break;
        case 4:
            styleStr = "ditheredSingle";
            break;
        case 5:
            styleStr = "ditheredThick";
            break;
        default:
            goto after_style;
        }

        GASEnvironment* ctx1 = (GASEnvironment*)ctxHolder->environment;
        char* pool1 = ((Struct_140d951c0_unkF0 *)ctx1->StringContext_pContext)->unk4F8;
        Obj* strNode = (Obj*)GASStringManager_CreateConstStringNode(pool1, styleStr, strlen(styleStr), 0);
        char propFlags = 0;
        ++strNode->refCount;

        GASValue val;
        val.type = 5;
        val.u.ptr = strNode;
        ++strNode->refCount;

        GASEnvironment* ctx2 = (GASEnvironment*)ctxHolder->environment;
        char* pool2 = (char *)ctx2->StringContext_pContext->StringManager;
        Obj* nameNode = (Obj*)GASStringManager_CreateConstStringNode(pool2, "underlineStyle", 14, 0);
        ++nameNode->refCount;

        (*(void (**)(char*, char*, Obj**, GASValue*, char*))((Struct_140d951c0_unk20*)obj->objectInterfaceVtable)->unk50)(
            (char*)&obj->objectInterfaceVtable,
            (char*)&ctx2->StringContext_pContext,
            &nameNode,
            &val,
            &propFlags);

        if (--nameNode->refCount == 0)
            GASStringNode_ReleaseNode(nameNode);
        GASValue_dtor((char*)&val);
        if (--strNode->refCount == 0)
            GASStringNode_ReleaseNode(strNode);
    }

after_style:
    if (((const unsigned char)highlightInfo->Flags & 0x20) != 0) {
        unsigned int color = *(const unsigned int*)&highlightInfo->UnderlineColor & 0xFFFFFF;
        GASEnvironment* ctx2 = (GASEnvironment*)ctxHolder->environment;
        GASValue val;
        val.type = 3;
        char propFlags = 0;
        val.u.num = (double)(int64_t)color;

        char* pool = (char *)ctx2->StringContext_pContext->StringManager;
        Obj* nameNode = (Obj*)GASStringManager_CreateConstStringNode(pool, "underlineColor", 14, 0);
        ++nameNode->refCount;

        (*(void (**)(char*, char*, Obj**, GASValue*, char*))((Struct_140d951c0_unk20*)obj->objectInterfaceVtable)->unk50)(
            (char*)&obj->objectInterfaceVtable,
            (char*)&ctx2->StringContext_pContext,
            &nameNode,
            &val,
            &propFlags);

        if (--nameNode->refCount == 0)
            GASStringNode_ReleaseNode(nameNode);
        GASValue_dtor((char*)&val);
    }

    if (((const unsigned char)highlightInfo->Flags & 8) != 0) {
        unsigned int color = *(const unsigned int*)((const char*)highlightInfo + 0) & 0xFFFFFF;
        GASEnvironment* ctx2 = (GASEnvironment*)ctxHolder->environment;
        GASValue val;
        val.type = 3;
        char propFlags = 0;
        val.u.num = (double)(int64_t)color;

        char* pool = (char *)ctx2->StringContext_pContext->StringManager;
        Obj* nameNode = (Obj*)GASStringManager_CreateConstStringNode(pool, "backgroundColor", 15, 0);
        ++nameNode->refCount;

        (*(void (**)(char*, char*, Obj**, GASValue*, char*))((Struct_140d951c0_unk20*)obj->objectInterfaceVtable)->unk50)(
            (char*)&obj->objectInterfaceVtable,
            (char*)&ctx2->StringContext_pContext,
            &nameNode,
            &val,
            &propFlags);

        if (--nameNode->refCount == 0)
            GASStringNode_ReleaseNode(nameNode);
        GASValue_dtor((char*)&val);
    }

    if (((const unsigned char)highlightInfo->Flags & 0x10) != 0) {
        unsigned int color = *(const unsigned int*)&highlightInfo->TextColor & 0xFFFFFF;
        GASEnvironment* ctx2 = (GASEnvironment*)ctxHolder->environment;
        GASValue val;
        val.type = 3;
        char propFlags = 0;
        val.u.num = (double)(int64_t)color;

        char* pool = (char *)ctx2->StringContext_pContext->StringManager;
        Obj* nameNode = (Obj*)GASStringManager_CreateConstStringNode(pool, "textColor", 9, 0);
        ++nameNode->refCount;

        (*(void (**)(char*, char*, Obj**, GASValue*, char*))((Struct_140d951c0_unk20*)obj->objectInterfaceVtable)->unk50)(
            (char*)&obj->objectInterfaceVtable,
            (char*)&ctx2->StringContext_pContext,
            &nameNode,
            &val,
            &propFlags);

        if (--nameNode->refCount == 0)
            GASStringNode_ReleaseNode(nameNode);
        GASValue_dtor((char*)&val);
    }

    GASValue_SetAsObject((char*)ctxHolder->unk08, (char*)obj);
    if (obj) {
        int rc = obj->RefCount;
        if ((rc & 0x3FFFFFF) != 0) {
            obj->RefCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)obj);
        }
    }
}
