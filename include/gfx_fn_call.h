// gfx_fn_call.h -- how Scaleform GFx calls native functions from ActionScript and reaches the members of ActionScript objects.
// Names src: SCALEFORM_SDK (GASValue.h, GASFunctionRef.h) where not marked otherwise
#pragma once
#include "slots.h"
#include <stddef.h>
#include "gfx_action_object.h"  // the text of a GASString

namespace gfx {
struct ActionStringNode;
}
extern "C" void GASString_ResolveLowercase_Impl(gfx::ActionStringNode* node);  // 140d0aa20: makes the text in lower case

namespace gfx {

// ---- values ----

enum ValueType : unsigned char {
    kUndefined = 0,
    kNull = 1,
    kBoolean = 2,
    kNumber = 3,
    kInteger = 4,
    kText = 5,  // from here on a value has a reference to something
    kObject = 6,
    kCharacter = 7,
    kFunction = 8,
    kProperty = 9,
    kUnset = 10,
    kFunctionName = 11,
    kResolveHandler = 12,
};

struct Value {                    // GASValue
    unsigned char type;           // 00  ValueType
    unsigned char propertyFlags;  // 01
    char unk02[6];                // 02
    union {                       // 08
        double number;
        int integer;
        bool boolean;
        ActionStringNode* text;
        void* object;
    };
    void* localFrame;             // 10  of a function
    unsigned char functionFlags;  // 18
};
static_assert(offsetof(Value, number) == 0x08 && sizeof(Value) == 0x20, "GASValue layout");

struct FunctionRef {      // GASFunctionRef
    void* function;       // 00
    void* localFrame;     // 08
    unsigned char flags;  // 10
};
static_assert(sizeof(FunctionRef) == 0x18, "GASFunctionRef layout");

// ---- members of objects ----

struct StringContext {         // GASStringContext
    char* globalContext;       // 00
    unsigned char swfVersion;  // 08

    // The names that the player itself uses are in a table inside the global context.
    __forceinline const void* BuiltinName(size_t offset) const { return globalContext + offset; }
};

enum PropertyFlags : unsigned char {  // src: GUESS (confidence: medium) (the bits of ActionScript's ASSetPropFlags)
    kPropertyNormal = 0,
    kDontEnumerate = 1,
    kDontDelete = 2,
    kReadOnly = 4,
};

__forceinline bool SetMemberRaw(void* objectInterface, StringContext* strings, const void* name, const void* value, const unsigned char* flags) {
    using Function = bool (*)(void*, StringContext*, const void* name, const void* value, const unsigned char* flags);
    return ((Function)(*(const GASObjectSlots_vtbl**)objectInterface)->SetMemberRaw)(objectInterface, strings, name, value, flags);
}
__forceinline bool SetMemberRaw(void* objectInterface, StringContext* strings, const void* name, const void* value,
                                unsigned char flags = kPropertyNormal) {
    return SetMemberRaw(objectInterface, strings, name, value, &flags);
}

__forceinline bool GetMemberRaw(void* objectInterface, StringContext* strings, const void* name, void* value) {
    using Function = bool (*)(void*, StringContext*, const void* name, void* value);
    return ((Function)(*(const GASObjectSlots_vtbl**)objectInterface)->GetMemberRaw)(objectInterface, strings, name, value);
}

// The same for scripts: properties with a setter function and the like are looked after.
__forceinline bool SetMember(void* objectInterface, void* environment, const void* name, const void* value,
                             unsigned char flags = kPropertyNormal) {
    using Function = bool (*)(void*, void* environment, const void* name, const void* value, const unsigned char* flags);
    return ((Function)(*(const GASObjectSlots_vtbl**)objectInterface)->SetMember)(objectInterface, environment, name, value, &flags);
}
__forceinline bool IsBuiltinPrototype(void* objectInterface) {
    return ((bool (*)(void*))(*(const GASObjectSlots_vtbl**)objectInterface)->IsBuiltinPrototype)(objectInterface);
}
__forceinline void SetPrototype(void* objectInterface, StringContext* strings, void* prototype) {
    ((void (*)(void*, StringContext*, void*))(*(const GASObjectSlots_vtbl**)objectInterface)->SetPrototype)(objectInterface, strings, prototype);
}

// Up to version 6 of SWF upper and lower case are the same in names.
__forceinline bool IsCaseSensitive(const StringContext* strings) { return strings->swfVersion > 6; }

// Is this the player's own name at this place of the table? Equal texts are one node.
__forceinline bool IsBuiltinName(const StringContext* strings, ActionStringNode* const* name, size_t offset) {
    auto* builtin = *(ActionStringNode* const*)strings->BuiltinName(offset);
    if (IsCaseSensitive(strings))
        return builtin == *name;
    if (!(*name)->lowerCase)
        GASString_ResolveLowercase_Impl(*name);
    return builtin->lowerCase == (*name)->lowerCase;
}

// GetMemberRaw of a prototype: its two constructors are no ordinary members.
constexpr size_t kConstructorName = 0x288;         // constructor
constexpr size_t kBuiltinConstructorName = 0x290;  // __constructor__

}  // namespace gfx

