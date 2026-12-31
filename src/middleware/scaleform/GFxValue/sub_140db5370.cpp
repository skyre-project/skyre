// name: GASNumberCtorFunction::Register  // src: GUESS (confidence: high) (makes objects with the vtables of GASNumberCtorFunction and GASNumberProto and stores the class in the global object)
// Makes ActionScript's class Number known.
#include "gfx_prototypes.h"
#include "gfx_register.h"

extern "C" char vtbl_141a33ae0[], vtbl_141a33b68[];  // GASNumberCtorFunction
extern "C" void GASNumberCtorFunction_GlobalCtor(const gfx::FunctionCall* call);  // `new Number'

struct Constant {
    const char* name;
    double (*get)();
};
extern "C" const Constant DAT_141a33750[];  // up to an entry without a name


static __forceinline void AddMembers(GASConstructorFunction* self, gfx::StringContext* strings) {
    int i = 0;
    for (; DAT_141a33750[i].name; ++i) {
        const unsigned char flags = gfx::kConstantMember;
        gfx::OwnedValue value;
        value.number = DAT_141a33750[i].get();
        value.type = gfx::kNumber;
        const gfx::LocalText text(gfx::CreateConstText(strings, DAT_141a33750[i].name));
        gfx::SetMemberRaw(&self->objectInterfaceVtbl, strings, &text.node, &value, &flags);
    }
}

extern "C" gfx::FunctionRef* sub_140db5370(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kNumberClass = 0x4;  // GASBuiltinType
    constexpr size_t kNumberName = 0x20;  // the place of its name in the table
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor<AddMembers>(constructor, context, &strings, GASNumberCtorFunction_GlobalCtor, vtbl_141a33ae0, vtbl_141a33b68);
    auto* const memory = (gfx::NumberPrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::NumberPrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructNumberPrototype<gfx::kVirtualSetMemberRaw, true>(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kNumberClass, prototype);
    gfx::AddToGlobal(context, &strings, &context->Builtins[kNumberName], constructor);
    return constructor;
}
