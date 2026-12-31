// name: GASTextFieldCtorFunction::Register  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.417, 5 matched callees agree; declared static GASFunctionRef GASTextFieldCtorFunction::Register(GASGlobalContext *))
// Makes ActionScript's class TextField known.
#include "gfx_name_hash.h"
#include "gfx_register.h"

extern "C" char vtbl_141a2fa10[], vtbl_141a2fa98[];  // GASTextFieldCtorFunction
extern "C" char DAT_141a2efc0[];  // the list of the functions of the class itself
extern "C" void EmptyFunction_94540(const gfx::FunctionCall* call);  // `new TextField'
extern "C" void* GASTextFieldProto_ctor(void* self, gfx::StringContext* strings, void* prototype, const gfx::FunctionRef* constructor);

static __forceinline void AddMembers(GASConstructorFunction* self, gfx::StringContext* strings) {
    GASNameFunction_AddConstMembers(&self->objectInterfaceVtbl, strings, DAT_141a2efc0, gfx::kConstantMember);
}

extern "C" gfx::FunctionRef* GASStyleSheetCtorFunction_Register(gfx::FunctionRef* constructor, GASGlobalContext* context);  // 140e561f0

// How a class that is not loaded yet is made known. (GASClassRegistration)
struct ClassRegistration {
    using Register = gfx::FunctionRef* (*)(gfx::FunctionRef* constructor, GASGlobalContext* context);
    Register registerClass;             // 00
    gfx::CollectedObject* constructor;  // 08  src: GUESS (medium)

    __forceinline explicit ClassRegistration(Register function) : registerClass(function), constructor(nullptr) {}
    __forceinline ~ClassRegistration() { gfx::ReleaseCollected(constructor); }
};
struct NewRegistration {
    gfx::ActionStringNode* const* name;
    const ClassRegistration* registration;
};
extern "C" void GHashSetBase_GHashNode_GASString_GPtr_GASObject_Add(void* self, void* owner, const NewRegistration* entry, size_t hash);  // 140d1b680: Add

// Finds a class in the table of the classes that are made when they are used for the first time.
static __forceinline const void* FindRegistration(gfx::HashTable* table, gfx::ActionStringNode* const* name) {
    struct Registration { char bytes[sizeof(ClassRegistration)]; };
    using Entry = gfx::NameEntry<Registration>;
    if (!table)
        return nullptr;
    const long long index = gfx::FindInHashTable<Entry>(table, (*name)->hashFlags,
        [](const Entry& entry) { return (size_t)entry.name->hashFlags; },
        [=](const Entry& entry) { return entry.name == *name; });
    return index >= 0 ? &table->Entries<Entry>()[index].value : nullptr;
}

// Makes TextField.StyleSheet known, whose class is made when it is used for the first time.
static __forceinline void AddStyleSheet(GASGlobalContext* context, gfx::StringContext* strings, GASConstructorFunction* textField) {
    constexpr size_t kStyleSheetName = 0x108;
    gfx::ActionStringNode** const name = (gfx::ActionStringNode**)&context->Builtins[kStyleSheetName];
    if (FindRegistration(*(gfx::HashTable**)&context->BuiltinClassesRegistry, name))
        return;
    {
        const ClassRegistration registration(GASStyleSheetCtorFunction_Register);
        const NewRegistration entry = {name, &registration};
        GHashSetBase_GHashNode_GASString_GPtr_GASObject_Add(&context->BuiltinClassesRegistry, &context->BuiltinClassesRegistry, &entry, (*name)->hashFlags);
    }
    gfx::OwnedValue value;
    value.text = *name;
    const unsigned char flags = gfx::kPropertyNormal;
    value.type = gfx::kFunctionName;
    ++value.text->refCount;
    gfx::SetMemberRaw(&textField->objectInterfaceVtbl, strings, name, &value, &flags);
}

extern "C" gfx::FunctionRef* sub_140d989c0(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kTextFieldClass = 0xA;  // GASBuiltinType
    constexpr size_t kTextFieldName = 0x50;  // the place of its name in the table
    constexpr size_t kPrototypeSize = 0xB8;
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor<AddMembers>(constructor, context, &strings, EmptyFunction_94540, vtbl_141a2fa10, vtbl_141a2fa98);
    void* const memory = gfx::AllocateIn(context->pHeap, kPrototypeSize);
    const gfx::CollectedPointer prototype(memory ? GASTextFieldProto_ctor(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kTextFieldClass, prototype);
    gfx::AddToGlobal(context, &strings, &context->Builtins[kTextFieldName], constructor);
    AddStyleSheet(context, &strings, (GASConstructorFunction*)constructor->function);
    return constructor;
}
