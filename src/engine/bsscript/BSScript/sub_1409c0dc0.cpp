// name: SkyrimScript::`anonymous namespace'::ConvertPropertyFunctor::ConvertSimpleValueToVar  // src: LE_MAP (?ConvertSimpleValueToVar@ConvertPropertyFunctor@?A0x0effeb4f@SkyrimScript@@AAE_NABVSimpleValue@BoundScript@BSScript@@PAVObjectTypeInfo@6@ABVBSFixedStringCI@@_NAAVVariable@6@@Z, matched by unique string "%s %s on script %s attached to %s cannot be boun...")
// sub_1409c0dc0: a plugin file has a value for a property of a script: makes the variable from it. An object in the file is a thing of the game: the
// variable gets the thing's script of the wanted type; if there is none yet, it is made and bound. False, with a message, if that can't be done.
// locals: src: GUESS (confidence: high) (named from their use)
#include <intrin.h>
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BSScript__Object.h"
#include "types/BSScript__ObjectBindPolicy.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include "types/MemoryManager.h"
#include "types/PropertyBindContext.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409c0dc0_ConvertObject_type: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409c0dc0_ConvertObject_type {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
static_assert(sizeof(Struct_1409c0dc0_ConvertObject_type) == 0x10, "Struct_1409c0dc0_ConvertObject_type layout");
}

namespace {
// Struct_1409c0dc0_Script_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409c0dc0_Script_unk08 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1409c0dc0_Script_unk08) == 0x10, "Struct_1409c0dc0_Script_unk08 layout");
}

typedef unsigned long long u64;
struct Variant;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char vtbl_14198b878[];
extern "C" void* BSScript_BoundScript_SimpleValue_AsString(char* a1, void* a2);  // 1414976a0: the value as a string
extern "C" long long BSScript_Variable_FromString(unsigned* a1, void* a2);  // 1414906d0: puts a string into a variable
extern "C" void BSScript_Variable_Assign(u64* dst, u64* src);  // 141491b00
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_BoundScript_SimpleValue_AsBool(char* a, void* b);  // 1414976e0
extern "C" void BSScript_BoundScript_SimpleValue_AsObjectHandle(char* a, void* b);  // 141497640
extern "C" void BSScript_BoundScript_SimpleValue_AsInt(char* a, void* b);  // 141497660
extern "C" void BSScript_BoundScript_SimpleValue_AsFloat(char* a, void* b);  // 141497680
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSScript_Object_ReleaseAndFree(BSScript__Object* a1);  // 140385410
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void BSScript_Variable_FromObject_90830(unsigned* self, long long* param_2);  // 141490830: puts an object into a variable
extern "C" void operator_delete_sized(void* p, u64 size);  // 1415a743c
extern "C" void BSScript_Object_ReleaseHeld(void** pp);  // 140383b70
extern "C" void BSScript_IForEachScriptObjectFunctor_dtor(void* functor);  // 141496d90

namespace {

enum ValueType : unsigned { kObject = 1,
                            kString = 2,
                            kInt = 3,
                            kFloat = 4,
                            kBool = 5 };  // src: COMMONLIB (BSScript::TypeInfo::RawType)

struct Variable {  // BSScript::Variable
    u64 type;
    u64 value;
    __forceinline Variable(u64 itsType, u64 itsValue) : type(itsType), value(itsValue) {}
    __forceinline ~Variable() { BSScript_Variable_Cleanup((Variant*)this); }
    __forceinline void CopyTo(u64* to) { BSScript_Variable_Assign(to, &type); }
};

struct Text {  // BSFixedString
    u64 text = 0;
    __forceinline Text() {}
    Text(const Text&) = delete;
    __forceinline ~Text() { BSFixedString_Release(&text); }
    __forceinline const char* Chars() const { return (const char*)text; }
};

struct ScriptObject {  // BSTSmartPointer<BSScript::Object>
    BSScript__Object* object = nullptr;
    __forceinline ~ScriptObject() {
        if (!object || object->DecRef()) return;
        object->Dtor();
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(object, false);
    }
};

struct FindAttachedObject {  // SkyrimScript::FindAttachedObjectFunctor
    const void* vtable;
    u64 type;
    void* found;
    __forceinline explicit FindAttachedObject(void* typeName) : vtable(vtbl_14198b878) {
        BSFixedString_ctor_b1040(&type, typeName);
        found = nullptr;
    }
    __forceinline ~FindAttachedObject() {
        BSScript_Object_ReleaseHeld(&found);
        BSFixedString_Release(&type);
        BSScript_IForEachScriptObjectFunctor_dtor(this);
    }
};

struct Binding {
    PropertyBindContext* context;
    BSScript__Internal__VirtualMachine* machine;
    BSScript__IObjectHandlePolicy* things;
    const char** property;
    bool isElement;  // of an array

