// name: GFx_SpriteGotoAndPlay  // src: GUESS (confidence: medium) (ActionScript gotoAndPlay: goes to a frame by number or label and plays)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d55bb0: GFx_SpriteGotoAndPlay action handler (arg check, error print, vtable dispatch)
#include "types/GFxSprite.h"
#include "types/GFxCharacterHandle.h"
#include "types/GASFnCall.h"

// GASFnCall in sub_140d55bb0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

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
    char* namePath;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d55bb0_v4) == 0x20, "Struct_140d55bb0_v4 layout");
}

namespace {
// Struct_140d55bb0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d55bb0_v8 {
    long long chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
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
extern "C" long long GFxLogBase_GFxCharacter_LogScriptError(char* logBase, const char* format, ...);  // 140d36170

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d55bb0(GASFnCall* object /* src: GUESS (low) */) {
    GFxSprite* sprite = GFx_SpriteGetTarget((char*)object);
    if (!sprite)
        return;
    if (object->NArgs < 1) {
        Struct_140d55bb0_v4* characterHandle = (Struct_140d55bb0_v4*)sprite->pNameHandle;
        if (!characterHandle)
            characterHandle = (Struct_140d55bb0_v4*)GFxASCharacter_CreateCharacterHandle((long long*)sprite);
        GFxLogBase_GFxCharacter_LogScriptError((char*)&(*(unsigned char(*)[184])(&sprite->unk18)),
                                               "Error: %s, GFx_SpriteGotoAndPlay needs one arg\n",
                                               *(long long*)characterHandle->namePath);
        return;
    }
    char* labelOrFrame = GASFnCall_Arg((char*)object, 0);
    long long unk30 = (long long)object->Env;
    unsigned int frameNumber = 0xFFFFFFFFu;
    if (*labelOrFrame == 5) {
        long long labelText;
        GASValue_ToStringImpl(labelOrFrame, &labelText, unk30, -1, 0);
        bool ok = ((bool (*)(GFxSprite*, long long, unsigned int*, bool))sprite->vtbl->vf50)(sprite, *(long long*)labelText, &frameNumber, true);
        Struct_140d55bb0_v8* labelNode = (Struct_140d55bb0_v8*)labelText;
        if (!ok) {
            if (--labelNode->refCount == 0)
                GASStringNode_ReleaseNode((Obj*)labelNode);
            return;
        }
        if (--labelNode->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)labelNode);
    } else {
        frameNumber = (unsigned int)GASValue_ToUInt32(labelOrFrame, unk30) - 1;
    }
    ((void (*)(GFxSprite*, unsigned int))sprite->vtbl->vf51)(sprite, frameNumber);
    ((void (*)(GFxSprite*, int))sprite->vtbl->vf52)(sprite, 0);
}
