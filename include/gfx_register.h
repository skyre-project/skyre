// gfx_register.h -- how Scaleform GFx makes the classes that ActionScript has from the start known (GAS..CtorFunction::Register): the function
// behind `new', the prototype, and the entry in the package of the class. Names: src: SCALEFORM_SDK where not marked otherwise
#pragma once
#include "gfx_environment.h"
#include "gfx_gc.h"
#include "gfx_hash.h"
#include "gfx_local.h"
#include "gfx_prototype.h"
#include "types/GASGlobalContext.h"
#include "types/GASObject.h"

struct GASConstructorFunction {        // GASCFunctionObject
    const void* vtbl;                  // 00
    char unk08[0x18];                  // 08
    const void* objectInterfaceVtbl;   // 20
    char unk28[0x40];                  // 28
    void (*pFunction)(const gfx::FunctionCall*);  // 68
};
static_assert(sizeof(GASConstructorFunction) == 0x70, "GASCFunctionObject layout");

struct GASClassEntry {  // GHashNode<GASBuiltinType, GASClassRegistration>::NodeRef
    const int* type;
    gfx::CollectedObject* const* prototype;
};

extern "C" GASConstructorFunction* GASCFunctionObject_ctor_16080(GASConstructorFunction* self, gfx::StringContext* strings,
                                                                 void (*function)(const gfx::FunctionCall*));  // 140d16080
extern "C" void GASNameFunction_AddConstMembers(void* objectInterface, gfx::StringContext* strings, const void* functions, unsigned char flags);  // 140d1d920
extern "C" void* GASGlobalContext_GetPrototype(GASGlobalContext* self, int type);  // 140d27de0: GetPrototype
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(void* table, void* heapOwner, const GASClassEntry* entry, size_t hash);  // 140d1bc20
extern "C" gfx::Value* GASValue_ctor_0baa0(gfx::Value* self, const gfx::FunctionRef* function);  // 140d0baa0: the value of a function

namespace gfx {

constexpr unsigned char kOldestSWFVersion = 8;  // src: GUESS (confidence: medium): names are case sensitive while the classes are made

constexpr unsigned char kConstantMember = kDontEnumerate | kDontDelete | kReadOnly;

enum BuiltinType : int {  // GASBuiltinType
    kObjectClass = 1,
};

// One reference to an object that the collector looks after (GPtr). It takes over the reference of a new object; a copy adds one.
struct CollectedPointer {
    CollectedObject* object;

    __forceinline explicit CollectedPointer(void* newObject) : object((CollectedObject*)newObject) {}
    __forceinline CollectedPointer(const CollectedPointer& other) {
        if (other.object)
            AddCollectedReference(other.object);
        object = other.object;
    }
    __forceinline ~CollectedPointer() { ReleaseCollected(object); }
};

__forceinline void SetConstructor(FunctionRef* constructor, void* object) {
    constructor->flags = 0;
    constructor->function = object;
    constructor->localFrame = nullptr;
}

__forceinline void AddNothing(GASConstructorFunction*, StringContext*) {}

template <void (*kAddMembers)(GASConstructorFunction*, StringContext*)>
__forceinline GASConstructorFunction* ConstructFunction(GASConstructorFunction* self, StringContext* strings, void (*function)(const FunctionCall*),
                                                        const void* vtbl, const void* objectInterfaceVtbl) {
    GASCFunctionObject_ctor_16080(self, strings, function);
    self->vtbl = vtbl;
    self->objectInterfaceVtbl = objectInterfaceVtbl;
    kAddMembers(self, strings);
    return self;
}

// Makes the function that `new' calls; kAddMembers gives it the members that the class itself has.
template <void (*kAddMembers)(GASConstructorFunction*, StringContext*) = AddNothing, size_t kSize = sizeof(GASConstructorFunction)>
__forceinline void MakeConstructor(FunctionRef* constructor, GASGlobalContext* context, StringContext* strings, void (*function)(const FunctionCall*), const void* vtbl,
                                   const void* objectInterfaceVtbl) {
    auto* memory = (GASConstructorFunction*)AllocateIn(context->pHeap, kSize);
    auto* object = memory ? ConstructFunction<kAddMembers>(memory, strings, function, vtbl, objectInterfaceVtbl) : nullptr;
    SetConstructor(constructor, object);
}

// GASGlobalContext::AddBuiltinClassRegistry
__forceinline void AddPrototype(GASGlobalContext* context, int classType, const CollectedPointer& prototype) {
    const CollectedPointer held(prototype);
    const int type = classType;
    const GASClassEntry entry = {&type, &held.object};
    void* const table = &context->Prototypes;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(table, table, &entry, FixedSizeHash(&type, sizeof(type)));
}

// Makes the class a member of its package.
__forceinline void AddToPackage(GASObject* const& package, StringContext* strings, const void* name, const FunctionRef* constructor) {
    using Function = bool (*)(void*, StringContext*, const void* name, const Value* value, const unsigned char* flags);
    OwnedValue value;
    GASObject* const object = package;
    const unsigned char flags = kPropertyNormal;
    const auto* const vtbl = (const GASObjectSlots_vtbl*)object->objectInterfaceVtable;
    ((Function)vtbl->SetMemberRaw)(&package->objectInterfaceVtable, strings, name, GASValue_ctor_0baa0(&value, constructor), &flags);
}
__forceinline void AddToGlobal(GASGlobalContext* context, StringContext* strings, const void* name, const FunctionRef* constructor) {
    using Function = bool (*)(void*, StringContext*, const void* name, const Value* value, const unsigned char* flags);
    OwnedValue value;
    GASObject* const global = context->pGlobal;
    void* const self = &global->objectInterfaceVtable;
    const unsigned char flags = kPropertyNormal;
    const auto* const vtbl = *(const GASObjectSlots_vtbl**)self;
    ((Function)vtbl->SetMemberRaw)(self, strings, name, GASValue_ctor_0baa0(&value, constructor), &flags);
}

}  // namespace gfx
