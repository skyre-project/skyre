// name: GAS_GlobalScreenToWorld  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.720, 1 matched callees agree; declared void GAS_GlobalScreenToWorld(GASFnCall const &))
// sub_140d26240: Scaleform AS2 2D-to-3D point conversion method (reads x/y, calls vfunc +0x188, writes x/y/z)
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_GetMember_a0_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_GetMember_a0_2 {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
};
}

namespace {
// Struct_GetStringPool_env: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GetStringPool_env {
    unsigned char _pad_0[0xF0];
    char* unkF0;  // F0
};
}

namespace {
// Struct_GetStringPool_p1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GetStringPool_p1 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_GetMember_memberIfc: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GetMember_memberIfc {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_SetMember_a1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_SetMember_a1 {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
};
}

namespace {
// Struct_SetMember_xF0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SetMember_xF0 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_SetMember_memberIfc: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SetMember_memberIfc {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18
};
}

namespace {
// Struct_140d26240_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d26240_unk00 {
    unsigned char _pad_0[0x188];
    unsigned char unk188[0x8];  // 188  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d26240_unk00) == 0x190, "Struct_140d26240_unk00 layout");
}

namespace {
// Struct_140d26240_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d26240_obj {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d26240_obj) == 0x28, "Struct_140d26240_obj layout");
}

namespace {
// Struct_140d26240_dispObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d26240_dispObj {
    Struct_140d26240_unk00* unk00;  // 00
    unsigned char _pad_8[0xA8];
    float xScale;                        // B0  src: GUESS (medium)
    float yScale;                        // B4  src: GUESS (medium)
    float xOffset;                        // B8  src: GUESS (medium)
    float yOffset;                        // BC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d26240_dispObj) == 0xC0, "Struct_140d26240_dispObj layout");
}

namespace {
struct Obj {
    char pad[0x10];
    int refCount;
};

}  // compile_fix: to global scope
extern "C" void GASValue_dtor(char* a);  // 140d0be30
namespace {
struct Val {
    unsigned char type;
    char pad[7];
    double num;
    char tail[16];
    __forceinline Val() : type(0) {}
    __forceinline explicit Val(double d) : type(3), num(d) {}
    __forceinline ~Val() {
        GASValue_dtor((char*)this);
    }
};

}  // compile_fix: to global scope
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
namespace {
struct ASStringPtr {
    Obj* p;
    __forceinline ASStringPtr(Obj* o) : p(o) {
        ++p->refCount;
    }
    __forceinline ~ASStringPtr() {
        if (--p->refCount == 0)
            GASStringNode_ReleaseNode(p);
    }
};
}  // namespace

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char* GASFnCall_Arg(void* self, unsigned int idx);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0

namespace {
__forceinline char* GetStringPool(char* fnCall) {
    char* env = ((Struct_GetMember_a0_2*)fnCall)->unk30;
    char* p1 = ((Struct_GetStringPool_env*)env)->unkF0;
    return ((Struct_GetStringPool_p1*)p1)->unk4F8;
}

__forceinline bool GetMember(char* obj, char* fnCall, const char* name, Val* outVal) {
    ASStringPtr str((Obj*)GASStringManager_CreateConstStringNode(GetStringPool(fnCall), name, 1, 0));
    char* memberIfc = (char*)&((Struct_140d26240_obj*)obj)->unk20[0];
    char* env = ((Struct_GetMember_a0_2*)fnCall)->unk30;
    typedef bool(__fastcall * GetMemberFn)(char*, char*, Obj**, Val*);
    GetMemberFn fn = *(GetMemberFn*)&((Struct_GetMember_memberIfc*)(*(char**)memberIfc))->unk20[0];
    return fn(memberIfc, env, &str.p, outVal);
}

__forceinline void SetMember(char* obj, char* fnCall, const char* name, float fval) {
    char* env = ((Struct_SetMember_a1*)fnCall)->unk30;
    Val v((double)fval);
    unsigned char flags = 0;
    ASStringPtr str((Obj*)GASStringManager_CreateConstStringNode(((Struct_SetMember_xF0*)(((Struct_GetStringPool_env*)env)->unkF0))->unk4F8, name, 1, 0));
    char* memberIfc = (char*)&((Struct_140d26240_obj*)obj)->unk20[0];
    typedef void(__fastcall * SetMemberFn)(char*, char*, Obj**, Val*, unsigned char*);
    SetMemberFn fn = *(SetMemberFn*)&((Struct_SetMember_memberIfc*)(*(char**)memberIfc))->unk18[0];
    fn(memberIfc, ((Struct_SetMember_a1*)fnCall)->unk30, &str.p, &v, &flags);
}
}  // namespace

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d26240(GASFnCall* fnCall /* src: GUESS (high) */) {
    if (fnCall->NArgs != 1)
        return;

    GASEnvironment* env = fnCall->Env;
    char* target = (char*)env->Target;
    typedef char*(__fastcall * GetDispObjFn)(char*);
    Struct_140d26240_dispObj* dispObj = (Struct_140d26240_dispObj*)(*(GetDispObjFn*)(*(char**)target + 0xA8))(target);

    char* textSlot = GASFnCall_Arg(fnCall, 0);
    Struct_140d26240_obj* obj = (Struct_140d26240_obj*)GASValue_ToObject(textSlot, (long long*)fnCall->Env);
    if (!obj)
        return;

    obj->refCount = (obj->refCount + 1) & 0x8FFFFFFFu;

    {
        Val propVal;
        bool hasCoord = false;
        float x;
        float y;

        if (GetMember((char*)obj, (char*)fnCall, "x", &propVal)) {
            double d = GASValue_ToNumber(&propVal, (char*)fnCall->Env);
            hasCoord = true;
            x = ((float)d - dispObj->xOffset) / dispObj->xScale;
        }

        if (GetMember((char*)obj, (char*)fnCall, "y", &propVal)) {
            double d = GASValue_ToNumber(&propVal, (char*)fnCall->Env);
            y = ((float)d - dispObj->yOffset) / dispObj->yScale;
            hasCoord = true;
        }

        if (hasCoord) {
            float outPt[3];
            typedef bool(__fastcall * TransformFn)(char*, float*, float, float, int);
            TransformFn tf = *(TransformFn*)(dispObj->unk00)->unk188;
            if (tf((char*)dispObj, outPt, x, y, 0)) {
                SetMember((char*)obj, (char*)fnCall, "x", outPt[0]);
                SetMember((char*)obj, (char*)fnCall, "y", outPt[1]);
                SetMember((char*)obj, (char*)fnCall, "z", outPt[2]);
            }
        }
    }

    unsigned int rc = obj->refCount;
    if ((rc & 0x3FFFFFFu) != 0) {
        obj->refCount = rc - 1;
        GRefCountBaseGC_323_ReleaseInternal((char*)obj);
    }
}
