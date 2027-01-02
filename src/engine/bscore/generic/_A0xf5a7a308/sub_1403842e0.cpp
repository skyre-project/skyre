// name: `anonymous namespace'::SetPapyrusVarFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IForEachScriptObjectFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1403842e0: sets a property of one script object from the text typed in the console, if the object's script has a property of
// that name. Strings, ints, floats and bools are read from the text.
#include "script_native.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include "types/BSScript__Object.h"
#include <intrin.h>
#include <stdlib.h>
#include <string.h>

namespace {
struct RefCounted {
    virtual void Delete(int flags) = 0;
    volatile long references;  // 08  // src: GUESS (high)
};



// Struct_1403842e0_functor: SetPapyrusVarFunctor; src: SHAPE
struct Struct_1403842e0_functor {
    void* vtbl;                         // 00
    BSScript__IVirtualMachine* vm;      // 08  // src: GUESS (high)
    const char* propertyName;           // 10  // src: GUESS (high) (BSFixedString)
    BSScript__Object* object;    // 18  // src: GUESS (high)
    const char* text;                   // 20  // src: GUESS (high)
    int keepLooking;                    // 28  // src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1403842e0_functor) == 0x30, "Struct_1403842e0_functor layout");
}  // namespace

extern "C" unsigned BSScript_Object_IncRef(BSScript__Object* object);  // 14148eeb0: BSScript::Object::IncRef
extern "C" void BSScript_Object_ReleaseAndFree(BSScript__Object* object);  // 140385410: releases it, if there is one
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* script);  // 141491e00: ~ObjectTypeInfo
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c: operator delete
extern "C" bool sub_141492230(BSScript__ObjectTypeInfo* script, const char** name, bool onlyLinked);  // HasProperty
extern "C" void* BSScript_ObjectTypeInfo_GetProperty(BSScript__ObjectTypeInfo* script, void* property, const char** name, bool onlyLinked);  // 141492270: GetProperty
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

    __forceinline PropertyInfo(BSScript__ObjectTypeInfo* script, const char** propertyName) { BSScript_ObjectTypeInfo_GetProperty(script, this, propertyName, true); }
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
    BSScript__ObjectTypeInfo* script;  // src: GUESS (high)

    __forceinline explicit ScriptPtr(BSScript__ObjectTypeInfo* source) : script(source) {
        if (script) _InterlockedIncrement((long*)&script->_refCount);
    }
    __forceinline ~ScriptPtr() {
        if (script && _InterlockedExchangeAdd((long*)&script->_refCount, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor(script);
            operator_delete_sized(script, sizeof(BSScript__ObjectTypeInfo));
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

extern "C" int sub_1403842e0(Struct_1403842e0_functor* self /* src: GUESS (high) */, BSScript__Object* object /* src: GUESS (high) */) throw(...) {
    BSScript__Object* oldObject = self->object;  // src: GUESS (high)
    if (object != oldObject) {
        if (object) BSScript_Object_IncRef(object);
        self->object = object;
        BSScript_Object_ReleaseAndFree(oldObject);
    }

    ScriptPtr script(object->type);  // src: GUESS (high)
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
