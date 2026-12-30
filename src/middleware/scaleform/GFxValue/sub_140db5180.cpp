// name: GASNumberObject::InvokePrimitiveMethod  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.672, 5 matched callees agree; declared bool GASNumberObject::InvokePrimitiveMethod(GASFnCall const &,GASString const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatch on type-id match; calls vtbl+0x58 resolver, then vtbl+0x50 handler with refcount release. Returns 1 on success.
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/Struct_140db5180.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140db5180_unk2C0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db5180_unk2C0 {
    unsigned char _pad_0[0x8];
    unsigned long long lowercaseNode;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db5180_unk2C0) == 0x10, "Struct_140db5180_unk2C0 layout");
}

namespace {
// Struct_140db5180_v23: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db5180_v23 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db5180_v23) == 0x14, "Struct_140db5180_v23 layout");
}

namespace {
// Struct_140db5180_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db5180_obj {
    unsigned char _pad_0[0x8];
    unsigned long long lowercaseNode;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db5180_obj) == 0x10, "Struct_140db5180_obj layout");
}
typedef unsigned long long u64;

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASString_ResolveLowercase_Impl(u64* self);  // 140d0aa20
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" long long* GASValue_ToFunction(char* src, long long* dst, void* environment);  // 140d0df40: a3: retail r8, passed through to sub_140d0d4c0

extern "C" char sub_140db5180(GASFnCall* fnCall, u64* methodName) {
    struct Frame {
        char* v22;
        char* v23;
        unsigned char v24;
        unsigned char pad[7];
        unsigned char v25[40];
    } f;
    GASEnvironment* rax;
    char* r14;
    Struct_140db5180_obj* obj;
    Struct_140db5180* rbx;
    GASValue* rb;
    bool z;
    unsigned char resultFlags;

    rax = fnCall->Env;
    r14 = (char*)fnCall->ThisPtr;
    obj = (Struct_140db5180_obj*)*methodName;
    rbx = (Struct_140db5180*)rax->StringContext_pContext;
    if ((unsigned char)(char)rax->StringContext_SWFVersion <= 6) {
        if (!obj->lowercaseNode) {
            GASString_ResolveLowercase_Impl((u64*)obj);
            obj = (Struct_140db5180_obj*)*methodName;
        }
        z = ((Struct_140db5180_unk2C0*)rbx->unk2C0)->lowercaseNode == (u64)obj->lowercaseNode;
    } else {
        z = (char*)rbx->unk2C0 == (char*)obj;
    }
    if (!z) {
        rax = fnCall->Env;
        rbx = (Struct_140db5180*)rax->StringContext_pContext;
        if ((unsigned char)(char)rax->StringContext_SWFVersion <= 6) {
            if (!obj->lowercaseNode) {
                GASString_ResolveLowercase_Impl((u64*)obj);
                obj = (Struct_140db5180_obj*)*methodName;
            }
            z = ((Struct_140db5180_unk2C0*)rbx->unk2C8)->lowercaseNode == (u64)obj->lowercaseNode;
        } else {
            z = (char*)rbx->unk2C8 == (char*)obj;
        }
        if (!z)
            goto LABEL_31;
    }

    f.v25[0] = 0;
    if (!r14)
        r14 = (char*)0x20;
    if (!(*(unsigned char (**)(char*, char*, u64*, unsigned char*))(*(char**)r14 + 0x58))(
            r14, (char*)&fnCall->Env->StringContext_pContext, methodName, f.v25)) {
    LABEL_30:
        GASValue_dtor((char*)f.v25);
    LABEL_31:
        rb = fnCall->Result;
        GASValue_DropRefs(rb);
        rb->T = 0;
        return 0;
    }

    GASValue_ToFunction((char*)f.v25, (long long*)&f.v22, fnCall->Env);  // retail r8 = [a1+0x30]
    if (!f.v22) {
        f.v22 = 0;
        if ((f.v24 & 1) == 0) {
            if (f.v23) {
                int unk10 = ((Struct_140db5180_v23*)f.v23)->refCount;
                if ((unk10 & 0x3FFFFFF) != 0) {
                    ((Struct_140db5180_v23*)f.v23)->refCount = unk10 - 1;
                    GRefCountBaseGC_323_ReleaseInternal(f.v23);
                }
            }
        }
        goto LABEL_30;
    }

    (*(void (**)(void*, char*, void*, unsigned long long))(*(char**)f.v22 + 0x50))(f.v22, (char*)fnCall, f.v23, 0);
    resultFlags = f.v24;
    if ((f.v24 & 2) == 0) {
        if (f.v22) {
            int unk10 = ((Struct_140db5180_v23*)f.v22)->refCount;
            if ((unk10 & 0x3FFFFFF) != 0) {
                ((Struct_140db5180_v23*)f.v22)->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal(f.v22);
                resultFlags = f.v24;
            }
        }
    }
    f.v22 = 0;
    if ((resultFlags & 1) == 0) {
        if (f.v23) {
            int unk10 = ((Struct_140db5180_v23*)f.v23)->refCount;
            if ((unk10 & 0x3FFFFFF) != 0) {
                ((Struct_140db5180_v23*)f.v23)->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal(f.v23);
            }
        }
    }
    f.v23 = 0;
    GASValue_dtor((char*)f.v25);
    return 1;
}
