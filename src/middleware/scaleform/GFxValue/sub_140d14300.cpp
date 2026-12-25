// name: GASObject::SetMemberRaw  // src: SCALEFORM_SDK (slot of a matched vtable 0.551, 9 matched callees agree; declared bool GASObject::SetMemberRaw(GASStringContext *,GASString const &,GASValue const &,GASPropFlags const &))
// Stores a member of an object. Three names are special: __proto__ changes the prototype, __resolve the function that is asked for unknown
// members; the member itself is then only a mark. A new onEnterFrame means that the movie clip has to be advanced from now on.
#include "gfx_character.h"
#include "gfx_invoke.h"
#include "gfx_members.h"

extern "C" char* GASValue_ToObject(const gfx::Value* value, void* environment);  // 140d0e3b0: GASValue::ToObject
extern "C" gfx::Value* GASValue_assign(gfx::Value* self, const gfx::Value* other);  // 140d0be80: GASValue::operator=
extern "C" void GASFunctionRefBase_Assign(gfx::FunctionRef* self, const gfx::FunctionRef* other);  // 140d16820: GASFunctionRefBase::Assign
extern "C" void sub_140d2b1f0(gfx::StringContext* strings);  // the list of clips to be advanced is out of date
extern "C" void GASStringHash_GASMember_Set(gfx::HashTable** members, gfx::ActionStringNode* const* name, const gfx::Value* value);  // 140d13b40: Set
extern "C" const gfx::Value DAT_1420cce88;  // a value that is not set

namespace {
constexpr size_t kProtoName = 0x280;  // __proto__
constexpr size_t kListenersName = 0x298;  // _listeners
constexpr size_t kResolveName = 0x2A0;  // __resolve
constexpr size_t kOnEnterFrameName = 0x340;  // onEnterFrame

struct LocalCopy : gfx::Value {
    __forceinline LocalCopy(const gfx::Value* value, unsigned char flags) {
        GASValue_ctor_0b700(this, value);
        propertyFlags = flags;
    }
    __forceinline ~LocalCopy() { GASValue_dtor(this); }
};
}  // namespace

static __forceinline gfx::ActionStringNode* BuiltinNode(const gfx::StringContext* strings, size_t offset) {
    return *(gfx::ActionStringNode* const*)strings->BuiltinName(offset);
}

static __forceinline bool IsArray(const gfx::Value* value) {
    char* object = GASValue_ToObject(value, nullptr);
    return object && gfx::ObjectTypeOf(object + gfx::kInterfaceOffset) == gfx::kObjectArray;
}

extern "C" bool sub_140d14300(void* objectInterface, gfx::StringContext* strings, gfx::ActionStringNode* const* name, const gfx::Value* value,
                              const unsigned char* propertyFlags) {
    auto* self = (gfx::ObjectWithMembers*)((char*)objectInterface - gfx::kInterfaceOffset);
    if (!self->isListenerSet && value->type == gfx::kObject && *name == BuiltinNode(strings, kListenersName) && IsArray(value))
        self->isListenerSet = true;

    const gfx::Value* stored = value;
    if (gfx::IsBuiltinName(strings, name, kProtoName)) {
        if (value->type != gfx::kUnset) {
            gfx::SetPrototype(objectInterface, strings, GASValue_ToObject(value, nullptr));
            sub_140d2b1f0(strings);
        }
        stored = &DAT_1420cce88;
    } else if (gfx::IsBuiltinName(strings, name, kResolveName)) {
        if (value->type != gfx::kUnset) {
            const gfx::LocalFunction handler(value, nullptr);
            GASFunctionRefBase_Assign(&self->resolveHandler, &handler);
        }
        stored = &DAT_1420cce88;
    } else if (*name == BuiltinNode(strings, kOnEnterFrameName)) {
        sub_140d2b1f0(strings);
    }

    gfx::Value* member = gfx::FindOwnMember(self, strings, name);
    if (value->type == gfx::kProperty)
        self->arePropertiesSet = true;
    if (member) {
        GASValue_assign(member, stored);
    } else {
        const LocalCopy copy(stored, *propertyFlags);
        GASStringHash_GASMember_Set(&self->members, name, &copy);
    }
    return true;
}
