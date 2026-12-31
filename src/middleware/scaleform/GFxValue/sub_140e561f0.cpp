// name: GASStyleSheetCtorFunction::Register  // src: GUESS (confidence: high) (makes objects with the vtables of GASStyleSheetCtorFunction and GASStyleSheetProto and stores the class in the global object)
// Makes ActionScript's class TextField.StyleSheet known.
#include "gfx_invoke.h"
#include "gfx_prototypes.h"
#include "gfx_register.h"

extern "C" char vtbl_141a3f830[], vtbl_141a3f8b8[];  // GASStyleSheetCtorFunction
extern "C" void GASStyleSheetCtorFunction_GlobalCtor(const gfx::FunctionCall* call);  // `new StyleSheet'

static __forceinline void AddToObject(const gfx::FunctionRef& owner, gfx::StringContext* strings, const void* name, const gfx::FunctionRef* constructor) {
    using Function = bool (*)(void*, gfx::StringContext*, const void* name, const gfx::Value* value, const unsigned char* flags);
    gfx::OwnedValue value;
    const unsigned char flags = gfx::kPropertyNormal;
    GASObject* const object = (GASObject*)owner.function;
    const auto* const vtbl = (const GASObjectSlots_vtbl*)object->objectInterfaceVtable;
    ((Function)vtbl->SetMemberRaw)(&object->objectInterfaceVtable, strings, name, GASValue_ctor_0baa0(&value, constructor), &flags);
}

extern "C" gfx::FunctionRef* sub_140e561f0(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kStyleSheetClass = 0x21;  // GASBuiltinType
    constexpr size_t kStyleSheetName = 0x108;  // the place of its name in the table
    constexpr int kTextFieldClass = 0xA;
    constexpr size_t kTextFieldPrototypePart = 0x78;
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor(constructor, context, &strings, GASStyleSheetCtorFunction_GlobalCtor, vtbl_141a3f830, vtbl_141a3f8b8);
    auto* const memory = (gfx::StyleSheetPrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::StyleSheetPrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructStyleSheetPrototype<gfx::kVirtualSetMemberRaw, true>(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kStyleSheetClass, prototype);
    // The class is a member of the class TextField.
    const gfx::LocalFunction textField(((const gfx::PrototypeBase*)((char*)GASGlobalContext_GetPrototype(context, kTextFieldClass) + kTextFieldPrototypePart))->constructor);
    AddToObject(textField, &strings, &context->Builtins[kStyleSheetName], constructor);
    return constructor;
}
