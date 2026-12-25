// name: GASAsFunctionObject::GetEnvironment  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.796; declared GASEnvironment * GASAsFunctionObject::GetEnvironment(GASFnCall const &,GPtr<GFxASCharacter> *))
// The environment that a function of ActionScript runs in: that of the movie clip which it was written in, or the caller's if that clip is
// gone. `target` gets a reference to the movie clip.
#include "gfx_fn_call.h"
#include "gfx_object.h"

namespace {
struct Character {  // GFxASCharacter
    const void* vtbl;                   // 00
    int refCount;                       // 08
};
struct AsFunction {  // GASAsFunctionObject
    char unk00[0x68];                   // 00
    void* targetHandle;                 // 68  GFxCharacterHandle
    void* movieRoot;                    // 70
};
static_assert(offsetof(AsFunction, targetHandle) == 0x68 && offsetof(AsFunction, movieRoot) == 0x70, "GASAsFunctionObject layout");
}  // namespace

extern "C" Character* GFxCharacterHandle_ResolveCharacter(void* movieRoot, void* handle);  // 140d37030: GFxCharacterHandle::ResolveCharacter

static __forceinline void* EnvironmentOf(Character* character) {
    return (*(void* (**)(Character*))(*(char**)character + 0xE0))(character);  // GetASEnvironment
}

extern "C" void* sub_140d16bf0(const AsFunction* self, const gfx::FunctionCall* call, Character** target) {
    Character* character = nullptr;
    void* environment = nullptr;
    if (self->targetHandle) {
        character = GFxCharacterHandle_ResolveCharacter(self->movieRoot, self->targetHandle);
        if (character) {
            ++character->refCount;
            environment = EnvironmentOf(character);
        }
    }
    if (target) {
        if (character)
            ++character->refCount;
        if (*target)
            gfx::ReleaseLocal(*target);
        *target = character;
    }
    if (!environment)
        environment = call->environment;
    if (character)
        gfx::ReleaseLocal(character);
    return environment;
}
