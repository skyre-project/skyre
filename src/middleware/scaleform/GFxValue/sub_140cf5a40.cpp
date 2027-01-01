// name: GFxValue::ObjectInterface::GetMember  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cf5a40 -- resolve + evaluate a value through a type object, writing the result into `var` (Papyrus-style
// tagged value: flags dword @+8, bit6 = "owns payload", payload released by sub_140cf6e60):
//   if (flag) { r = sub_140d37030(obj, *ctx); obj = r ? r+0x98 : fail; }  on fail: clear `var` (release if owned,
//   flags=0), return false.
//   kind = 0 (32-byte scratch `out`, dtor sub_140d0be30);  owner = (*(*ctx+0x58))->vfn[0xe0]();
//   rc = sub_140d09c80((*(owner+0xf0)+0x4f8), x); ++rc->+0x10;
//   ok = obj->vfn[0x20](obj, owner, &rc, &out); if (--rc->+0x10 == 0) sub_140d0a7e0(rc);
//   if (!ok) { clear var; ret = false } else { if (out.kind == 9) { fixup = 0; t=obj->vfn[0x10](); if (t-6 <= 0x26 &&
//   (q = sub_140d14790(obj))) fixup = q+0x20; t = obj->vfn[0x10](); if (t-2 <= 3 && (q = sub_140d14730(obj))) fixup = q+0x98;
//   sub_140d0cfe0(&out, owner, fixup, &out); } sub_140cf3700(*ctx, owner, &out, var); ret = true }
//   sub_140d0be30(&out); return ret.
// No EH frame in retail: explicit releases, no RAII.
#include "types/GFxASCharacter.h"
#include "types/GFxValue__ObjectInterface.h"
#include "types/GFxValue.h"

namespace {
// Struct_140cf5a40_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf5a40_r {
    unsigned char _pad_0[0x98];
    unsigned char objectInterface[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf5a40_r) == 0xA0, "Struct_140cf5a40_r layout");
}

namespace {
// Struct_140cf5a40_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf5a40_unk00 {
    unsigned char _pad_0[0x58];
    void* rootCharacter;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140cf5a40_unk00) == 0x60, "Struct_140cf5a40_unk00 layout");
}

namespace {
// Struct_140cf5a40_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf5a40_unkF0 {
    unsigned char _pad_0[0x4F8];
    void* unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140cf5a40_unkF0) == 0x500, "Struct_140cf5a40_unkF0 layout");
}

namespace {
// Struct_140cf5a40_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf5a40_owner {
    unsigned char _pad_0[0xF0];
    Struct_140cf5a40_unkF0* globalContext;  // F0  src: GUESS (low)
};
static_assert(sizeof(Struct_140cf5a40_owner) == 0xF8, "Struct_140cf5a40_owner layout");
}

namespace {
// Struct_140cf5a40_rc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf5a40_rc {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf5a40_rc) == 0x14, "Struct_140cf5a40_rc layout");
}
extern "C" char* GFxCharacterHandle_ResolveCharacter(void*, void*);  // 140d37030
extern "C" void GFxValue_ReleaseManagedValue(void*);  // 140cf6e60
extern "C" void* GASStringManager_CreateStringNode_09c80(void*, void*);  // 140d09c80
extern "C" void GASStringNode_ReleaseNode(void*);  // 140d0a7e0
extern "C" void* GASObjectInterface_ToASObject_14790(void*);  // 140d14790
extern "C" GFxASCharacter* GASObjectInterface_ToASCharacter_14730(void*);  // 140d14730
extern "C" void GASValue_GetPropertyValue(void*, void*, void*, void*);  // 140d0cfe0
extern "C" void GFxMovieRoot_ASValue2GFxValue(void*, void*, void*, void*);  // 140cf3700
extern "C" void GASValue_dtor(void*);  // 140d0be30

namespace {
struct VObj {
    void** vt;
};
struct Var {
    void* a;
    unsigned flags;
};
struct Out {
    char kind;
    char pad[31];
};
static __forceinline void ClearVar(char* var) {
    if (var) {
        if (((*(unsigned*)&((GFxValue*)var)->Type) >> 6) & 1)
            GFxValue_ReleaseManagedValue(var);
        *(unsigned*)&((GFxValue*)var)->Type = 0;
    }
}
}

extern "C" bool sub_140cf5a40(GFxValue__ObjectInterface* ctx, VObj* obj, void* x, char* var, bool flag) {
    if (flag) {
        Struct_140cf5a40_r* r = (Struct_140cf5a40_r*)GFxCharacterHandle_ResolveCharacter(obj, ctx->pMovieRoot);
        if (r == 0 || (obj = (VObj*)&r->objectInterface) == 0) {
            ClearVar(var);
            return false;
        }
    }
    Out out;
    out.kind = 0;
    VObj* q58 = (VObj*)((Struct_140cf5a40_unk00*)ctx->pMovieRoot)->rootCharacter;
    Struct_140cf5a40_owner* owner = (Struct_140cf5a40_owner*)((char* (*)(VObj*))q58->vt[0xe0 / 8])(q58);
    Struct_140cf5a40_rc* rc = (Struct_140cf5a40_rc*)GASStringManager_CreateStringNode_09c80(owner->globalContext->unk4F8, x);
    ++rc->refCount;
    bool ok = ((bool (*)(VObj*, void*, void*, void*))obj->vt[0x20 / 8])(obj, owner, &rc, &out);
    if (--rc->refCount == 0)
        GASStringNode_ReleaseNode(rc);
    bool ret;
    if (!ok) {
        ClearVar(var);
        ret = false;
    } else {
        if (out.kind == 9) {
            char* fixup = 0;
            int t = ((int (*)(VObj*))obj->vt[0x10 / 8])(obj);
            if ((unsigned)(t - 6) <= 0x26) {
                char* p = (char*)GASObjectInterface_ToASObject_14790(obj);
                if (p) fixup = p + 0x20;
            }
            t = ((int (*)(VObj*))obj->vt[0x10 / 8])(obj);
            if ((unsigned)(t - 2) <= 3) {
                char* p = (char*)GASObjectInterface_ToASCharacter_14730(obj);
                if (p) fixup = p + 0x98;
            }
            GASValue_GetPropertyValue(&out, owner, fixup, &out);
        }
        GFxMovieRoot_ASValue2GFxValue(ctx->pMovieRoot, owner, &out, var);
        ret = true;
    }
    GASValue_dtor(&out);
    return ret;
}
