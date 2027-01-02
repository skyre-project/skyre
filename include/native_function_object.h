// native_function_object.h -- the constructors of NativeFunction0..10 and NativeLatentFunction0..10: an engine function that scripts
// can call. The constructor notes the types of the result and of the parameters. The original has one class for each list of types;
// here they all derive from one template, for example
//     native_function::Function<Void, Bool, LOOKUP(BSScript_TypeTraits_TESForm_QTypeInfo)>
// src: GUESS (confidence: high): order, sizes and the cleanup follow the original; the names of the helpers are ours.
// (our file, GPL-3.0-or-later)
#pragma once
#include <intrin.h>
#include "mem_context.h"
#include "skd.h"
#include "types/BSScript__IVirtualMachine.h"

extern "C" void* SKD_BY_ADDRESS(1414aa0f0)(void* self, const char* name, const char* className, bool isStatic,
                                           unsigned parameterCount) throw(...);          // BSScript::NF_util::NativeFunctionBase::NativeFunctionBase
extern "C" void SKD_BY_ADDRESS(1414aa340)(void* self);                                   // ~NativeFunctionBase
extern "C" void SKD_BY_ADDRESS(141491e00)(void* self);                                   // BSScript::ObjectTypeInfo::~ObjectTypeInfo
extern "C" void SKD_BY_ADDRESS(1415a743c)(void* block, unsigned long long size);         // operator delete

namespace native_function {

struct VirtualMachinePointer {  // BSTSmartPointer<BSScript::IVirtualMachine>
    BSScript__IVirtualMachine* pointer;
    __forceinline operator BSScript__IVirtualMachine*() const { return pointer; }
    __forceinline BSScript__IVirtualMachine* operator->() const { return pointer; }
};

// BSScript::TypeInfo: a simple type by its number, or the script class of a form
struct TypeId {
    union {
        unsigned kind;
        void* scriptClass;
        unsigned long long data;
    };
    __forceinline explicit TypeId(unsigned simpleKind) : data(0) { kind = simpleKind; }
    __forceinline explicit TypeId(void* found) : data(0) {
        if (found)
            scriptClass = found;
        else
            kind = 1;  // any object
    }
    __forceinline TypeId& operator=(const TypeId& other) {
        data = other.data;
        return *this;
    }
};

// The types a function can have. TypeOf gives the number scripts know the type by.
template <unsigned kKind> struct Simple {
    static __forceinline TypeId TypeOf(BSScript__IVirtualMachine*) { return TypeId(kKind); }
};
typedef Simple<0> Void;
typedef Simple<2> String;
typedef Simple<3> Int;
typedef Simple<4> Float;
typedef Simple<5> Bool;

// a form or another class of the game, with the function that looks its script class up
template <class LookupFunction, LookupFunction* kLookup> struct LookupWith {
    static __forceinline TypeId TypeOf(BSScript__IVirtualMachine* vm) {
        return ((TypeId (*)(BSScript__IVirtualMachine*))kLookup)(vm);
    }
};
#define LOOKUP(function) native_function::LookupWith<decltype(function), function>

struct ScriptClassPointer {  // BSTSmartPointer<BSScript::ObjectTypeInfo>
    void* pointer;
    __forceinline ScriptClassPointer() : pointer(nullptr) {}
    __forceinline ~ScriptClassPointer() {
        void* const scriptClass = pointer;
        if (scriptClass && _InterlockedExchangeAdd((volatile long*)scriptClass, -1) == 1) {
            SKD_BY_ADDRESS(141491e00)(scriptClass);
            SKD_BY_ADDRESS(1415a743c)(scriptClass, 0x38);
        }
    }
};
// a form by its number, looked up in place
template <unsigned kFormType> struct Form {
    static __forceinline TypeId TypeOf(BSScript__IVirtualMachine* vm) {
        ScriptClassPointer found;
        const bool isKnown = vm->GetScriptObjectType2(kFormType, (void*)&found.pointer);
        return isKnown ? TypeId(found.pointer) : TypeId(1u);
    }
};

struct Parameter {  // BSScript::NF_util::NativeFunctionBase::ParameterInfo
    void* name;     // 00
    TypeId type;    // 08
};

struct FunctionBase {
    void* vtable;  // 00
    unsigned char unk08[0x20];
    union {
        TypeId resultType;  // 28
    };
    Parameter* parameters;  // 30
    unsigned char unk38[0xA];
    bool isLatent;  // 42
    unsigned char unk43[0xD];

    __forceinline FunctionBase(const char* name, const char* className, bool isStatic, unsigned parameterCount) throw(...) {
        SKD_BY_ADDRESS(1414aa0f0)(this, name, className, isStatic, parameterCount);
    }
    __forceinline ~FunctionBase() { SKD_BY_ADDRESS(1414aa340)(this); }
};
static_assert(sizeof(FunctionBase) == 0x50, "FunctionBase layout");

// The constructors of the classes in the exe derive from this one and only name their vtable.
template <class Result, class... Parameters> struct Function : FunctionBase {
    void* callback;  // 50

    __forceinline Function(void* functionVtable, bool isStatic, const char* name, const char* className, void* function, const VirtualMachinePointer& vm) throw(...)
        : FunctionBase(name, className, isStatic, sizeof...(Parameters)) {
        vtable = functionVtable;
        callback = function;
        AutoMemContext context(MC_VM_SYSTEM);
        const TypeId& result = Result::TypeOf(vm);
        resultType = result;
        SetParameters(vm, 0, Parameters()...);
    }

private:
    // A type that an engine function looks up is written straight to its place; the others are made first.
    template <class Type> static __forceinline void Write(Parameter& parameter, BSScript__IVirtualMachine* vm) { parameter.type = Type::TypeOf(vm); }
    template <class LookupFunction, LookupFunction* kLookup>
    __forceinline void SetParameter(unsigned index, const VirtualMachinePointer& vm, LookupWith<LookupFunction, kLookup>) {
        Write<LookupWith<LookupFunction, kLookup>>(parameters[index], vm);
    }
    template <class Type> __forceinline void SetParameter(unsigned index, const VirtualMachinePointer& vm, Type) {
        parameters[index].type = Type::TypeOf(vm);
    }

    __forceinline void SetParameters(const VirtualMachinePointer&, unsigned) {}
    template <class First, class... Rest> __forceinline void SetParameters(const VirtualMachinePointer& vm, unsigned index, First first, Rest... rest) {
        SetParameter(index, vm, first);
        SetParameters(vm, index + 1, rest...);
    }
};

// A latent function gives its result later: the class derives from the one above, with the result type of the call itself.
template <class Immediate, class Result, class... Parameters> struct LatentFunction : Function<Result, Parameters...> {
    __forceinline LatentFunction(void* latentVtable, void* functionVtable, bool isStatic, const char* name, const char* className, void* function,
                                 const VirtualMachinePointer& vm) throw(...)
        : Function<Result, Parameters...>(functionVtable, isStatic, name, className, function, vm) {
        this->vtable = latentVtable;
        this->resultType = Immediate::TypeOf(vm);
        this->isLatent = true;
    }
};

}  // namespace native_function
