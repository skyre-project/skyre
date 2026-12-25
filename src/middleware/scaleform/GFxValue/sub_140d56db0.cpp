// name: GFx_SpriteSetMask  // src: SCALEFORM_SDK (similar code, object vote 0.794, 5 matched callees agree; declared void GFx_SpriteSetMask(GASFnCall const &))
// MovieClip.setMask() of ActionScript: null takes the mask away.
#include "gfx_fn_call.h"

extern "C" void GASValue_DropRefs(gfx::Value* value);  // 140d0cd70: GASValue::DropRefs
extern "C" char* GASValue_ToASCharacter(const gfx::Value* value, void* environment);  // 140d0dda0: GASValue::ToASCharacter
extern "C" void* GASObjectInterface_ToSprite_14810(void* objectInterface);  // 140d14810: GASObjectInterface::ToSprite
extern "C" void* GFx_SpriteGetTarget(const gfx::FunctionCall* call);  // 140d606c0: GFx_SpriteGetTarget
extern "C" void GFxSprite_SetMask(void* sprite, void* mask);  // 140d66070: GFxSprite::SetMask

extern "C" void sub_140d56db0(const gfx::FunctionCall* call) {
    gfx::Value* result = call->result;
    GASValue_DropRefs(result);
    result->type = gfx::kUndefined;

    void* sprite = GFx_SpriteGetTarget(call);
    if (!sprite || call->argumentCount < 1)
        return;
    void* mask = nullptr;
    if (GASFnCall_Arg(call, 0)->type != gfx::kNull) {
        if (char* character = GASValue_ToASCharacter(GASFnCall_Arg(call, 0), call->environment))
            mask = GASObjectInterface_ToSprite_14810(character + gfx::kCharacterInterfaceOffset);
    }
    GFxSprite_SetMask(sprite, mask);
}
