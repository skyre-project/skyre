// script_native.h -- how a script function that is written in C++ gets called (BSScript::NativeFunction<N><Class, Result, Arguments...>::
// MarshallAndDispatch): take the arguments from the script's stack frame, find the game object behind `self`, call the C++ function
// and hand its result back as a script variable. The original has the same as templates; names src: LE_MAP, COMMONLIB.
#pragma once
#include <stddef.h>
#include "singletons.h"
#include "skd.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__StackFrame.h"

struct BSFixedString;

namespace script {
struct Object;
struct VirtualMachine;

struct Variable;
struct Stack;
}  // namespace script

extern "C" {
unsigned SKD_BY_ADDRESS(14149e7f0)(script::Stack* self, const BSScript__StackFrame* frame) throw(...);    // BSScript::Stack::GetPageForFrame
script::Variable* SKD_BY_ADDRESS(14149e860)(script::Stack* self, const BSScript__StackFrame* frame, unsigned index, unsigned page) throw(...);  // ...::GetStackFrameVariable
void SKD_BY_ADDRESS(141491b00)(script::Variable* self, const script::Variable* other) throw(...);         // BSScript::Variable::Assign
const BSFixedString* SKD_BY_ADDRESS(141490600)(const script::Variable* self) throw(...);                  // BSScript::Variable::AsStringReference
const BSFixedString* SKD_BY_ADDRESS(14017eed0)() throw(...);                                              // the empty string
const script::Variable* SKD_BY_ADDRESS(1409f1e30)() throw(...);                                           // the None variable
script::Object** SKD_BY_ADDRESS(141490780)(const script::Variable* self) throw(...);                      // BSScript::Variable::AsObjectReference
void SKD_BY_ADDRESS(1414906d0)(script::Variable* self, const BSFixedString* text) throw(...);             // BSScript::Variable::FromString
unsigned long long SKD_BY_ADDRESS(14148e250)(script::Object* self) throw(...);                            // BSScript::Object::GetHandle
extern BSScript__IObjectHandlePolicy* DAT_1433d3750;                                                      // BSScript::Object::pHandlePolicy
}

namespace script {

enum Kind : unsigned { kNone = 0, kObject = 1, kString = 2, kInt = 3, kFloat = 4, kBool = 5, kObjectArray = 11 };

// BSScript::TypeInfo: the type of a variable, either one of the kinds or the address of a script class. The lowest bit of such an
// address says that it is an array of objects.
struct Type {
    union {
        unsigned kind;            // 00
        unsigned long long data;  // 00
    };
    __forceinline explicit Type(unsigned kind) : data(0) { this->kind = kind; }
    __forceinline bool IsSimpleArray() const { return kind - 11 <= 4; }
    __forceinline bool IsObjectArray() const { return kind >= 16 && (data & 1); }
    __forceinline bool IsArray() const { return IsSimpleArray() || IsObjectArray(); }
    __forceinline unsigned GetKind() const { return kind < 16 ? kind : IsArray() ? kObjectArray : kObject; }
};

struct Variable {  // BSScript::Variable
    Type type;  // 00
    union {
        float real;                // 08
        int integer;               // 08
        unsigned long long value;  // 08
    };

