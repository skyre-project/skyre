// gfx_prototype.h -- how the prototypes of ActionScript's own classes are made (GASPrototype<T>).
#pragma once
#include <new>
#include "gfx_fn_call.h"
#include "gfx_gc.h"
#include "gfx_local.h"

extern "C" void GASObject_SetConstMemberRaw(void* prototypePart, void* object, gfx::StringContext* strings, const gfx::FunctionRef* constructor);  // 140d13210: Init
extern "C" void GASPrototypeBase_InitFunctionMembers(void* prototypePart, void* object, gfx::StringContext* strings, const void* functions,
                              const unsigned char* propertyFlags);  // InitFunctionMembers

extern "C" void GASObject_ctor_10ff0(void* self, gfx::StringContext* strings);  // 140d10ff0: GASObject's constructor
extern "C" void GASObject_Set_proto(void* objectInterface, gfx::StringContext* strings, void* prototype);  // 140cf8630: Set__proto__
extern "C" bool GASObject_SetMemberRaw(void* objectInterface, gfx::StringContext* strings, const void* name, const gfx::Value* value,
                                       const unsigned char* propertyFlags);  // GASObject::SetMemberRaw

namespace gfx {

struct PrototypeVtables {
    const void* object;           // GASObject
    const void* objectInterface;  // GASObjectInterface
    const void* prototype;        // GASPrototypeBase
};

__forceinline void ClearFunction(FunctionRef* reference) {
    reference->flags = 0;
    reference->function = nullptr;
    reference->localFrame = nullptr;
}

struct PrototypeBase {  // GASPrototypeBase
    const void* vtbl;                // 00
    FunctionRef constructor;         // 08
    FunctionRef builtinConstructor;  // 20
    void* interfaces;                // 38

    __forceinline void Clear() {
        ClearFunction(&constructor);
        ClearFunction(&builtinConstructor);
        interfaces = nullptr;
    }
};
static_assert(sizeof(PrototypeBase) == 0x40, "GASPrototypeBase layout");

struct PlainObject {           // GASObject
    const void* vtbl;          // 00
    char unk08[0x18];          // 08
    const void* interfaceVtbl;  // 20
    char unk28[0x40];          // 28

    __forceinline void SetObjectVtables(const void* objectVtbl, const void* objectInterfaceVtbl) {
        vtbl = objectVtbl;
        interfaceVtbl = objectInterfaceVtbl;
    }
};
static_assert(sizeof(PlainObject) == 0x68, "GASObject layout");

struct NoMembers {};

struct OwnedValue : Value {  // what is in it is written by the user, it is let go at the end
    __forceinline ~OwnedValue() { GASValue_dtor(this); }
};

struct TextPointer {  // GASString as a member
    ActionStringNode* node;

    __forceinline explicit TextPointer(ActionStringNode* text) {
        node = text;
        ++node->refCount;
    }
};

struct NullPointer {  // a member that is a smart pointer or a table and starts empty; made with new (&self->member) NullPointer
    void* object;     // 00

    __forceinline NullPointer() : object(nullptr) {}
};

// GASPrototype<Base>: an object of the class Base, which has these members more than a GASObject, then GASPrototypeBase.
template <class Members> struct __declspec(empty_bases) PrototypeOf : PlainObject, Members {
    PrototypeBase part;

    __forceinline void SetVtables(const PrototypeVtables& vtables) {
        SetObjectVtables(vtables.object, vtables.objectInterface);
        part.vtbl = vtables.prototype;
    }
};
static_assert(offsetof(PrototypeOf<NoMembers>, part) == 0x68 && sizeof(PrototypeOf<NoMembers>) == 0xA8, "GASPrototype layout");

// GASObject::Set__proto__, as constructors of prototypes have it inline. An object without a prototype first gets the member __proto__.
// `flags` is a place for the flags of that member; a function that has the whole constructor inline uses one of its own for them.
enum SetPrototypeKind {
    kCallSetPrototype,          // not inline at all
    kDirectSetMemberRaw,        // the compiler knows that the class has GASObject's own SetMemberRaw
    kVirtualSetMemberRaw,
};
template <SetPrototypeKind kKind, bool kHasOwnFlags = false>
__forceinline void SetFirstPrototype(void* objectInterface, StringContext* strings, void* prototype, unsigned char* flags) {
    constexpr size_t kProtoName = 0x280;  // __proto__
    struct ObjectInterface {              // GASObjectInterface
        const void* vtbl;                 // 00
        void* userDataHolder;             // 08
        void* prototype;                  // 10
    };
    if (kKind == kCallSetPrototype) {
        GASObject_Set_proto(objectInterface, strings, prototype);
        return;
    }
    auto* self = (ObjectInterface*)objectInterface;
    if (!self->prototype) {
        unsigned char ownFlags;
        if (kHasOwnFlags)
            flags = &ownFlags;
        *flags = kDontEnumerate | kDontDelete;
        LocalValue unset;
        unset.type = kUnset;
        if (kKind == kDirectSetMemberRaw)
            GASObject_SetMemberRaw(self, strings, strings->BuiltinName(kProtoName), &unset, flags);
        else
            SetMemberRaw(self, strings, strings->BuiltinName(kProtoName), &unset, flags);
    }
    if (prototype)
        AddCollectedReference((CollectedObject*)prototype);
    ReleaseCollected(self->prototype);
    self->prototype = prototype;
}

// The end of the constructor of GASPrototype<Base>, after that of Base.
template <class Prototype>
__forceinline void InitPrototypeBase(Prototype* self, StringContext* strings, const FunctionRef* constructor, const PrototypeVtables& vtables) {
    PrototypeBase* const part = &self->part;
    part->Clear();
    self->SetVtables(vtables);
    GASObject_SetConstMemberRaw(part, self, strings, constructor);
}

// The start of the constructor of the class of the prototype itself: adds the functions of the class.
template <class Prototype>
__forceinline void InitPrototype(Prototype* self, StringContext* strings, const PrototypeVtables& vtables, const void* functions,
                                 unsigned char functionFlags, unsigned char* flags) {
    *flags = functionFlags;
    self->SetVtables(vtables);
    GASPrototypeBase_InitFunctionMembers(&self->part, self, strings, functions, flags);
}

// The properties themselves are found by GetMember; these entries only make their names known.
template <size_t kSize>
__forceinline void AddProperty(void* objectInterface, StringContext* strings, const char (&name)[kSize], const Value* value, const unsigned char* flags) {
    const LocalText text(CreateText(strings, name, kSize - 1));
    GASObject_SetMemberRaw(objectInterface, strings, &text.node, value, flags);
}
template <bool kIsDirect, bool kHasOwnFlags = false, size_t kSize>
__forceinline void AddProperty(void* objectInterface, StringContext* strings, const char (&name)[kSize], ValueType type, unsigned char propertyFlags,
                               unsigned char* flags) {
    unsigned char ownFlags;
    if (kHasOwnFlags)
        flags = &ownFlags;
    *flags = propertyFlags;
    LocalValue value;
    value.type = type;
    if (type == kInteger)
        value.integer = 0;
    const LocalText text(CreateText(strings, name, kSize - 1));
    if (kIsDirect)
        GASObject_SetMemberRaw(objectInterface, strings, &text.node, &value, flags);
    else
        SetMemberRaw(objectInterface, strings, &text.node, &value, flags);
}

}  // namespace gfx
