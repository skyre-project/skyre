// name: GASEnvironment::CheckGlobalAndLevels  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.735, 3 matched callees agree; declared Bool3W GASEnvironment::CheckGlobalAndLevels(GASEnvironment::GetVarParams const &)const)
// Is the name one that means a movie clip or an object wherever it is used: _root, _global or _level with a number? Then that is the value.
// The result is undefined if there is no such level.
#include "gfx_environment.h"

namespace {
enum Result : unsigned char { kFalse = 0,
                              kTrue = 1,
                              kNoValue = 2 };  // Bool3W
struct VariableName {  // GASEnvironment::GetVarParams
    gfx::ActionStringNode* const* name;  // 00
    gfx::Value* result;                  // 08
};
struct Target {  // GFxASCharacter
    void** vtbl;  // 00
    __forceinline char* GetRoot(bool ignoreLockRoot) { return ((char* (*)(Target*, bool))vtbl[0x1A])(this, ignoreLockRoot); }
    __forceinline char* GetLevel(int level) { return ((char* (*)(Target*, int))vtbl[0x19])(this, level); }
};
constexpr size_t kGlobalName = 0x208;  // _global
constexpr size_t kRootName = 0x210;  // _root
constexpr size_t kGlobalObject = 0x550;  // in the global context
}  // namespace

extern "C" int GFxMovieRoot_ParseLevelName(const char* name, const char** rest, bool isCaseSensitive);  // 140d4c9c0: ParseLevelName: -1 if it is none
extern "C" void GASValue_SetAsCharacter(gfx::Value* value, void* character);  // 140d0d5c0: GASValue::SetAsCharacter

static __forceinline Result FindOwner(gfx::Environment* self, const VariableName* variable) {
    if (gfx::IsBuiltinName(&self->strings, variable->name, kRootName)) {
        GASValue_SetAsCharacter(variable->result, ((Target*)self->target)->GetRoot(false));
        return kTrue;
    }
    if (gfx::IsBuiltinName(&self->strings, variable->name, kGlobalName)) {
        GASValue_SetAsObject(variable->result, *(void**)(self->strings.globalContext + kGlobalObject));
        return kTrue;
    }

    const char* rest = nullptr;
    const int level = GFxMovieRoot_ParseLevelName((*variable->name)->text, &rest, gfx::IsCaseSensitive(&self->strings));
    if (level == -1 || *rest != '\0')
        return kFalse;
    char* movie = ((Target*)self->target)->GetLevel(level);
    if (!movie)
        return kNoValue;
    GASValue_SetAsCharacter(variable->result, movie);
    return kTrue;
}

extern "C" Result* sub_140d1e890(gfx::Environment* self, Result* result, const VariableName* variable) {
    *result = FindOwner(self, variable);
    return result;
}