    __forceinline Variable() : type(kNone), value(0) {}
    __forceinline explicit Variable(const Type& type) : type(type), value(0) {}
    __forceinline Variable(const Variable& other) : type(kNone), value(0) { *this = other; }
    __forceinline Variable& operator=(const Variable& other) {
        SKD_BY_ADDRESS(141491b00)(this, &other);
        return *this;
    }
    __forceinline ~Variable() { SKD_BY_ADDRESS(141491a00)(this); }
};
static_assert(sizeof(Variable) == 0x10, "BSScript::Variable layout");

// What the C++ function takes for an argument of the script, read from place `index` of the frame; nothing there = the empty value.
struct Frame {
    const BSScript__StackFrame* frame;
    unsigned page;
    VirtualMachine* vm;
    __forceinline bool Has(unsigned index) const { return frame->size > index; }
    __forceinline const Variable* Get(unsigned index) const { return SKD_BY_ADDRESS(14149e860)((Stack*)frame->parent, frame, index, page); }
};

template <class T> struct Argument;
template <> struct Argument<float> {
    static __forceinline float From(const Frame& frame, unsigned index) {
        if (frame.Has(index)) {
            const Variable* variable = frame.Get(index);
            return variable->type.GetKind() == kFloat ? variable->real : 0.0f;
        }
        return 0.0f;
    }
};
template <> struct Argument<int> {
    static __forceinline int From(const Frame& frame, unsigned index) {
        if (frame.Has(index)) {
            const Variable* variable = frame.Get(index);
            return variable->type.GetKind() == kInt ? variable->integer : 0;
        }
        return 0;
    }
};
template <> struct Argument<unsigned> {  // a negative number reads as zero
    static __forceinline unsigned From(const Frame& frame, unsigned index) {
        if (frame.Has(index)) {
            const Variable* variable = frame.Get(index);
            int value = variable->type.GetKind() == kInt ? variable->integer : 0;
            return value >= 0 ? value : 0;
        }
        return 0;
    }
};
template <> struct Argument<bool> {
    static __forceinline bool From(const Frame& frame, unsigned index) {
        if (frame.Has(index)) {
            const Variable* variable = frame.Get(index);
            return variable->type.GetKind() == kBool ? variable->value != 0 : false;
        }
        return false;
    }
};
template <> struct Argument<const BSFixedString&> {
    static __forceinline const BSFixedString& From(const Frame& frame, unsigned index) {
        return frame.Has(index) ? *SKD_BY_ADDRESS(141490600)(frame.Get(index)) : *SKD_BY_ADDRESS(14017eed0)();
    }
};

// The game object in a variable, or null when it holds none of that type or the object is not loaded.
// (through the table of virtual functions by hand: as a virtual call it compiles to other code than the original has)
__forceinline bool IsOfType(Object* object, unsigned type) {
    auto table = *(const BSScript__IObjectHandlePolicy_vtbl* const*)DAT_1433d3750;
    return ((bool (*)(BSScript__IObjectHandlePolicy*, unsigned, unsigned long long))table->HandleIsType)(DAT_1433d3750, type, SKD_BY_ADDRESS(14148e250)(object));
}
template <class T> struct Class;  // its type number, see script_classes.h
template <class T> __forceinline T* ExtractFromVariable(const Variable* variable) {
    T* found = nullptr;
    if (variable->type.GetKind() == kObject) {
        if (Object* object = *SKD_BY_ADDRESS(141490780)(variable)) {
            if (IsOfType(object, Class<T>::kType)) {
                if (Object* again = *SKD_BY_ADDRESS(141490780)(variable)) {
                    unsigned long long handle = SKD_BY_ADDRESS(14148e250)(again);
                    if (DAT_1433d3750->IsHandleLoaded(handle)) found = (T*)DAT_1433d3750->GetObjectForHandle(Class<T>::kType, handle);
                }
            }
        }
    }
    return found;
}
template <class T> __forceinline T* GetFromStackFrame(const Frame& frame, unsigned index) { return index < frame.frame->size ? ExtractFromVariable<T>(frame.Get(index)) : nullptr; }

// The same as calls of the game's functions. Where the original has the code in place, the types are marked with Inline (both steps)
// or InlineFrame (only the look at the frame).
template <class T> struct FromVariable;
template <class T> struct FromFrame;
template <class T> struct Inline;
template <class T> struct InlineFrame;
struct StaticFunctionTag;  // for a function without `self`

template <class T> struct Self {
    typedef T Type;
    static __forceinline T* Get(const Variable* variable, VirtualMachine* vm) { return FromVariable<T>::Get(variable, vm); }
};
template <class T> struct Self<Inline<T>> {
    typedef T Type;
    static __forceinline T* Get(const Variable* variable, VirtualMachine*) { return ExtractFromVariable<T>(variable); }
};

template <class T> struct Passed { typedef T Type; };
template <class T> struct Passed<Inline<T*>> { typedef T* Type; };
template <class T> struct Passed<InlineFrame<T*>> { typedef T* Type; };
template <class T> struct Argument<T*> {
    static __forceinline T* From(const Frame& frame, unsigned index) { return FromFrame<T>::Get(frame, index); }
};
template <class T> struct Argument<Inline<T*>> {
    static __forceinline T* From(const Frame& frame, unsigned index) { return GetFromStackFrame<T>(frame, index); }
};
template <class T> struct Argument<InlineFrame<T*>> {
    static __forceinline T* From(const Frame& frame, unsigned index) {
        if (index < frame.frame->size) return FromVariable<T>::Get(frame.Get(index), frame.vm);
        return nullptr;
    }
};

// The result as a script variable.
template <class Result> struct Returned {
    typedef Result Type;
    static __forceinline void Store(Variable* result, Result value, VirtualMachine*) { *result = Pack(value); }
    static __forceinline Variable Pack(Result value) {
        script::Type type(KindOf(value));
        Variable result(type);
        result.value = Bits(value);
        return result;
    }
    static __forceinline Kind KindOf(bool) { return kBool; }
    static __forceinline Kind KindOf(int) { return kInt; }
    static __forceinline Kind KindOf(unsigned) { return kInt; }
    static __forceinline Kind KindOf(float) { return kFloat; }
    static __forceinline unsigned Bits(bool value) { return value ? 1 : 0; }
    static __forceinline unsigned Bits(int value) { return value; }
    static __forceinline unsigned Bits(unsigned value) { return value; }
    static __forceinline unsigned Bits(float value) {
        float bits = value;
        return *(unsigned*)&bits;
    }
};
// An object, packed by the BSScript::TypeTraits<T*>::CreateVarFromValue at kAddress. Each source file of the original has its own
// copy of that function, so there are several for some classes; they are all listed in script_classes.h.
template <class T, unsigned long long kAddress> struct Created;
template <> struct Returned<const BSFixedString&> {
    typedef const BSFixedString& Type;
    static __forceinline void Store(Variable* result, const BSFixedString& value, VirtualMachine*) {
        Variable text;
        SKD_BY_ADDRESS(1414906d0)(&text, &value);
        *result = text;
    }
};
// A text by value: the variable gets its own copy, made through a copy of the text.
template <> struct Returned<BSFixedString> {
    static __forceinline Variable Pack(const BSFixedString& value);  // in script_arguments.h
};
// Nothing: the script gets the None variable, as a call of the function that returns it or, with InlineNone, in place.
struct InlineNone;
template <> struct Returned<void> { static __forceinline const Variable& None() { return *SKD_BY_ADDRESS(1409f1e30)(); } };
template <> struct Returned<InlineNone> { static __forceinline const Variable& None() { return *(const Variable*)QNoneValue(); } };

struct NativeFunctionObject {
    unsigned char unk00[0x50];
    void* function;  // 50  the C++ function: Result (*)(VirtualMachine*, unsigned stack, Class* self, Arguments...)
};

// Calls the C++ function and stores what it returns.
template <class Result> struct Call {
    enum { kFoundLate = 0 };
    template <class Class, class... Values> static __forceinline void Run(void* address, VirtualMachine* vm, unsigned stack, Variable* result, Class* self, Values... values) {
        auto function = (typename Returned<Result>::Type(*)(VirtualMachine*, unsigned, Class*, Values...))address;
        Returned<Result>::Store(result, function(vm, stack, self, values...), vm);
    }
    static __forceinline void Finish(Variable*) {}
};
template <class Result> struct CallVoid {
    enum { kFoundLate = 1 };
    template <class Class, class... Values> static __forceinline void Run(void* address, VirtualMachine* vm, unsigned stack, Variable*, Class* self, Values... values) {
        auto function = (void (*)(VirtualMachine*, unsigned, Class*, Values...))address;
        function(vm, stack, self, values...);
    }
    static __forceinline void Finish(Variable* result) { *result = Variable(Returned<Result>::None()); }
};
template <> struct Call<void> : CallVoid<void> {};
template <> struct Call<InlineNone> : CallVoid<InlineNone> {};
// A result with a mark: the original notes the success after it has read the arguments, as the functions without a result do.
template <class Result> struct Late;
template <class Result> struct Call<Late<Result>> : Call<Result> {
    enum { kFoundLate = 1 };
};

// Finds `self` first; without it there is no call, and the script hears that it failed.
template <class Class, class Result> struct Dispatch {
    template <class... Values> static __forceinline bool Run(const NativeFunctionObject* native, const Variable* self, VirtualMachine* vm, unsigned stack, Variable* result, bool& found, Values... values) {
        void* function = native->function;
        if (Call<Result>::kFoundLate) found = true;
        if (auto object = Self<Class>::Get(self, vm))
            Call<Result>::template Run<typename Self<Class>::Type, Values...>(function, vm, stack, result, object, values...);
        else
            found = false;
        Call<Result>::Finish(result);
        return found;
    }
};
template <class Result> struct Dispatch<StaticFunctionTag, Result> {
    template <class... Values> static __forceinline bool Run(const NativeFunctionObject* native, const Variable* self, VirtualMachine* vm, unsigned stack, Variable* result, bool& found, Values... values) {
        Call<Result>::template Run<StaticFunctionTag, Values...>(native->function, vm, stack, result, nullptr, values...);
        Call<Result>::Finish(result);
        return true;
    }
};

// Takes the arguments one after the other, then calls.
template <class Class, class Result, class... Arguments> struct Take {
    template <class... Values> static __forceinline bool Run(const NativeFunctionObject* native, const Variable* self, VirtualMachine* vm, unsigned stack, Variable* result, bool& found, const Frame&, unsigned, Values... values) {
        return Dispatch<Class, Result>::template Run<Values...>(native, self, vm, stack, result, found, values...);
    }
};
template <class Class, class Result, class First, class... Rest> struct Take<Class, Result, First, Rest...> {
    template <class... Values> static __forceinline bool Run(const NativeFunctionObject* native, const Variable* self, VirtualMachine* vm, unsigned stack, Variable* result, bool& found, const Frame& frame, unsigned index, Values... values) {
        typename Passed<First>::Type value = Argument<First>::From(frame, index);
        return Take<Class, Result, Rest...>::template Run<Values..., typename Passed<First>::Type>(native, self, vm, stack, result, found, frame, index + 1, values..., value);
    }
};

// The call for a class whose dispatch is a function of its own in the original: the wrapper only takes the arguments.
template <class Class, class Result, class... Values> __forceinline bool DispatchTo(const Variable* self, void* function, VirtualMachine* vm, unsigned stack, Variable* result, Values... values) {
    bool found = true;
    if (auto object = Self<Class>::Get(self, vm))
        Call<Result>::template Run<typename Self<Class>::Type, Values...>(function, vm, stack, result, object, values...);
    else
        found = false;
    Call<Result>::Finish(result);
    return found;
}
__forceinline Frame OpenFrame(const BSScript__StackFrame* frame, VirtualMachine* vm) { return {frame, SKD_BY_ADDRESS(14149e7f0)((Stack*)frame->parent, frame), vm}; }

// BSScript::NativeFunction<N><Class, Result, Arguments...>::MarshallAndDispatch
template <class Class, class Result, class... Arguments>
__forceinline bool MarshallAndDispatch(const void* function, const Variable* self, VirtualMachine* vm, unsigned stack, Variable* result, const BSScript__StackFrame* frame) {
    auto native = (const NativeFunctionObject*)function;
    Stack* owner = (Stack*)frame->parent;
    Frame arguments = {frame, SKD_BY_ADDRESS(14149e7f0)(owner, frame), vm};
    bool found = true;
    return Take<Class, Result, Arguments...>::Run(native, self, vm, stack, result, found, arguments, 0);
}

}  // namespace script
