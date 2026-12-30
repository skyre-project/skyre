// name: GASColorTransformCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.822, 2 matched callees agree; declared void GASColorTransformCtorFunction::GlobalCtor(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140da56e0: gated (vfunc==0x12) refcounted object update; stores 8 floats from script values and releases.
#include "types/GASObjectInterface.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140da56e0_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da56e0_v4 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x54];
    float unk68;                        // 68
    float unk6C;                        // 6C
    float unk70;                        // 70
    float unk74;                        // 74
    float unk78;                        // 78
    float unk7C;                        // 7C
    float unk80;                        // 80
    float unk84;                        // 84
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
            object->unk10 = (object->unk10 + 1) & 0x8FFFFFFF;
        GASValue_SetAsObject((char*)fnCall->Result, (char*)object);
        if (fnCall->NArgs > 7) {
            char* argValue = GASFnCall_Arg((char*)fnCall, 0);
            float unk68 = GASValue_ToNumber((Val*)argValue, (char*)fnCall->Env);
            object->unk68 = unk68;
            char* greenMultiplier = GASFnCall_Arg((char*)fnCall, 1);
            float unk70 = GASValue_ToNumber((Val*)greenMultiplier, (char*)fnCall->Env);
            object->unk70 = unk70;
            char* blueMultiplier = GASFnCall_Arg((char*)fnCall, 2);
            float unk78 = GASValue_ToNumber((Val*)blueMultiplier, (char*)fnCall->Env);
            object->unk78 = unk78;
            char* alphaMultiplier = GASFnCall_Arg((char*)fnCall, 3);
            float unk80 = GASValue_ToNumber((Val*)alphaMultiplier, (char*)fnCall->Env);
            object->unk80 = unk80;
            char* redOffset = GASFnCall_Arg((char*)fnCall, 4);
            float unk6C = GASValue_ToNumber((Val*)redOffset, (char*)fnCall->Env);
            object->unk6C = unk6C;
            char* greenOffset = GASFnCall_Arg((char*)fnCall, 5);
            float unk74 = GASValue_ToNumber((Val*)greenOffset, (char*)fnCall->Env);
            object->unk74 = unk74;
            char* blueOffset = GASFnCall_Arg((char*)fnCall, 6);
            float unk7C = GASValue_ToNumber((Val*)blueOffset, (char*)fnCall->Env);
            object->unk7C = unk7C;
            char* alphaOffset = GASFnCall_Arg((char*)fnCall, 7);
            float unk84 = GASValue_ToNumber((Val*)alphaOffset, (char*)fnCall->Env);
            object->unk84 = unk84;
        }
        if (object) {
            unsigned unk10 = object->unk10;
            if ((unk10 & 0x3FFFFFF) != 0) {
                object->unk10 = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)object);
            }
        }
    }
}