// GASPrototypeBase::GetMemberRawConstructor and GASObject::GetMemberRaw
extern "C" bool GASPrototypeBase_GetMemberRawConstructor(void* prototypePart, void* object, gfx::StringContext* strings, gfx::ActionStringNode* const* name,
                              gfx::Value* value, bool isBuiltinConstructor);
extern "C" bool GASObject_GetMemberRaw(void* objectInterface, gfx::StringContext* strings, gfx::ActionStringNode* const* name, gfx::Value* value);  // 140d12990

namespace gfx {

__forceinline bool GetPrototypeMember(char* objectInterface, size_t baseSize, StringContext* strings, ActionStringNode* const* name,
                                      Value* value) {
    constexpr size_t kObjectInterfaceOffset = 0x20;
    const bool isBuiltinConstructor = IsBuiltinName(strings, name, kBuiltinConstructorName);
    if (!isBuiltinConstructor && !IsBuiltinName(strings, name, kConstructorName))
        return GASObject_GetMemberRaw(objectInterface, strings, name, value);
    char* object = objectInterface - kObjectInterfaceOffset;
    return GASPrototypeBase_GetMemberRawConstructor(object + baseSize, object, strings, name, value, isBuiltinConstructor);
}

// ---- calls ----

struct FunctionCall {          // GASFnCall
    const void* vtbl;          // 00
    Value* result;             // 08
    void* thisObject;          // 10  GASObjectInterface
    FunctionRef thisFunction;  // 18
    void* environment;         // 30  GASEnvironment
    int argumentCount;         // 38
    int firstArgument;         // 3C  its place in the environment's stack, counted from the bottom
};
static_assert(offsetof(FunctionCall, environment) == 0x30 && sizeof(FunctionCall) == 0x40, "GASFnCall layout");

constexpr size_t kInterfaceOffset = 0x20;           // where the interface is in a GASObject
constexpr size_t kCharacterInterfaceOffset = 0x98;  // and in a GFxASCharacter

// The object that an interface belongs to; null stays null.
__forceinline char* ObjectOfInterface(void* objectInterface) {
    return objectInterface ? (char*)objectInterface - kInterfaceOffset : nullptr;
}

}  // namespace gfx

extern "C" gfx::Value* GASFnCall_Arg(const gfx::FunctionCall* call, int index);  // 140d0c7f0: GASFnCall::Arg
extern "C" bool GASFnCall_CheckThisPtr(const gfx::FunctionCall* call, unsigned objectType);  // 140d0c840: GASFnCall::CheckThisPtr
extern "C" void GASFnCall_ThisPtrError(const gfx::FunctionCall* call, const char* className,  // logs that `this' is of the wrong class
                              void*, void*);
extern "C" void GASValue_dtor(void* value);  // 140d0be30: ~GASValue
extern "C" double GASValue_ToNumber(const gfx::Value* value, void* environment);  // 140d0e090: GASValue::ToNumber
