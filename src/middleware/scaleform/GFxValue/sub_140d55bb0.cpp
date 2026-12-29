// name: GFx_SpriteGotoAndPlay  // src: GUESS (confidence: medium) (ActionScript gotoAndPlay: goes to a frame by number or label and plays)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d55bb0: GFx_SpriteGotoAndPlay action handler (arg check, error print, vtable dispatch)
#include "types/GFxSprite.h"
#include "types/GFxCharacterHandle.h"

namespace {
// Struct_140d55bb0_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASFnCall, field names from there)
struct Struct_140d55bb0_a1 {
    unsigned char _pad_0[0x30];
    long long Env;                    // 30
    int NArgs;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140d55bb0_a1) == 0x40, "Struct_140d55bb0_a1 layout");
}

namespace {
// Struct_140d55bb0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d55bb0_v3 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0xB8];          // 18  src: SHAPE (embedded object: address only)
    char* unkD0;                        // D0
};
static_assert(sizeof(Struct_140d55bb0_v3) == 0xD8, "Struct_140d55bb0_v3 layout");
}

namespace {
// Struct_140d55bb0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d55bb0_v4 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140d55bb0_v4) == 0x20, "Struct_140d55bb0_v4 layout");
}

namespace {
// Struct_140d55bb0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d55bb0_v8 {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d55bb0_v8) == 0x18, "Struct_140d55bb0_v8 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" unsigned long long GASValue_ToUInt32(char* v, long long ctx);  // 140d0eff0
extern "C" GFxCharacterHandle* GFxASCharacter_CreateCharacterHandle(long long* p);  // 140d31c90
extern "C" GFxSprite* GFx_SpriteGetTarget(char* self);  // 140d606c0
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" long long GFxLogBase_GFxCharacter_LogScriptError(char* a1, const char* a2, ...);  // 140d36170

extern "C" void sub_140d55bb0(Struct_140d55bb0_a1* object /* src: GUESS (low) */) {
    GFxSprite* sprite = GFx_SpriteGetTarget((char*)object);
    if (!sprite)
        return;
    if (object->NArgs < 1) {
        Struct_140d55bb0_v4* characterHandle = (Struct_140d55bb0_v4*)sprite->pNameHandle;
        if (!characterHandle)
            characterHandle = (Struct_140d55bb0_v4*)GFxASCharacter_CreateCharacterHandle((long long*)sprite);
        GFxLogBase_GFxCharacter_LogScriptError((char*)&(*(unsigned char(*)[184])(&sprite->unk18)),
                                               "Error: %s, GFx_SpriteGotoAndPlay needs one arg\n",
                                               *(long long*)characterHandle->unk18);
        return;
    }
    char* v5 = GASFnCall_Arg((char*)object, 0);
    long long unk30 = object->Env;
    unsigned int frameNumber = 0xFFFFFFFFu;
    if (*v5 == 5) {
        long long labelText;
        GASValue_ToStringImpl(v5, &labelText, unk30, -1, 0);
        bool ok = ((bool (*)(GFxSprite*, long long, unsigned int*, bool))sprite->vtbl->vf50)(sprite, *(long long*)labelText, &frameNumber, true);
        Struct_140d55bb0_v8* v8 = (Struct_140d55bb0_v8*)labelText;
        if (!ok) {
            if (--v8->unk10 == 0)
                GASStringNode_ReleaseNode((Obj*)v8);
            return;
        }
        if (--v8->unk10 == 0)
            GASStringNode_ReleaseNode((Obj*)v8);
    } else {
        frameNumber = (unsigned int)GASValue_ToUInt32(v5, unk30) - 1;
    }
    ((void (*)(GFxSprite*, unsigned int))sprite->vtbl->vf51)(sprite, frameNumber);
    ((void (*)(GFxSprite*, int))sprite->vtbl->vf52)(sprite, 0);
}
