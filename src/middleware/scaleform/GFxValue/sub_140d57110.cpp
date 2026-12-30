// name: GFx_SpriteGetRect  // src: GUESS (confidence: medium) (ActionScript getRect: as getBounds, without the width of the lines)
// sub_140d57110: Scaleform GFx MovieClip.getBounds implementation
#include "types/GFxSprite.h"
#include "types/GFxASCharacter.h"
#include "types/GASEnvironment.h"
#include "types/GASObject.h"
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d57110_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d57110_target {
    unsigned char _pad_0[0x98];
    unsigned char objectInterface[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d57110_target) == 0xA0, "Struct_140d57110_target layout");
}

namespace {
// Struct_140d57110_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d57110_unkF0 {
    unsigned char _pad_0[0x520];
    void* heap;  // 520  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d57110_unkF0) == 0x528, "Struct_140d57110_unkF0 layout");
}

namespace {
// Struct_140d57110_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d57110_unk20 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d57110_unk20) == 0x58, "Struct_140d57110_unk20 layout");
}

namespace {
// Struct_140d57110_a1_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d57110_a1::unk30; class not known)
struct Struct_140d57110_a1_unk30 {
    unsigned char _pad_0[0xF0];
    unsigned char unkF0[0x8];  // F0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d57110_a1_unk30) == 0xF8, "Struct_140d57110_a1_unk30 layout");
}

namespace {
// Struct_140d57110_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASFnCall at the same offsets
struct Struct_140d57110_a1 {
    unsigned char _pad_0[0x8];
    void* Result;  // 08
    unsigned char _pad_10[0x20];
    Struct_140d57110_a1_unk30* Env;   // 30
    int NArgs;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140d57110_a1) == 0x40, "Struct_140d57110_a1 layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GMatrix2D_EncloseTransform(float* self, float* result, float* rect);  // 140d035f0
extern "C" float* GMatrix2D_Prepend(float* a, const float* b);  // 140d039e0
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" float* GMatrix2D_SetInverse(float* a, const float* b);  // 140d03ac0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char* GASFnCall_Arg(char* self, unsigned int depth);  // 140d0c7f0
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" GFxASCharacter* GASValue_ToASCharacter(char* v, void* x);  // 140d0dda0
extern "C" void** GASObject_ctor_10f50(void** self, GASEnvironment* ctx);  // 140d10f50
extern "C" GFxSprite* GASObjectInterface_ToSprite_14810(void** self);  // 140d14810
extern "C" void GFxCharacter_GetWorldMatrix_35960(char* self, unsigned* out);  // 140d35960
extern "C" GFxSprite* GFx_SpriteGetTarget(char* self);  // 140d606c0

namespace {

struct GRectF {
    float left;
    float top;
    float right;
    float bottom;
};

struct GASValueOrMatrix {
    union {
        unsigned long long mat[3];
        struct {
            char type;
            char pad[7];
            double num;
            unsigned long long extra;
        } val;
    };
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d57110(Struct_140d57110_a1* fnCall /* src: GUESS (medium) */) {
    char* ownSprite = (char*)GFx_SpriteGetTarget((char*)fnCall);
    char* ownCharacter = ownSprite;
    if (!ownSprite)
        return;

    Struct_140d57110_target* target = (Struct_140d57110_target*)ownSprite;
    if (fnCall->NArgs > 0) {
        char* targetArgument = GASFnCall_Arg((char*)fnCall, 0);
        target = (Struct_140d57110_target*)GASValue_ToASCharacter(targetArgument, fnCall->Env);
    }

    GASObject* boundsObject = 0;
    char* targetSprite = target ? (char*)GASObjectInterface_ToSprite_14810((void**)&target->objectInterface) : 0;

    GRectF bounds = {0.0f, 0.0f, 0.0f, 0.0f};
    float mat[6];
    float tmpMat[6];
    GASValueOrMatrix u;

    GFxMatrix2D_SetIdentity((unsigned long long*)mat);
    if (targetSprite) {
        if (targetSprite != ownCharacter) {
            GFxMatrix2D_SetIdentity((unsigned long long*)tmpMat);
            GFxCharacter_GetWorldMatrix_35960(targetSprite, (unsigned*)tmpMat);
            GMatrix2D_SetInverse(mat, tmpMat);
            GFxMatrix2D_SetIdentity((unsigned long long*)tmpMat);
            GFxCharacter_GetWorldMatrix_35960(ownCharacter, (unsigned*)tmpMat);
            GMatrix2D_Prepend(mat, tmpMat);
        }
        GFxMatrix2D_SetIdentity(u.mat);
        typedef float*(__fastcall * GetBoundsFn)(char*, float*, unsigned long long*);
        float* rect = (*(GetBoundsFn*)(*(char**)ownCharacter + 0x80))(ownCharacter, tmpMat, u.mat);
        GMatrix2D_EncloseTransform(mat, &bounds.left, rect);
    }

    GASEnvironment* env = (GASEnvironment*)fnCall->Env;
    void* heap = ((Struct_140d57110_unkF0*)(*(int64_t*)&env->StringContext_pContext))->heap;
    typedef void**(__fastcall * AllocFn)(void*, size_t, size_t);
    void** mem = (*(AllocFn*)(*(char**)heap + 0x50))(heap, 0x68, 0);
    if (mem)
        boundsObject = (GASObject*)GASObject_ctor_10f50(mem, env);

    char** psc = (char**)&fnCall->Env->unkF0;
    typedef void(__fastcall * SetMemberFn)(char*, char**, char*, void*, char*);
    char flags;

    u.val.type = 3;
    flags = 0;
    u.val.num = (double)bounds.left / 20.0;
    (*(SetMemberFn*)((Struct_140d57110_unk20*)boundsObject->objectInterfaceVtable)->unk50)((char*)&boundsObject->objectInterfaceVtable, psc, *psc + 0x428, &u, &flags);
    GASValue_dtor((char*)&u);

    u.val.type = 3;
    flags = 0;
    u.val.num = (double)bounds.right / 20.0;
    (*(SetMemberFn*)((Struct_140d57110_unk20*)boundsObject->objectInterfaceVtable)->unk50)((char*)&boundsObject->objectInterfaceVtable, psc, *psc + 0x430, &u, &flags);
    GASValue_dtor((char*)&u);

    u.val.type = 3;
    flags = 0;
    u.val.num = (double)bounds.top / 20.0;
    (*(SetMemberFn*)((Struct_140d57110_unk20*)boundsObject->objectInterfaceVtable)->unk50)((char*)&boundsObject->objectInterfaceVtable, psc, *psc + 0x438, &u, &flags);
    GASValue_dtor((char*)&u);

    u.val.type = 3;
    flags = 0;
    u.val.num = (double)bounds.bottom / 20.0;
    (*(SetMemberFn*)((Struct_140d57110_unk20*)boundsObject->objectInterfaceVtable)->unk50)((char*)&boundsObject->objectInterfaceVtable, psc, *psc + 0x440, &u, &flags);
    GASValue_dtor((char*)&u);

    GASValue_SetAsObject((char*)fnCall->Result, (char*)boundsObject);
    unsigned int rc = boundsObject->RefCount;
    if ((rc & 0x3FFFFFF) != 0) {
        boundsObject->RefCount = rc - 1;
        GRefCountBaseGC_323_ReleaseInternal((char*)boundsObject);
    }
}
