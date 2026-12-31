// name: GASArrayCtorFunction::Register  // src: GUESS (confidence: medium) (makes the Array class function and prototype and stores the function in the global object)
// Makes ActionScript's class Array known.
#include "gfx_prototypes.h"
#include "gfx_register.h"

extern "C" char vtbl_141a2c950[], vtbl_141a2c9d8[];  // GASArrayCtorFunction
extern "C" void GASArrayCtorFunction_GlobalCtor(const gfx::FunctionCall* call);  // `new Array'

struct Constant {
    const char* name;
    int value;
};
extern "C" const Constant DAT_141a2c480[];  // up to an entry without a name


static __forceinline void AddMembers(GASConstructorFunction* self, gfx::StringContext* strings) {
    int i = 0;
    for (; DAT_141a2c480[i].name; ++i) {
        const unsigned char flags = gfx::kDontEnumerate | gfx::kDontDelete;
        gfx::OwnedValue value;
        value.integer = DAT_141a2c480[i].value;
        value.type = gfx::kInteger;
        const gfx::LocalText text(gfx::CreateConstText(strings, DAT_141a2c480[i].name));
        gfx::SetMemberRaw(&self->objectInterfaceVtbl, strings, &text.node, &value, &flags);
    }
}

extern "C" gfx::FunctionRef* sub_140d6cea0(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kArrayClass = 0x2;  // GASBuiltinType
    constexpr size_t kArrayName = 0x10;  // the place of its name in the table
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor<AddMembers>(constructor, context, &strings, GASArrayCtorFunction_GlobalCtor, vtbl_141a2c950, vtbl_141a2c9d8);
    auto* const memory = (gfx::ArrayPrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::ArrayPrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructArrayPrototype<gfx::kVirtualSetMemberRaw, true>(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kArrayClass, prototype);
    gfx::AddToGlobal(context, &strings, &context->Builtins[kArrayName], constructor);
    return constructor;
}
