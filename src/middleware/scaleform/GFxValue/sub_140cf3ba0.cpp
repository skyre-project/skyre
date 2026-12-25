// name: GFxValue::ObjectInterface::AttachMovie  // src: COMMONLIB (CommonLibSSE-po3)
// MovieClip.attachMovie() for the program: makes a new copy of a movie clip of the library, which is found by its export name, inside of
// another movie clip. The members of initSource, if there is one, are copied to it.
#include "gfx_new_character.h"
#include "gfx_resource.h"

extern "C" void GFxMovieRoot_GFxValue2ASValue(GFxMovieRoot* root, const GFxValue* value, gfx::Value* result);  // 140cf4ee0: GFxValue2ASValue
extern "C" void GFxLogBase_GFxCharacter_LogScriptWarning(void* logBase, const char* format, ...);  // 140cf67a0: LogScriptWarning
extern "C" void* GASValue_ToObjectInterface(const gfx::Value* value, void* environment);  // 140d0e5f0: ToObjectInterface
extern "C" unsigned GFxCharacter_GetVersion(void* character);  // 140d35710: GFxCharacter::GetVersion
extern "C" bool GFxMovieRoot_FindExportedResource(GFxMovieRoot* root, gfx::MovieDef* movieDef, gfx::BoundResource* result,
                                                  const gfx::String* exportName);  // FindExportedResource

namespace {
struct LocalBoundResource : gfx::BoundResource {
    __forceinline LocalBoundResource() : BoundResource{} {}
    __forceinline ~LocalBoundResource() { gfx::ReleaseResource(resource); }
};
}  // namespace

static __forceinline const char* PathOf(gfx::Sprite* sprite) {
    const gfx::CharacterHandle* handle = sprite->handle;
    if (!handle)
        handle = GFxASCharacter_CreateCharacterHandle((gfx::Character*)sprite);
    return handle->namePath->text;
}

static __forceinline bool FindExported(GFxMovieRoot* root, gfx::Sprite* sprite, const char* exportName, gfx::BoundResource* result) {
    const gfx::LocalString name(exportName);
    return GFxMovieRoot_FindExportedResource(root, sprite->GetResourceMovieDef(), result, &name);
}

static __forceinline void* InterfaceOf(GFxMovieRoot* root, void* environment, const GFxValue* object) {
    gfx::LocalValue value;
    GFxMovieRoot_GFxValue2ASValue(root, object, &value);
    return GASValue_ToObjectInterface(&value, environment);
}

extern "C" bool sub_140cf3ba0(GFxMovieRoot** self, void* characterHandle, GFxValue* result, const char* exportName, const char* name,
                              int depth, const GFxValue* initSource) {
    constexpr size_t kLevel0Movie = 0x58;  // in the movie's root
    constexpr size_t kResourceId = 0x18;  // in the definition of a character
    constexpr unsigned kFirstVersionWithResult = 6;
    gfx::Sprite* parent = gfx::ResolveSprite(characterHandle, *self);
    if (!parent)
        return false;
    void* environment = gfx::EnvironmentOf(*(void**)((char*)*self + kLevel0Movie));

    LocalBoundResource found;
    if (!FindExported(*self, parent, exportName, &found)) {
        GFxLogBase_GFxCharacter_LogScriptWarning(parent->logBase, "Error: %s.attachMovie() failed - export name \"%s\" is not found.\n", PathOf(parent), exportName);
        return false;
    }
    if (!(found.resource->GetResourceTypeCode() & gfx::kIsCharacterDef)) {
        GFxLogBase_GFxCharacter_LogScriptWarning(parent->logBase, "Error: %s.attachMovie() failed - \"%s\" is not a movieclip.\n", PathOf(parent), exportName);
        return false;
    }

    const gfx::CharacterCreateInfo createInfo = {found.resource, found.binding->owner};
    const int stageDepth = gfx::DepthForScript(parent, depth);
    const gfx::PlaceInfo place(*(unsigned*)((char*)createInfo.definition + kResourceId), stageDepth);
    if (!place.IsDepthValid()) {
        GFxLogBase_GFxCharacter_LogScriptWarning(parent->logBase, "Error: %s.attachMovie(\"%s\") failed - depth (%d) must be >= 0\n", PathOf(parent), exportName,
                                                 place.depth);
        return false;
    }

    void* initInterface = initSource ? InterfaceOf(*self, environment, initSource) : nullptr;
    gfx::StageCharacter* character = gfx::AddCharacter(parent, place, gfx::StringsOf(environment), name, initInterface, &createInfo);
    if (character) {
        character->SetAcceptAnimMoves(false);
        if (GFxCharacter_GetVersion(parent) >= kFirstVersionWithResult)
            gfx::ReturnCharacter(*self, environment, character, result);
        gfx::ReleaseLocal(character);
    }
    return true;
}
