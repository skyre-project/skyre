// name: GASEnvironment::GetMember  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.631, 7 matched callees agree; declared bool GASEnvironment::GetMember(GASObjectInterface *,GASString const &,GASValue *))
// Reads a member of an object for a script. If the member is a property with functions, its get function is called; if the object doesn't
// have the member, the function that a script has stored as __resolve is called with the name.
#include "gfx_environment.h"
#include "gfx_invoke.h"
#include "gfx_value_set.h"
#include "gfx_weak_ptr.h"

extern "C" char* GASObjectInterface_ToASCharacter_14730(void* objectInterface);  // 140d14730: GASObjectInterface::ToASCharacter: null if it is no character
extern "C" bool GASValue_GetPropertyValue(const gfx::Value* self, gfx::Environment* environment, void* thisObject, gfx::Value* value);  // 140d0cfe0: GetPropertyValue
extern "C" void GASValue_ToResolveHandler(const gfx::Value* self, gfx::FunctionRef* handler);  // 140d0ea60: ToResolveHandler

namespace {
// The object whose member is read. If it is a character, it can't go away while the script runs.
struct ThisObject {
    char* character;                    // 00
    void* objectInterface;              // 08
    __forceinline explicit ThisObject(void* object) : character(GASObjectInterface_ToASCharacter_14730(object)), objectInterface(object) {
        if (character)
            gfx::AddLocalReference(character);
    }
    __forceinline void* Interface() const { return character ? character + gfx::kCharacterInterfaceOffset : objectInterface; }
    __forceinline ~ThisObject() { gfx::ReleaseLocal(character); }
};
}  // namespace

static __forceinline void CallResolveHandler(const gfx::FunctionRef& handler, gfx::Environment* environment, void* object,
                                             gfx::ActionStringNode* name, gfx::Value* value) {
    gfx::Value* argument = gfx::PushPlace(&environment->stack);
    argument->type = gfx::kText;
    argument->text = name;
    ++name->refCount;

    const ThisObject thisObject(object);
    gfx::SetUndefined(value);
    {
        const gfx::LocalCall call(value, thisObject.Interface(), environment, 1, environment->stack.TopIndex());
        gfx::Invoke(handler, &call);
    }
    gfx::PopValue(&environment->stack);
}

extern "C" bool sub_140d27ae0(gfx::Environment* environment, void* object, gfx::ActionStringNode* const* name, gfx::Value* value) {
    using GetMember = bool (*)(void* object, gfx::Environment* environment, gfx::ActionStringNode* const* name, gfx::Value* value);
    const bool isFound = (*(GetMember*)(*(char**)object + 0x20))(object, environment, name, value);
    if (isFound && value->type == gfx::kProperty) {
        const ThisObject thisObject(object);
        GASValue_GetPropertyValue(value, environment, thisObject.Interface(), value);
        return isFound;
    }
    if (value->type != gfx::kResolveHandler)
        return isFound;
    gfx::LocalFunction handler;
    GASValue_ToResolveHandler(value, &handler);
    if (!handler.function)
        return false;
    CallResolveHandler(handler, environment, object, *name, value);
    return true;
}
