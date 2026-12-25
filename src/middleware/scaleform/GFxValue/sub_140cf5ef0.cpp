// name: GFxValue::ObjectInterface::HasMember  // src: COMMONLIB (CommonLibSSE-po3)
// Has the object a member with this name? `object` is the interface of a script object, or the handle of a character on the stage.
#include <string.h>
#include "gfx_character.h"
#include "gfx_local.h"

namespace {
struct MovieRoot {  // GFxMovieRoot
    char unk00[0x58];                   // 00
    gfx::Character* rootSprite;         // 58  src: GUESS (confidence: medium)
};
struct ObjectInterface {  // GFxValue::ObjectInterface
    MovieRoot* movieRoot;  // 00
};
static_assert(offsetof(MovieRoot, rootSprite) == 0x58, "GFxMovieRoot layout");
constexpr size_t kEnvironmentStrings = 0xF0;
}  // namespace

extern "C" gfx::Character* GFxCharacterHandle_ResolveCharacter(void* handle, MovieRoot* movieRoot);  // 140d37030: GFxCharacterHandle::ResolveCharacter

static __forceinline bool GetMember(void* objectInterface, void* environment, gfx::ActionStringNode* const* name, gfx::Value* value) {
    using Function = bool (*)(void*, void*, gfx::ActionStringNode* const*, gfx::Value*);
    return (*(Function*)(*(char**)objectInterface + 0x20))(objectInterface, environment, name, value);
}

extern "C" bool sub_140cf5ef0(const ObjectInterface* self, void* object, const char* name, bool isCharacter) {
    if (isCharacter) {
        gfx::Character* character = GFxCharacterHandle_ResolveCharacter(object, self->movieRoot);
        if (!character)
            return false;
        object = (char*)character + gfx::kCharacterInterfaceOffset;
    }
    gfx::LocalValue unused;
    void* environment = gfx::EnvironmentOf(self->movieRoot->rootSprite);
    const auto* strings = (const gfx::StringContext*)((char*)environment + kEnvironmentStrings);
    gfx::LocalValue member;
    gfx::LocalText memberName(gfx::CreateText(strings, name, strlen(name)));
    return GetMember(object, environment, &memberName.node, &member);
}
