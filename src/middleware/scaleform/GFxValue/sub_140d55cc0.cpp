// name: GFx_SpriteGotoAndStop  // src: GUESS (confidence: medium) (ActionScript gotoAndStop: goes to a frame by number or label and stops)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d55cc0: GFx_SpriteGotoAndPlay handler; resolves frame index arg and dispatches via vtable slots 0x280/0x288/0x290.
#include "types/GASFnCall.h"
#include "global_names.h"

namespace {
// Struct_140d55cc0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d55cc0_result {
    unsigned char _pad_0[0xD0];
    long long unkD0;  // D0
};
static_assert(sizeof(Struct_140d55cc0_result) == 0xD8, "Struct_140d55cc0_result layout");
}

namespace {
// Struct_140d55cc0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d55cc0_v3 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d55cc0_v3) == 0x20, "Struct_140d55cc0_v3 layout");
}

namespace {
// Struct_140d55cc0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d55cc0_v4 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140d55cc0_v4) == 0x20, "Struct_140d55cc0_v4 layout");
}

namespace {
// Struct_140d55cc0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d55cc0_v8 {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d55cc0_v8) == 0x18, "Struct_140d55cc0_v8 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" unsigned long long GASValue_ToUInt32(char* v, long long ctx);  // 140d0eff0
extern "C" long long GFxASCharacter_CreateCharacterHandle(long long* p);  // 140d31c90
extern "C" long long GFxLogBase_GFxCharacter_LogScriptError(char* logBase, long long format, ...);  // 140d36170
extern "C" long long GFx_SpriteGetTarget(GASFnCall* self);  // 140d606c0
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" char DAT_141a2b280[];

extern "C" long long sub_140d55cc0(GASFnCall* fnCall) {
    Struct_140d55cc0_result* result = (Struct_140d55cc0_result*)GFx_SpriteGetTarget(fnCall);
    Struct_140d55cc0_v3* v3 = (Struct_140d55cc0_v3*)result;
    unsigned frameNumber;
    long long labelText;
    bool r;
    Struct_140d55cc0_v8* object;
    if (!result)
        return (long long)result;
    if (fnCall->NArgs < 1) {
        Struct_140d55cc0_v4* characterHandle = (Struct_140d55cc0_v4*)result->unkD0;
        if (!characterHandle)
            characterHandle = (Struct_140d55cc0_v4*)GFxASCharacter_CreateCharacterHandle((long long*)v3);
        return GFxLogBase_GFxCharacter_LogScriptError((char*)&v3->unk18, (long long)str_ErrorGFxSpriteGotoAndPlayNeedsOneArg, *(const char**)characterHandle->unk18);
    }
    char* v5 = GASFnCall_Arg((char*)fnCall, 0);
    long long environment = (long long)fnCall->Env;
    frameNumber = 0xFFFFFFFF;
    if (*v5 != 5) {
        frameNumber = GASValue_ToUInt32(v5, environment) - 1;
        goto LABEL_13;
    }
    GASValue_ToStringImpl(v5, &labelText, environment, -1, 0);
    r = (*(bool (**)(char*, long long, unsigned*, bool))(*(char**)v3 + 0x280))((char*)v3, *(long long*)labelText, &frameNumber, true);
    result = (Struct_140d55cc0_result*)r;
    object = (Struct_140d55cc0_v8*)labelText;
    if (r) {
        if ((object->unk10)-- == 1)
            GASStringNode_ReleaseNode((Obj*)object);
        goto LABEL_13;
    }
    if ((object->unk10)-- == 1)
        GASStringNode_ReleaseNode((Obj*)object);
    return (long long)result;
LABEL_13:
    (*(void (**)(char*, unsigned))(*(char**)v3 + 0x288))((char*)v3, frameNumber);
    return (*(long long (**)(char*, int))(*(char**)v3 + 0x290))((char*)v3, 1);
}
