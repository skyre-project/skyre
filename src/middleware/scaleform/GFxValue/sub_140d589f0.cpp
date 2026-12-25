// name: GFx_SpriteBeginBitmapFill  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.300, 3 matched callees agree; declared void GFx_SpriteBeginBitmapFill(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d589f0: GFx movie clip transform / blend handler
#include "types/GASFnCall.h"
#include "types/GFxSprite.h"
#include <stdint.h>

namespace {
// Struct_140d589f0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d589f0_v10 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d589f0_v10) == 0x28, "Struct_140d589f0_v10 layout");
}

namespace {
// Struct_140d589f0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d589f0_v5 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0xC];
    unsigned char unk20[0x48];          // 20  src: SHAPE (embedded object: address only)
    void* unk68;                        // 68
};
static_assert(sizeof(Struct_140d589f0_v5) == 0x70, "Struct_140d589f0_v5 layout");
}

extern "C" GFxSprite* GFx_SpriteGetTarget(char* self);  // 140d606c0
extern "C" char* GASFnCall_Arg(char* a1, int a2);  // 140d0c7f0
extern "C" char* GASValue_ToObject(char* a1, char* a2);  // 140d0e3b0
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* a1);  // 140d03aa0
extern "C" float* GASMatrixObject_GetMatrixTwips(char* a1, float* a2, char* a3);  // 140da2a90
extern "C" bool GASValue_ToBool(char* p1, long long p2);  // 140d0dde0
extern "C" void* GFxSprite_AcquirePath(GFxSprite* a1, unsigned char a2);  // 140d5b600
extern "C" __int64 GFxDrawingContext_SetBitmapFill(char* a1, int a2, void* a3, void* a4);  // 140e072d0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80

namespace {
struct Mat2x3 {
    float m[6];
};
}  // namespace

extern "C" void sub_140d589f0(GASFnCall* object /* src: GUESS (low) */) {
    GFxSprite* sprite = GFx_SpriteGetTarget((char*)object);
    if (!sprite)
        return;
    if (object->NArgs <= 0)
        return;

    char* v4 = GASFnCall_Arg((char*)object, 0);
    Struct_140d589f0_v5* bitmapObject = (Struct_140d589f0_v5*)GASValue_ToObject(v4, (char*)(void*)object->Env);
    if (!bitmapObject)
        return;

    bitmapObject->unk10 = (bitmapObject->unk10 + 1) & 0x8FFFFFFFu;
    char* sub_obj = (char*)&bitmapObject->unk20;
    unsigned int type_id = (*(unsigned int (**)(void*))(*(char**)sub_obj + 0x10))(sub_obj);
    if (type_id == 0x1A) {
        void* pimageRes = bitmapObject->unk68;
        if (pimageRes) {
            Mat2x3 mat;
            float tmp[6];
            GFxMatrix2D_SetIdentity((unsigned long long*)&mat);
            int cmd = 0x42;
            if (object->NArgs > 1) {
                char* matrixArgument = GASFnCall_Arg((char*)object, 1);
                Struct_140d589f0_v10* matrixObject = (Struct_140d589f0_v10*)GASValue_ToObject(matrixArgument, (char*)(void*)object->Env);
                if (matrixObject) {
                    char* sub10 = (char*)&matrixObject->unk20;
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
                    char* v12 = GASFnCall_Arg((char*)object, 2);
                    bool isSet = GASValue_ToBool(v12, (long long)(void*)object->Env);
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

    unsigned int rc = bitmapObject->unk10;
    if ((rc & 0x3FFFFFFu) != 0) {
        bitmapObject->unk10 = rc - 1;
        GRefCountBaseGC_323_ReleaseInternal((char*)bitmapObject);
    }
}
