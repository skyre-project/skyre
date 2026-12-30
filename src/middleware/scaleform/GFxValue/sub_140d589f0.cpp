// name: GFx_SpriteBeginBitmapFill  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.300, 3 matched callees agree; declared void GFx_SpriteBeginBitmapFill(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d589f0: GFx movie clip transform / blend handler
#include "types/GASFnCall.h"
#include "types/GFxSprite.h"
#include "types/GASMatrixObject.h"
#include <stdint.h>

// GASMatrixObject in sub_140d589f0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140d589f0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d589f0_v5 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    unsigned char objectInterface[0x48];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* pimageRes;                        // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_140d589f0_v5) == 0x70, "Struct_140d589f0_v5 layout");
}

extern "C" GFxSprite* GFx_SpriteGetTarget(char* self);  // 140d606c0
extern "C" char* GASFnCall_Arg(char* self, int depth);  // 140d0c7f0
extern "C" char* GASValue_ToObject(char* self, char* environment);  // 140d0e3b0
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" float* GASMatrixObject_GetMatrixTwips(char* self, float* out, char* env);  // 140da2a90
extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" void* GFxSprite_AcquirePath(GFxSprite* self, unsigned char newShapeFlag);  // 140d5b600
extern "C" __int64 GFxDrawingContext_SetBitmapFill(char* self, int fillType, void* pimageRes, void* mtx);  // 140e072d0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80

namespace {
struct Mat2x3 {
    float m[6];
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d589f0(GASFnCall* object /* src: GUESS (low) */) {
    GFxSprite* sprite = GFx_SpriteGetTarget((char*)object);
    if (!sprite)
        return;
    if (object->NArgs <= 0)
        return;

    char* bitmapArgument = GASFnCall_Arg((char*)object, 0);
    Struct_140d589f0_v5* bitmapObject = (Struct_140d589f0_v5*)GASValue_ToObject(bitmapArgument, (char*)(void*)object->Env);
    if (!bitmapObject)
        return;

    bitmapObject->refCount = (bitmapObject->refCount + 1) & 0x8FFFFFFFu;
    char* sub_obj = (char*)&bitmapObject->objectInterface;
    unsigned int type_id = (*(unsigned int (**)(void*))(*(char**)sub_obj + 0x10))(sub_obj);
    if (type_id == 0x1A) {
        void* pimageRes = bitmapObject->pimageRes;
        if (pimageRes) {
            Mat2x3 mat;
            float tmp[6];
            GFxMatrix2D_SetIdentity((unsigned long long*)&mat);
            int cmd = 0x42;
            if (object->NArgs > 1) {
                char* matrixArgument = GASFnCall_Arg((char*)object, 1);
                GASMatrixObject* matrixObject = (GASMatrixObject*)GASValue_ToObject(matrixArgument, (char*)(void*)object->Env);
                if (matrixObject) {
                    char* sub10 = (char*)&matrixObject->objectInterface;
                    if ((*(unsigned int (**)(void*))(*(char**)sub10 + 0x10))(sub10) == 0xF) {
                        float* matrixTwips = GASMatrixObject_GetMatrixTwips((char*)matrixObject, tmp, (char*)(void*)object->Env);
                        mat.m[0] = matrixTwips[0];
                        mat.m[1] = matrixTwips[1];
                        mat.m[2] = matrixTwips[2];
                        mat.m[3] = matrixTwips[3];
                        mat.m[4] = matrixTwips[4];
                        mat.m[5] = matrixTwips[5];
                    }
                }
                if (object->NArgs > 2) {
                    char* setArgument = GASFnCall_Arg((char*)object, 2);
                    bool isSet = GASValue_ToBool(setArgument, (long long)(void*)object->Env);
                    if (object->NArgs > 3) {
                        char* repeatArgument = GASFnCall_Arg((char*)object, 3);
                        if (GASValue_ToBool(repeatArgument, (long long)(void*)object->Env)) {
                            cmd = ((unsigned int)isSet ^ 1) + 0x40;
                            goto do_call;
                        }
                    }
                    cmd = 0x43;
                    if (!isSet)
                        goto do_call;
                    cmd = 0x42;
                }
            }
        do_call:
            GFxSprite_AcquirePath(sprite, 1);
            GFxDrawingContext_SetBitmapFill((char*)sprite->pDrawingAPI, cmd, pimageRes, &mat);
        }
    }

    unsigned int rc = bitmapObject->refCount;
    if ((rc & 0x3FFFFFFu) != 0) {
        bitmapObject->refCount = rc - 1;
        GRefCountBaseGC_323_ReleaseInternal((char*)bitmapObject);
    }
}
