// name: GFxValue::ObjectInterface::DeleteMember  // src: COMMONLIB (CommonLibSSE-po3)
// Removes a member of an object; `object` is the interface of a script object, or the handle of a character on the stage.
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

static __forceinline bool DeleteMember(void* objectInterface, gfx::StringContext* strings, gfx::ActionStringNode* const* name) {
    using Function = bool (*)(void*, gfx::StringContext*, gfx::ActionStringNode* const*);
    return (*(Function*)(*(char**)objectInterface + 0x30))(objectInterface, strings, name);
}

extern "C" bool sub_140cf4dd0(const ObjectInterface* self, void* object, const char* name, bool isCharacter) {
    if (isCharacter) {
        gfx::Character* character = GFxCharacterHandle_ResolveCharacter(object, self->movieRoot);
        if (!character)
            return false;
        object = (char*)character + gfx::kCharacterInterfaceOffset;
    }
    void* environment = gfx::EnvironmentOf(self->movieRoot->rootSprite);
    auto* strings = (gfx::StringContext*)((char*)environment + kEnvironmentStrings);
    gfx::LocalText memberName(gfx::CreateText(strings, name, strlen(name)));
    return DeleteMember(object, strings, &memberName.node);
}
