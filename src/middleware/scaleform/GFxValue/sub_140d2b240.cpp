// name: GASEnvironment::IsAvailable  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.375, 3 matched callees agree; declared bool GASEnvironment::IsAvailable(GASString const &,GArrayLH_POD<GASWithStackEntry,323,GArrayDefaultPolicy> const *)const)
// Is there a variable or an object with this name? Looked at are, in this order: the variable itself, the path that the name may be, the
// objects of the `with' blocks around the script, local variables, the members of the character, _root, _global and the like, the levels,
// and the global object.
#include "gfx_environment.h"
#include "gfx_local.h"

namespace {
struct WithStackEntry {  // GASWithStackEntry
    char* object;                       // 00  an object, or a character if kIsObject is not set
    int blockEndAndType;                // 08

    __forceinline void* Interface() const {
        const bool isObject = blockEndAndType < 0;
        if (!object)
            return nullptr;
        return object + (isObject ? gfx::kInterfaceOffset : gfx::kCharacterInterfaceOffset);
    }
};
struct WithStack {
    const WithStackEntry* items;        // 00
    int size;                           // 08
};
enum FindTargetFlags : unsigned { kOnlyExisting = 4 };  // src: GUESS (confidence: low)
struct GetVarParams {  // GASEnvironment::GetVarParams
    gfx::ActionStringNode* const* varName;  // 00
    gfx::Value* result;                     // 08
    const WithStack* withStack;             // 10
    void** newTarget;                       // 18
    gfx::Value* owner;                      // 20
    unsigned excludeFlags;                  // 28
};
static_assert(offsetof(GetVarParams, excludeFlags) == 0x28, "GASEnvironment::GetVarParams layout");

constexpr size_t kEmptyName = 0x10;
constexpr size_t kGlobalObject = 0x550;
constexpr size_t kThisName = 0x1F8;  // "this"
constexpr size_t kGlobalName = 0x208;  // "_global"
constexpr size_t kRootName = 0x210;  // "_root"
}  // namespace

extern "C" bool GASEnvironment_FindAndGetVariableRaw(gfx::Environment* self, const GetVarParams* params);  // 140d243f0: FindAndGetVariableRaw
extern "C" bool GASEnvironment_ParsePath(gfx::StringContext* strings, gfx::ActionStringNode* const* text, gfx::ActionStringNode** path,
                                         gfx::ActionStringNode** name);  // ParsePath
extern "C" char* GASEnvironment_FindTarget(gfx::Environment* self, gfx::ActionStringNode* const* path, unsigned excludeFlags);  // 140d24cb0: FindTarget
extern "C" void* GASEnvironment_FindLocal(gfx::Environment* self, gfx::ActionStringNode* const* name);  // 140d248c0: FindLocal
extern "C" unsigned GFxMovieRoot_ParseLevelName(const char* name, const char** end, bool isCaseSensitive);  // 140d4c9c0: the number behind _level, or -1

static __forceinline bool IsSpecialName(const gfx::StringContext* strings, gfx::ActionStringNode* const* name) {
    auto* const thisName = *(gfx::ActionStringNode* const*)strings->BuiltinName(kThisName);
    auto* const rootName = *(gfx::ActionStringNode* const*)strings->BuiltinName(kRootName);
    auto* const globalName = *(gfx::ActionStringNode* const*)strings->BuiltinName(kGlobalName);
    if (gfx::IsCaseSensitive(strings))
        return thisName == *name || rootName == *name || globalName == *name;
    if (!(*name)->lowerCase)
        GASString_ResolveLowercase_Impl(*name);
    const gfx::ActionStringNode* lowerCase = (*name)->lowerCase;
    return thisName->lowerCase == lowerCase || rootName->lowerCase == lowerCase || globalName->lowerCase == lowerCase;
}

static __forceinline bool IsLevel(gfx::Environment* self, const char* name) {
    constexpr unsigned kNoLevel = 0xFFFFFFFF;
    if (name[0] != '_')
        return false;
    const char* end = nullptr;
    const unsigned level = GFxMovieRoot_ParseLevelName(name, &end, gfx::IsCaseSensitive(&self->strings));
    if (level == kNoLevel || *end != '\0')
        return false;
    using GetLevelMovie = void* (*)(void* character, unsigned level);
    return (*(GetLevelMovie*)(*(char**)self->target + 0xC8))(self->target, level) != nullptr;
}

extern "C" bool sub_140d2b240(gfx::Environment* self, gfx::ActionStringNode* const* name, const WithStack* withStack) {
    if ((*name)->size == 0)
        return false;
    gfx::StringContext* strings = &self->strings;
    gfx::LocalText path(*(gfx::ActionStringNode* const*)strings->BuiltinName(kEmptyName));
    gfx::LocalText lastPart(*(gfx::ActionStringNode* const*)strings->BuiltinName(kEmptyName));
    gfx::LocalValue value;

    const GetVarParams params = {name, &value, withStack, nullptr, nullptr, kOnlyExisting};
    if (GASEnvironment_FindAndGetVariableRaw(self, &params))
        return true;
    if (GASEnvironment_ParsePath(strings, name, &path.node, &lastPart.node)) {
        char* target = GASEnvironment_FindTarget(self, &path.node, kOnlyExisting);
        return target && gfx::GetMemberRaw(target + gfx::kCharacterInterfaceOffset, strings, &lastPart.node, &value);
    }

    if (withStack) {
        for (int i = withStack->size - 1; i >= 0; --i) {
            void* object = withStack->items[i].Interface();
            if (object && gfx::GetMemberRaw(object, strings, name, &value))
                return true;
        }
    }
    if (GASEnvironment_FindLocal(self, name))
        return true;
    if (self->target && gfx::GetMemberRaw(self->target + gfx::kCharacterInterfaceOffset, strings, name, &value))
        return true;
    if (IsSpecialName(strings, name) || IsLevel(self, (*name)->text))
        return true;
    char* global = *(char**)strings->BuiltinName(kGlobalObject);
    return global && gfx::GetMemberRaw(global + gfx::kInterfaceOffset, strings, name, &value);
}
