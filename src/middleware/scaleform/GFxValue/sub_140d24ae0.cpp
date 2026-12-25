// name: GASEnvironment::FindOwnerOfMember  // src: GUESS (confidence: high) (asks the objects of the with blocks, the target and _global; the library declares this function with the same arguments)
// Finds the object that a name in a script belongs to: one of the surrounding `with' blocks, the character itself, or _global.
#include "gfx_character.h"
#include "gfx_environment.h"

namespace {
struct WithStackEntry {  // GASWithStackEntry
    static constexpr unsigned kIsObject = 0x80000000;
    char* object;                       // 00  a GASObject or a GFxASCharacter
    unsigned blockEnd;                  // 08  and kIsObject

    __forceinline char* ObjectInterface() const {
        if (!object)
            return nullptr;
        return object + (blockEnd & kIsObject ? gfx::kInterfaceOffset : gfx::kCharacterInterfaceOffset);
    }
};
struct WithStack {  // GArray<GASWithStackEntry>
    WithStackEntry* items;              // 00
    size_t size;                        // 08
};
constexpr size_t kGlobalObject = 0x550;  // in the global context
}  // namespace

extern "C" void GASValue_SetAsCharacter(gfx::Value* value, void* character);  // 140d0d5c0: GASValue::SetAsCharacter

static __forceinline bool HasMember(char* objectInterface, gfx::Environment* environment, gfx::ActionStringNode* const* name) {
    using Function = bool (*)(char*, gfx::StringContext*, gfx::ActionStringNode* const*, bool includePrototype);
    return (*(Function*)(*(char**)objectInterface + 0x48))(objectInterface, &environment->strings, name, false);
}

static __forceinline void SetOwner(gfx::Value* owner, char* objectInterface) {
    const int type = gfx::ObjectTypeOf(objectInterface);
    if (type >= gfx::kObjectSprite && type <= gfx::kObjectVideo)
        GASValue_SetAsCharacter(owner, objectInterface - gfx::kCharacterInterfaceOffset);
    else
        GASValue_SetAsObject(owner, objectInterface - gfx::kInterfaceOffset);
}

extern "C" bool sub_140d24ae0(gfx::Environment* self, gfx::ActionStringNode* const* name, gfx::Value* owner, const WithStack* withStack) {
    if (!owner)
        return false;
    if (withStack) {
        for (int i = (int)withStack->size - 1; i >= 0; --i) {
            char* objectInterface = withStack->items[i].ObjectInterface();
            if (objectInterface && HasMember(objectInterface, self, name)) {
                SetOwner(owner, objectInterface);
                return true;
            }
        }
    }
    if (!self->target)
        return false;
    if (HasMember(self->target + gfx::kCharacterInterfaceOffset, self, name)) {
        GASValue_SetAsCharacter(owner, self->target);
        return true;
    }
    char* global = *(char**)(self->strings.globalContext + kGlobalObject);
    if (global && HasMember(global + gfx::kInterfaceOffset, self, name)) {
        GASValue_SetAsObject(owner, global);
        return true;
    }
    return false;
}
