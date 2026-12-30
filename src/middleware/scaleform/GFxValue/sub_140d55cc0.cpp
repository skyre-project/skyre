// name: GFx_SpriteGotoAndStop  // src: GUESS (confidence: medium) (ActionScript gotoAndStop: goes to a frame by number or label and stops)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d55cc0: GFx_SpriteGotoAndPlay handler; resolves frame index arg and dispatches via vtable slots 0x280/0x288/0x290.
#include "types/GASFnCall.h"
#include "global_names.h"

namespace {
// Struct_140d55cc0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d55cc0_result {
    unsigned char _pad_0[0xD0];
    long long characterHandle;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_140d55cc0_result) == 0xD8, "Struct_140d55cc0_result layout");
}

namespace {
// Struct_140d55cc0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d55cc0_v3 {
    unsigned char _pad_0[0x18];
    unsigned char logBase[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d55cc0_v3) == 0x20, "Struct_140d55cc0_v3 layout");
}

namespace {
// Struct_140d55cc0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d55cc0_v4 {
    unsigned char _pad_0[0x18];
    void* namePath;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d55cc0_v4) == 0x20, "Struct_140d55cc0_v4 layout");
}

namespace {
// Struct_140d55cc0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d55cc0_v8 {
    long long chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d55cc0(GASFnCall* fnCall) {
    Struct_140d55cc0_result* result = (Struct_140d55cc0_result*)GFx_SpriteGetTarget(fnCall);
    Struct_140d55cc0_v3* spriteChar = (Struct_140d55cc0_v3*)result;
    unsigned frameNumber;
    long long labelText;
    bool r;
    Struct_140d55cc0_v8* object;
    if (!result)
        return (long long)result;
    if (fnCall->NArgs < 1) {
        Struct_140d55cc0_v4* characterHandle = (Struct_140d55cc0_v4*)result->characterHandle;
        if (!characterHandle)
            characterHandle = (Struct_140d55cc0_v4*)GFxASCharacter_CreateCharacterHandle((long long*)spriteChar);
        return GFxLogBase_GFxCharacter_LogScriptError((char*)&spriteChar->logBase, (long long)str_ErrorGFxSpriteGotoAndPlayNeedsOneArg, *(const char**)characterHandle->namePath);
    }
    char* labelOrFrame = GASFnCall_Arg((char*)fnCall, 0);
    long long environment = (long long)fnCall->Env;
    frameNumber = 0xFFFFFFFF;
    if (*labelOrFrame != 5) {
        frameNumber = GASValue_ToUInt32(labelOrFrame, environment) - 1;
        goto LABEL_13;
    }
    GASValue_ToStringImpl(labelOrFrame, &labelText, environment, -1, 0);
    r = (*(bool (**)(char*, long long, unsigned*, bool))(*(char**)spriteChar + 0x280))((char*)spriteChar, *(long long*)labelText, &frameNumber, true);
    result = (Struct_140d55cc0_result*)r;
    object = (Struct_140d55cc0_v8*)labelText;
    if (r) {
        if ((object->refCount)-- == 1)
            GASStringNode_ReleaseNode((Obj*)object);
        goto LABEL_13;
    }
    if ((object->refCount)-- == 1)
        GASStringNode_ReleaseNode((Obj*)object);
    return (long long)result;
LABEL_13:
    (*(void (**)(char*, unsigned))(*(char**)spriteChar + 0x288))((char*)spriteChar, frameNumber);
    return (*(long long (**)(char*, int))(*(char**)spriteChar + 0x290))((char*)spriteChar, 1);
}
