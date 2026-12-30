// name: GASColorTransformCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.822, 2 matched callees agree; declared void GASColorTransformCtorFunction::GlobalCtor(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140da56e0: gated (vfunc==0x12) refcounted object update; stores 8 floats from script values and releases.
#include "types/GASObjectInterface.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140da56e0_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da56e0_v4 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x54];
    float redMultiplier;                        // 68  src: GUESS (medium)
    float redOffset;                        // 6C  src: GUESS (medium)
    float greenMultiplier;                        // 70  src: GUESS (medium)
    float greenOffset;                        // 74  src: GUESS (medium)
    float blueMultiplier;                        // 78  src: GUESS (medium)
    float blueOffset;                        // 7C  src: GUESS (medium)
    float alphaMultiplier;                        // 80  src: GUESS (medium)
    float alphaOffset;                        // 84  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da56e0_v4) == 0x88, "Struct_140da56e0_v4 layout");
}
struct Val;
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140da56e0(GASFnCall* fnCall) {
    GASObjectInterface* thisPtr = (GASObjectInterface*)fnCall->ThisPtr;
    if (thisPtr && ((unsigned (*)(GASObjectInterface*))thisPtr->vtbl->GASObjectInterface_02)(thisPtr) == 0x12) {
        Struct_140da56e0_v4* object = (Struct_140da56e0_v4*)((char*)fnCall->ThisPtr - 0x20);
        if (!fnCall->ThisPtr)
            object = 0;
        if (object)
            object->refCount = (object->refCount + 1) & 0x8FFFFFFF;
        GASValue_SetAsObject((char*)fnCall->Result, (char*)object);
        if (fnCall->NArgs > 7) {
            char* argValue = GASFnCall_Arg((char*)fnCall, 0);
            float unk68 = GASValue_ToNumber((Val*)argValue, (char*)fnCall->Env);
            object->redMultiplier = unk68;
            char* greenMultiplier = GASFnCall_Arg((char*)fnCall, 1);
            float unk70 = GASValue_ToNumber((Val*)greenMultiplier, (char*)fnCall->Env);
            object->greenMultiplier = unk70;
            char* blueMultiplier = GASFnCall_Arg((char*)fnCall, 2);
            float unk78 = GASValue_ToNumber((Val*)blueMultiplier, (char*)fnCall->Env);
            object->blueMultiplier = unk78;
            char* alphaMultiplier = GASFnCall_Arg((char*)fnCall, 3);
            float unk80 = GASValue_ToNumber((Val*)alphaMultiplier, (char*)fnCall->Env);
            object->alphaMultiplier = unk80;
            char* redOffset = GASFnCall_Arg((char*)fnCall, 4);
            float unk6C = GASValue_ToNumber((Val*)redOffset, (char*)fnCall->Env);
            object->redOffset = unk6C;
            char* greenOffset = GASFnCall_Arg((char*)fnCall, 5);
            float unk74 = GASValue_ToNumber((Val*)greenOffset, (char*)fnCall->Env);
            object->greenOffset = unk74;
            char* blueOffset = GASFnCall_Arg((char*)fnCall, 6);
            float unk7C = GASValue_ToNumber((Val*)blueOffset, (char*)fnCall->Env);
            object->blueOffset = unk7C;
            char* alphaOffset = GASFnCall_Arg((char*)fnCall, 7);
            float unk84 = GASValue_ToNumber((Val*)alphaOffset, (char*)fnCall->Env);
            object->alphaOffset = unk84;
        }
        if (object) {
            unsigned unk10 = object->refCount;
            if ((unk10 & 0x3FFFFFF) != 0) {
                object->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)object);
            }
        }
    }
}
