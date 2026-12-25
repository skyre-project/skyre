// name: GASObject::GetMemberRaw  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.714, 5 matched callees agree; declared bool GASObject::GetMemberRaw(GASStringContext *,GASString const &,GASValue *))
// Finds a member of an object or of one of its prototypes. __proto__ and __resolve are no real members. Where there is no such member,
// `value' becomes the function that a script has stored as __resolve, if there is one; the result is false then.
#include "gfx_members.h"
#include "gfx_value_set.h"

extern "C" void GASValue_SetAsObject(gfx::Value* value, void* object);  // 140d0d6d0: SetAsObject
extern "C" void GASValue_SetAsFunction(gfx::Value* value, const gfx::FunctionRef* function);  // 140d0d660: SetAsFunction
extern "C" void GASValue_SetAsResolveHandler(gfx::Value* value, const gfx::FunctionRef* function);  // 140d0d9c0: SetAsResolveHandler

extern "C" bool sub_140d12990(void* objectInterface, gfx::StringContext* strings, gfx::ActionStringNode* const* name, gfx::Value* value) {
    constexpr size_t kProtoName = 0x280;
    constexpr size_t kResolveName = 0x2A0;
    auto* self = (gfx::ObjectWithMembers*)((char*)objectInterface - gfx::kInterfaceOffset);
    bool hasHandler = false;
    for (gfx::ObjectWithMembers* object = self; object; object = object->prototype) {
        if (gfx::IsBuiltinName(strings, name, kProtoName)) {
            if (object->prototype)
                GASValue_SetAsObject(value, object->prototype);
            else
                gfx::SetUndefined(value);
            return true;
        }
        if (gfx::IsBuiltinName(strings, name, kResolveName)) {
            if (object->resolveHandler.function)
                GASValue_SetAsFunction(value, &object->resolveHandler);
            else
                gfx::SetUndefined(value);
            return true;
        }
        if (const gfx::Value* member = gfx::FindOwnMember(object, strings, name)) {
            if (member->type == gfx::kUnset && object != self)
                return gfx::GetMemberRaw(&object->interfaceVtbl, strings, name, value);
            GASValue_assign(value, member);
            return true;
        }
        if (!hasHandler && object->resolveHandler.function) {
            GASValue_SetAsResolveHandler(value, &object->resolveHandler);
            hasHandler = true;
        }
    }
    return false;
}
