// name: GFxMovieRoot::GetVariable  // src: GUESS (confidence: high) (reads a variable by its path in the environment of _level0 and converts it to a GFxValue)
// Reads a variable of the movie. Returns false if there is no such variable.
#include "gfx_local.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxSprite.h"

struct GFxValue;

extern "C" void GFxMovieRoot_ASValue2GFxValue(GFxMovieRoot* self, void* environment, const gfx::Value* value, GFxValue* result);  // 140cf3700: ASValue2GFxValue
extern "C" gfx::ActionStringNode* GASStringManager_CreateStringNode_09c80(void* stringManager, const char* text);  // 140d09c80: CreateStringNode
extern "C" bool GASEnvironment_GetVariable(void* environment, gfx::ActionStringNode* const* path, gfx::Value* result, void* withStack, void* owner,
                                           void* owner2, unsigned flags);  // GASEnvironment::GetVariable

namespace {
constexpr size_t kEnvironmentStrings = 0xF0;  // the string context in an environment
constexpr size_t kStringManager = 0x4F8;  // the string manager in the global context
}  // namespace

extern "C" bool sub_140d49060(GFxMovieRoot* self, GFxValue* result, const char* path) {
    auto* level0 = (GFxSprite*)self->pLevel0Movie;
    if (!level0 || !result)
        return false;
    char* environment = ((char* (*)(GFxSprite*))((GFxSprite*)level0)->vtbl->vf1C)((GFxSprite*)level0);
    auto* strings = (gfx::StringContext*)(environment + kEnvironmentStrings);
    const gfx::LocalText name(GASStringManager_CreateStringNode_09c80(*(void**)(strings->globalContext + kStringManager), path));
    const gfx::LocalValue value;
    if (!GASEnvironment_GetVariable(environment, &name.node, (gfx::Value*)&value, nullptr, nullptr, nullptr, 0))
        return false;
    GFxMovieRoot_ASValue2GFxValue(self, environment, &value, result);
    return true;
}