    __forceinline const char* Kind() const { return isElement ? "Element of property" : "Property"; }
    __forceinline const char* Script() const { return ((Struct_1409c0dc0_Script_unk08*)context->objectTypeInfo)->unk08; }
};
const int kError = 2;

// Makes an object of the type for a thing that has none.
__forceinline bool MakeObject(const Binding& binding, void* typeName, u64 thing, ScriptObject* object) {
    int type = 0;
    const bool isPossible = binding.machine->GetTypeIDForScriptObject(typeName, &type) && binding.context->bindInterface->TypeCanBeBound(typeName, thing);
    if (!isPossible) {
        char message[0x200];
        Text thingText;
        binding.things->ConvertHandleToString(thing, &thingText.text);
        Text owner;
        binding.things->ConvertHandleToString(binding.context->objectHandle, &owner.text);
        crt_sprintf_s_18990(message, sizeof(message), "%s %s on script %s attached to %s cannot be bound because %s is not the right type", binding.Kind(),
                            *binding.property, binding.Script(), owner.Chars(), thingText.Chars());
        binding.machine->PostErrorToLogger_3(message, kError);
        return false;
    }
    if (!binding.machine->CreateObject2(typeName, &object->object)) {
        char message[0x200];
        Text owner;
        binding.things->ConvertHandleToString(binding.context->objectHandle, &owner.text);
        crt_sprintf_s_18990(message, sizeof(message), "%s %s on script %s attached to %s cannot be bound because an object of type %s could not be created",
                            binding.Kind(), *binding.property, binding.Script(), owner.Chars(), *(const char**)typeName);
        binding.machine->PostErrorToLogger_3(message, kError);
        return false;
    }
    BSScript__ObjectBindPolicy* const binder = (BSScript__ObjectBindPolicy*)binding.machine->GetObjectBindPolicy1();
    binder->BindObject(&object->object, (void*)thing);
    return true;
}

struct TypeReference {  // BSTSmartPointer<BSScript::ObjectTypeInfo>
    BSScript__ObjectTypeInfo* type;
    __forceinline explicit TypeReference(BSScript__ObjectTypeInfo* itsType) : type(itsType) {
        if (type) _InterlockedIncrement((volatile long*)type);
    }
    __forceinline ~TypeReference() {
        if (!type || _InterlockedDecrement((volatile long*)type) != 0) return;
        type->Destruct_141491e00();
        operator_delete_sized(type, 0x38);
    }
};

__forceinline void SetObject(u64* result, ScriptObject* object) {
    const u64 kNoType = 1;
    Variable variable(kNoType, 0);
    {
        const TypeReference type((BSScript__ObjectTypeInfo*)object->object->type);
        if (type.type) variable.type = (u64)type.type;
        BSScript_Variable_FromObject_90830((unsigned*)&variable, (long long*)&object->object);
    }
    variable.CopyTo(result);
}

__forceinline bool ConvertObject(PropertyBindContext* context, char* value, u64 type, const char** property, bool isElement, u64* result) {
    BSScript__Internal__VirtualMachine* const machine = (BSScript__Internal__VirtualMachine*)context->virtualMachine;
    BSScript__IObjectHandlePolicy* const things = (BSScript__IObjectHandlePolicy*)machine->GetObjectHandlePolicy1();
    u64 thing = things->EmptyHandle();
    BSScript_BoundScript_SimpleValue_AsObjectHandle(value, &thing);
    if (thing == things->EmptyHandle()) {
        const u64 kNoType = 1;
        Variable(type ? type : kNoType, 0).CopyTo(result);
        return true;
    }
    void* const typeName = (char*)((Struct_1409c0dc0_ConvertObject_type*)type)->unk08;
    FindAttachedObject attached(typeName);
    machine->ForEachBoundObject(thing, &attached);
    ScriptObject object;
    bool isDone = true;
    if (attached.found) {
        ((BSScript__Object*)attached.found)->IncRef();
        object.object = (BSScript__Object*)attached.found;
        BSScript_Object_ReleaseAndFree(nullptr);  // what was in there before
    } else {
        isDone = MakeObject({context, machine, things, property, isElement}, typeName, thing, &object);
        if (!object.object && !isElement) ++context->flags;
    }
    if (object.object) SetObject(result, &object);
    return isDone;
}

}  // namespace

extern "C" bool sub_1409c0dc0(PropertyBindContext* context /* src: GUESS (medium) */, char* value /* src: GUESS (high) */, u64 type /* src: GUESS (high) */,
                              const char** property /* src: GUESS (high) */, bool isElement /* src: GUESS (high) */, u64* result /* src: GUESS (high) */) {
    switch (*(const unsigned short*)value) {
    case kObject: return ConvertObject(context, value, type, property, isElement, result);
    case kString: {
        Text text;
        BSScript_BoundScript_SimpleValue_AsString(value, &text.text);
        Variable variable(kString, 0);
        BSScript_Variable_FromString((unsigned*)&variable, &text.text);
        variable.CopyTo(result);
        return true;
    }
    case kInt: {
        unsigned number;
        BSScript_BoundScript_SimpleValue_AsInt(value, &number);
        Variable(kInt, number).CopyTo(result);
        return true;
    }
    case kFloat: {
        union {
            float number;
            unsigned bits;
        };
        BSScript_BoundScript_SimpleValue_AsFloat(value, &number);
        Variable(kFloat, bits).CopyTo(result);
        return true;
    }
    case kBool: {
        unsigned char isTrue;
        BSScript_BoundScript_SimpleValue_AsBool(value, &isTrue);
        Variable(kBool, isTrue != 0).CopyTo(result);
        return true;
    }
    default: return true;
    }
}
