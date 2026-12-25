// name: GAS_GlobalIfFrameLoaded  // src: SCALEFORM_SDK (similar code, object vote 0.869, 2 matched callees agree; declared void GAS_GlobalIfFrameLoaded(GASFnCall const &))
// ifFrameLoaded of ActionScript: has this frame of the movie clip been loaded already?
#include "gfx_character.h"

extern "C" void GASValue_DropRefs(gfx::Value* value);  // 140d0cd70: GASValue::DropRefs
extern "C" int GASValue_ToInt32(const gfx::Value* value, void* environment);  // 140d0dfc0: GASValue::ToInt32
extern "C" int GFxSprite_GetLoadingFrame(gfx::Character* sprite);  // 140d612b0: GFxSprite::GetLoadingFrame

static __forceinline void SetBoolean(gfx::Value* value, bool boolean) {
    GASValue_DropRefs(value);
    value->type = gfx::kBoolean;
    value->boolean = boolean;
}

extern "C" void sub_140d18bb0(const gfx::FunctionCall* call) {
    if (call->argumentCount < 1)
        return;
    SetBoolean(call->result, false);
    gfx::Character* sprite = call->thisObject ? gfx::CharacterOfCall(call, gfx::kObjectSprite)
                                              : *(gfx::Character**)((char*)call->environment + gfx::kEnvironmentTarget);
    if (!sprite)
        return;
    const int frame = GASValue_ToInt32(GASFnCall_Arg(call, 0), call->environment);
    if (frame < GFxSprite_GetLoadingFrame(sprite))
        SetBoolean(call->result, true);
}
