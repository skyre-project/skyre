// name: `anonymous namespace'::SetPapyrusVarFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IForEachScriptObjectFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1403842e0: sets a property of one script object from the text typed in the console, if the object's script has a property of
// that name. Strings, ints, floats and bools are read from the text.
#include "script_native.h"
#include "types/BSScript__IVirtualMachine.h"
#include <intrin.h>
#include <stdlib.h>
#include <string.h>

namespace {
struct RefCounted {
    virtual void Delete(int flags) = 0;
    volatile long references;  // 08  // src: GUESS (high)
};

// Struct_1403842e0_script: the type record of a script object; src: SHAPE
struct Struct_1403842e0_script {
    volatile long references;  // 00  // src: GUESS (high)
    unsigned char _pad_4[0x34];
};
static_assert(sizeof(Struct_1403842e0_script) == 0x38, "Struct_1403842e0_script layout");

// Struct_1403842e0_object: the part of BSScript::Object this function reads; src: SHAPE
struct Struct_1403842e0_object {
    void* unk00;                        // 00
    Struct_1403842e0_script* script;    // 08  // src: GUESS (high)
};
static_assert(sizeof(Struct_1403842e0_object) == 0x10, "Struct_1403842e0_object layout");

// Struct_1403842e0_functor: SetPapyrusVarFunctor; src: SHAPE
struct Struct_1403842e0_functor {
    void* vtbl;                         // 00
    BSScript__IVirtualMachine* vm;      // 08  // src: GUESS (high)
    const char* propertyName;           // 10  // src: GUESS (high) (BSFixedString)
    Struct_1403842e0_object* object;    // 18  // src: GUESS (high)
    const char* text;                   // 20  // src: GUESS (high)
    int keepLooking;                    // 28  // src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1403842e0_functor) == 0x30, "Struct_1403842e0_functor layout");
}  // namespace

extern "C" unsigned BSScript_Object_IncRef(Struct_1403842e0_object* object);  // 14148eeb0: BSScript::Object::IncRef
extern "C" void BSScript_Object_ReleaseAndFree(Struct_1403842e0_object* object);  // 140385410: releases it, if there is one
extern "C" void BSScript_ObjectTypeInfo_dtor(Struct_1403842e0_script* script);  // 141491e00: ~ObjectTypeInfo
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c: operator delete
extern "C" bool sub_141492230(Struct_1403842e0_script* script, const char** name, bool onlyLinked);  // HasProperty
extern "C" void* BSScript_ObjectTypeInfo_GetProperty(Struct_1403842e0_script* script, void* property, const char** name, bool onlyLinked);  // 141492270: GetProperty
extern "C" const char** BSFixedString_ctor_b0f90(const char** out, const char* text);  // 140eb0f90: BSFixedString(text)
extern "C" void BSFixedString_Release(const char** text);  // 140eb1100: ~BSFixedString
extern "C" long long BSScript_Variable_FromString(script::Variable* variable, const char* const* text);  // 1414906d0: Variable::SetString

namespace {
__forceinline void Release(RefCounted* object) {
    if (object && _InterlockedExchangeAdd(&object->references, -1) == 1) object->Delete(1);
}

// What the script says about one of its properties; sub_141492270 fills it in.
struct PropertyInfo {
    const char* parent;                 // 00  // src: GUESS (low)
    const char* name;                   // 08  // src: GUESS (low)
    unsigned long long type;            // 10  // src: GUESS (high)
    unsigned long long unk18;
    RefCounted* getter;                 // 20  // src: GUESS (medium)
    RefCounted* setter;                 // 28  // src: GUESS (medium)
    unsigned long long unk30;
    const char* documentation;  // 38  // src: GUESS (low)

    __forceinline PropertyInfo(Struct_1403842e0_script* script, const char** propertyName) { BSScript_ObjectTypeInfo_GetProperty(script, this, propertyName, true); }
    __forceinline ~PropertyInfo() {
        BSFixedString_Release(&documentation);
        Release(setter);
        Release(getter);
        BSFixedString_Release(&name);
        BSFixedString_Release(&parent);
    }
};
static_assert(sizeof(PropertyInfo) == 0x40, "PropertyInfo layout");

struct FixedString {
    const char* text;  // src: GUESS (high)

    __forceinline ~FixedString() { BSFixedString_Release(&text); }
};

// A variable with a plain value.
struct Value : script::Variable {
    __forceinline Value(unsigned valueType, unsigned long long bits) { type.data = valueType, value = bits; }
};

// A reference to the type record of a script object.
struct ScriptPtr {
    Struct_1403842e0_script* script;  // src: GUESS (high)

    __forceinline explicit ScriptPtr(Struct_1403842e0_script* source) : script(source) {
        if (script) _InterlockedIncrement(&script->references);
    }
    __forceinline ~ScriptPtr() {
        if (script && _InterlockedExchangeAdd(&script->references, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor(script);
            operator_delete_sized(script, sizeof(Struct_1403842e0_script));
        }
    }
};

__forceinline unsigned long long FloatBits(float number) {
    unsigned int bits;  // src: GUESS (high)
    memcpy(&bits, &number, sizeof(bits));
    return bits;
}

__forceinline void SetProperty(Struct_1403842e0_functor* functor, BSScript__IVirtualMachine* vm, script::Variable& value) {
    vm->SetPropertyValue(&functor->object, functor->propertyName, &value);
}
}  // namespace

extern "C" int sub_1403842e0(Struct_1403842e0_functor* self /* src: GUESS (high) */, Struct_1403842e0_object* object /* src: GUESS (high) */) throw(...) {
    Struct_1403842e0_object* oldObject = self->object;  // src: GUESS (high)
    if (object != oldObject) {
        if (object) BSScript_Object_IncRef(object);
        self->object = object;
        BSScript_Object_ReleaseAndFree(oldObject);
    }

    ScriptPtr script(object->script);  // src: GUESS (high)
    if (script.script && sub_141492230(script.script, &self->propertyName, true)) {
        PropertyInfo property(script.script, &self->propertyName);  // src: GUESS (high)
        BSScript__IVirtualMachine* vm = self->vm;  // src: GUESS (high)
        switch (((const script::Type&)property.type).GetKind()) {
        case script::kString: {
            FixedString text;  // src: GUESS (high)
            const char** made = BSFixedString_ctor_b0f90(&text.text, self->text);  // src: GUESS (medium)
            Value value(script::kString, 0);  // src: GUESS (high)
            BSScript_Variable_FromString(&value, made);
            SetProperty(self, vm, value);
            break;
        }
        case script::kInt: {
            Value value(script::kInt, (unsigned int)atoi(self->text));  // src: GUESS (high)
            SetProperty(self, vm, value);
            break;
        }
        case script::kFloat: {
            Value value(script::kFloat, FloatBits((float)atof(self->text)));  // src: GUESS (high)
            SetProperty(self, vm, value);
            break;
        }
        case script::kBool: {
            Value value(script::kBool, _stricmp("false", self->text) != 0);  // src: GUESS (high)
            SetProperty(self, vm, value);
            break;
        }
        }
        self->keepLooking = 0;
    }
    return self->keepLooking;
}
