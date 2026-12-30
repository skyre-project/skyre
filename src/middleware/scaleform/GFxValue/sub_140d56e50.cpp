// name: GFx_SpriteGetBounds  // src: GUESS (confidence: medium) (ActionScript getBounds: the clip's box in the coordinates of a given clip, as an object)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d56e50 -- MovieClip.getBounds([targetCoordinateSpace]) native method.
//   clip = sub_140d606c0(a1); target = arg0 resolved (sub_140d0dda0) -> its primary (sub_140d14810(t+0x98)),
//   or, with no args, the clip itself.  Builds the clip-to-target matrix (v25) when the target differs, gets
//   the clip's bounds through its vfunc +0x68 (identity matrix in), transforms the rect (sub_140d035f0) and
//   returns a new 0x68-byte object (sub_140d10f50) with four number properties set through the interface
//   vfunc +0x50 at ctx+0xf0 offsets 0x428 (xMin), 0x430 (xMax), 0x438 (yMin), 0x440 (yMax), each = twips / 20.0.
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include "types/GASObject.h"
#include "types/GASGlobalContext.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d56e50_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d56e50_v2 {
    unsigned char _pad_0[0x98];
    unsigned char objectInterface[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d56e50_v2) == 0xA0, "Struct_140d56e50_v2 layout");
}

extern "C" long long GFx_SpriteGetTarget(GASFnCall* self);  // 140d606c0
extern "C" void* GASFnCall_Arg(char* self, int i);  // 140d0c7f0
extern "C" long long GASValue_ToASCharacter(void* v, void* x);  // 140d0dda0
extern "C" void** GASObjectInterface_ToSprite_14810(void** self);  // 140d14810
extern "C" void GFxMatrix2D_SetIdentity(void* m);  // 140d03aa0
extern "C" void GFxCharacter_GetWorldMatrix_35960(char* self, unsigned* out);  // 140d35960
extern "C" void GMatrix2D_SetInverse(void* a, void* b);  // 140d03ac0
extern "C" float* GMatrix2D_Prepend(float* a, const float* b);  // 140d039e0
extern "C" void GMatrix2D_EncloseTransform(float* self, float* result, float* rect);  // 140d035f0
extern "C" void* GASObject_ctor_10f50(void* self, char* ctx);  // 140d10f50
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80

namespace {
struct Num {  // number variant (type 3), double at +8
    unsigned char type;
    char pad[7];
    double d;
    char rest[16];
};
typedef void (*IfaceFn)(void* self, void* ctxHolder, void* name, void* var, unsigned char* mode);
typedef float* (*Vf68)(void* self, void* outRect, void* matrix);
typedef void* (*Alloc)(void* heap, long long size, long long z);

inline void setNum(char* v5, long long* holder, long long nameOff, float twips) {
    unsigned char mode = 0;
    Num v;
    v.type = 3;
    v.d = (double)twips / 20.0;
    (*(IfaceFn*)(*(char**)&((GASObject*)v5)->objectInterfaceVtable + 0x50))((char*)&((GASObject*)v5)->objectInterfaceVtable, holder, (void*)(*holder + nameOff), &v, &mode);
    GASValue_dtor((char*)&v);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d56e50(GASFnCall* fnCall) {
    Struct_140d56e50_v2* result = (Struct_140d56e50_v2*)GFx_SpriteGetTarget(fnCall);
    char* ownSprite = (char*)result;
    if (result) {
        if (fnCall->NArgs > 0) {
            void* targetArgument = GASFnCall_Arg((char*)fnCall, 0);
            result = (Struct_140d56e50_v2*)(GASValue_ToASCharacter(targetArgument, fnCall->Env));
        }
        GASObject* object = 0;
        char* targetSprite;
        if (result)
            targetSprite = (char*)GASObjectInterface_ToSprite_14810((void**)&result->objectInterface);
        else
            targetSprite = 0;
        float boundsRect[4];
        boundsRect[0] = boundsRect[1] = boundsRect[2] = boundsRect[3] = 0;
        float matrix[6];
        float worldMatrix[6];
        float boundsMatrix[6];
        GFxMatrix2D_SetIdentity(matrix);
        if (targetSprite) {
            if (targetSprite != ownSprite) {
                GFxMatrix2D_SetIdentity(worldMatrix);
                GFxCharacter_GetWorldMatrix_35960(targetSprite, (unsigned*)worldMatrix);
                GMatrix2D_SetInverse(matrix, worldMatrix);
                GFxMatrix2D_SetIdentity(worldMatrix);
                GFxCharacter_GetWorldMatrix_35960(ownSprite, (unsigned*)worldMatrix);
                GMatrix2D_Prepend(matrix, worldMatrix);
            }
            GFxMatrix2D_SetIdentity(boundsMatrix);
            float* rect = (*(Vf68*)(*(char**)ownSprite + 0x68))(ownSprite, worldMatrix, boundsMatrix);
            GMatrix2D_EncloseTransform(matrix, boundsRect, rect);
        }
        char* heap = *(char**)&fnCall->Env->StringContext_pContext->pHeap;
        void* objectMemory = (*(Alloc*)(*(char**)heap + 0x50))(heap, 0x68, 0);
        if (objectMemory)
            object = (GASObject*)GASObject_ctor_10f50(objectMemory, (char*)fnCall->Env);
        long long* stringContext_pContext = (long long*)&fnCall->Env->StringContext_pContext;
        setNum((char*)object, stringContext_pContext, 0x428, boundsRect[0]);
        setNum((char*)object, stringContext_pContext, 0x430, boundsRect[2]);
        setNum((char*)object, stringContext_pContext, 0x438, boundsRect[1]);
        setNum((char*)object, stringContext_pContext, 0x440, boundsRect[3]);
        GASValue_SetAsObject((char*)fnCall->Result, (char*)object);
        int c = object->RefCount;
        if ((c & 0x3FFFFFF) != 0) {
            object->RefCount = c - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)object);
        }
    }
    return (char)(char*)result;
}
