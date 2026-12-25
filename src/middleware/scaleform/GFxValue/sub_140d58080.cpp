// name: GFx_SpriteGetInstanceAtDepth  // src: SCALEFORM_SDK (similar code, object vote 0.768, 2 matched callees agree; declared void GFx_SpriteGetInstanceAtDepth(GASFnCall const &))
// MovieClip.getInstanceAtDepth() of ActionScript: the movie clip, button or text field at this depth; undefined if there is none.
#include "gfx_fn_call.h"

namespace {
struct DisplayList {  // GFxDisplayList
    char** characters;                  // 00
    size_t count;                       // 08
};
constexpr size_t kDisplayListOffset = 0x128;  // in a GFxSprite
constexpr int kDepthOffset = 0x4000;  // depths of scripts start below those of the film
constexpr unsigned char kIsASCharacter = 0x80;
}  // namespace

extern "C" void GASValue_DropRefs(gfx::Value* value);  // 140d0cd70: GASValue::DropRefs
extern "C" char* GFx_SpriteGetTarget(const gfx::FunctionCall* call);  // 140d606c0: GFx_SpriteGetTarget
extern "C" long long GFxDisplayList_FindDisplayIndex(const DisplayList* self, int depth);  // 140d3ada0: the index, or -1
extern "C" void GASValue_SetAsCharacter(gfx::Value* value, char* character);  // 140d0d5c0: GASValue::SetAsCharacter

extern "C" void sub_140d58080(const gfx::FunctionCall* call) {
    gfx::Value* result = call->result;
    GASValue_DropRefs(result);
    result->type = gfx::kUndefined;

    char* sprite = GFx_SpriteGetTarget(call);
    if (!sprite || call->argumentCount < 1)
        return;
    const int depth = (int)GASValue_ToNumber(GASFnCall_Arg(call, 0), call->environment);
    auto* list = (const DisplayList*)(sprite + kDisplayListOffset);
    const long long index = GFxDisplayList_FindDisplayIndex(list, depth + kDepthOffset);
    if (index == -1)
        return;
    char* character = list->characters[index];
    if (!character)
        return;
    const bool isASCharacter = ((unsigned char)character[0x96] & kIsASCharacter) != 0;
    GASValue_SetAsCharacter(call->result, isASCharacter ? character : nullptr);
}
