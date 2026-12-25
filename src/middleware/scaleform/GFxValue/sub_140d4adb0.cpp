// name: GFxMovieRoot::InvokeFunction_140d4adb0  // src: GUESS (confidence: medium) (Invoke with a character and an array of arguments)
// Calls a function of ActionScript for the program. The name may be one that a script has given to ExternalInterface.addCallback; otherwise
// it is the path of a function, as the character sees it.
#include "gfx_invoke.h"
#include "gfx_value.h"
#include "gfx_weak_ptr.h"

struct GFxMovieRoot;

namespace {
struct InvokeAliasInfo {  // GFxMovieRoot::InvokeAliasInfo
    gfx::CollectedObject* thisObject;   // 00
    void* thisCharacter;                // 08  a GFxCharacterHandle
    gfx::FunctionRef function;          // 10
};
constexpr size_t kRootMovie = 0x58;  // both in GFxMovieRoot
constexpr size_t kInvokeAliases = 0x24D0;

struct AliasObject {  // the object of an alias, which can't go away while the script runs
    gfx::CollectedObject* object;  // 00
    explicit AliasObject(gfx::CollectedObject* other) : object(other) {
        if (object)
            gfx::AddCollectedReference(object);
    }
    ~AliasObject() { gfx::ReleaseCollected(object); }
};
struct AliasCharacter {  // the same for a character
    char* character;  // 00
    explicit AliasCharacter(char* other) : character(other) {
        if (character)
            gfx::AddLocalReference(character);
    }
    ~AliasCharacter() { gfx::ReleaseLocal(character); }
};
struct AliasFunction : gfx::Value {
    explicit AliasFunction(const gfx::FunctionRef* function);
    ~AliasFunction() { GASValue_dtor(this); }
};
}  // namespace

extern "C" void GFxMovieRoot_GFxValue2ASValue(GFxMovieRoot* root, const gfx::PlayerValue* from, gfx::Value* to);  // 140cf4ee0: GFxValue2ASValue
extern "C" void GFxMovieRoot_ASValue2GFxValue(GFxMovieRoot* root, gfx::Environment* environment, const gfx::Value* from, gfx::PlayerValue* to);  // 140cf3700: and back
extern "C" InvokeAliasInfo* GFxMovieRoot_ResolveInvokeAlias(GFxMovieRoot* root, const char* name);  // 140d50f80: ResolveInvokeAlias
extern "C" char* GFxCharacterHandle_ResolveCharacter(void* characterHandle, GFxMovieRoot* root);  // 140d37030: ResolveCharacter
extern "C" gfx::Value* GASValue_ctor_0baa0(gfx::Value* self, const gfx::FunctionRef* function);  // 140d0baa0: GASValue's constructor
extern "C" bool GFxSprite_Invoke(void* sprite, const char* path, gfx::Value* result, unsigned argumentCount);  // 140d62f20: GFxSprite::Invoke

__forceinline AliasFunction::AliasFunction(const gfx::FunctionRef* function) { GASValue_ctor_0baa0(this, function); }

static __forceinline gfx::Environment* EnvironmentOf(void* character) {
    return (*(gfx::Environment * (**)(void*))(*(char**)character + 0xE0))(character);
}

static __forceinline bool InvokeAlias(GFxMovieRoot* root, const InvokeAliasInfo* alias, const char* name, int argumentCount,
                                      gfx::Value* result) {
    void* rootMovie = *(void**)((char*)root + kRootMovie);
    if (!rootMovie)
        return false;
    const AliasObject object(alias->thisObject);
    const AliasCharacter character(alias->thisCharacter ? GFxCharacterHandle_ResolveCharacter(alias->thisCharacter, root) : nullptr);
    void* thisObject = nullptr;
    if (object.object)
        thisObject = (char*)object.object + gfx::kInterfaceOffset;
    else if (character.character)
        thisObject = character.character + gfx::kCharacterInterfaceOffset;
    gfx::Environment* environment = EnvironmentOf(rootMovie);
    const AliasFunction function(&alias->function);
    return GAS_Invoke_26750(&function, result, thisObject, environment, argumentCount, environment->stack.TopIndex(), name);
}

extern "C" bool sub_140d4adb0(GFxMovieRoot* root, void* sprite, const char* name, gfx::PlayerValue* result, const gfx::PlayerValue* arguments,
                              unsigned argumentCount) {
    if (!sprite)
        return false;
    gfx::LocalValue returned;
    gfx::Environment* environment = EnvironmentOf(sprite);
    for (int i = (int)argumentCount - 1; i >= 0; --i) {
        gfx::LocalValue argument;
        GFxMovieRoot_GFxValue2ASValue(root, &arguments[i], &argument);
        gfx::PushValue(&environment->stack, &argument);
    }

    const InvokeAliasInfo* alias = *(void**)((char*)root + kInvokeAliases) ? GFxMovieRoot_ResolveInvokeAlias(root, name) : nullptr;
    const bool isInvoked = alias ? InvokeAlias(root, alias, name, argumentCount, &returned)
                                 : GFxSprite_Invoke(sprite, name, &returned, argumentCount);

    for (unsigned i = argumentCount; i != 0; --i)
        gfx::PopValue(&environment->stack);
    if (isInvoked && result)
        GFxMovieRoot_ASValue2GFxValue(root, environment, &returned, result);
    return isInvoked;
}
