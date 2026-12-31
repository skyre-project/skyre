// gfx_invoke.h -- calls of ActionScript functions by their name.
#pragma once
#include "slots.h"
#include "gfx_environment.h"
#include "gfx_gc.h"
#include "gfx_local.h"

extern "C" gfx::ActionStringNode* GASStringManager_CreateStringNode_09c80(void* stringManager, const char* text);  // 140d09c80: CreateStringNode
extern "C" bool GASEnvironment_GetVariable(gfx::Environment* environment, gfx::ActionStringNode* const* name, gfx::Value* value, const void* withStack,
                              char** target, gfx::Value* owner, unsigned excludeFlags);                       // GetVariable
extern "C" gfx::FunctionRef* GASValue_ToFunction(const gfx::Value* value, gfx::FunctionRef* result, void* environment);  // 140d0df40: ToFunction
extern "C" void GASFunctionRefBase_SetLocalFrame(gfx::FunctionRef* self, void* localFrame, unsigned char isNotCounted);  // SetLocalFrame
extern "C" void* GASValue_ToObjectInterface(const gfx::Value* value, gfx::Environment* environment);  // 140d0e5f0: ToObjectInterface

namespace gfx {

enum FunctionRefFlags : unsigned char {  // GASFunctionRef
    kFrameNotCounted = 1,                // no reference to the frame is held
    kFunctionNotCounted = 2,
};

__forceinline void DropFunction(FunctionRef* reference) {
    if (!(reference->flags & kFunctionNotCounted))
        ReleaseCollected(reference->function);
    reference->function = nullptr;
    if (!(reference->flags & kFrameNotCounted))
        ReleaseCollected(reference->localFrame);
    reference->localFrame = nullptr;
}

__forceinline void CopyFunction(FunctionRef* self, const FunctionRef& other) {
    self->flags = 0;
    self->function = other.function;
    if (self->function)
        AddCollectedReference((CollectedObject*)self->function);
    self->localFrame = nullptr;
    if (other.localFrame)
        GASFunctionRefBase_SetLocalFrame(self, other.localFrame, other.flags & kFrameNotCounted);
}

// The function that a value names. It is let go at the end.
struct LocalFunction : FunctionRef {
    __forceinline LocalFunction() {
        function = nullptr;
        localFrame = nullptr;
        flags = 0;
    }
    __forceinline LocalFunction(const Value* value, void* environment) { GASValue_ToFunction(value, this, environment); }
    __forceinline LocalFunction(const FunctionRef& other) { CopyFunction(this, other); }
    __forceinline ~LocalFunction() { DropFunction(this); }
};

// Looks a function up by its path and calls it with invoke(value, thisObject). Its `this' is the object that the path leads through, if
// there is one. Returns false if there is no such function.
template <class Invoke> __forceinline bool InvokeByName(const char* name, void* thisObject, Environment* environment, Invoke invoke) {
    constexpr size_t kStringManager = 0x4F8;
    if (!name || !*name)
        return false;
    LocalValue function;
    LocalValue owner;
    char* target = nullptr;
    bool isFound;
    {
        const LocalText path(GASStringManager_CreateStringNode_09c80(*(void**)(environment->strings.globalContext + kStringManager), name));
        isFound = GASEnvironment_GetVariable(environment, &path.node, &function, nullptr, &target, &owner, 0);
    }
    if (!isFound)
        return false;
    const LocalFunction reference(&function, environment);
    if (!reference.function)
        return false;
    if (owner.type == kObject || owner.type == kCharacter)
        thisObject = GASValue_ToObjectInterface(&owner, environment);
    else if (target)
        thisObject = target + kCharacterInterfaceOffset;
    return invoke(&function, thisObject);
}

}  // namespace gfx

extern "C" const char vtbl_141a23588[];                     // GASFnCall
extern "C" void GASFnCall_dtor(gfx::FunctionCall* self);  // 140cf3380: ~GASFnCall

namespace gfx {

// A call that native code makes; the arguments are on the stack of the environment.
struct NativeCall : FunctionCall {
    __forceinline NativeCall(Value* callResult, void* callObject, Environment* callEnvironment, int numArguments, int first) {
        vtbl = vtbl_141a23588;
        result = callResult;
        thisObject = callObject;
        thisFunction.function = nullptr;
        thisFunction.localFrame = nullptr;
        thisFunction.flags = 0;
        environment = callEnvironment;
        argumentCount = numArguments;
        firstArgument = first;
    }
};
struct LocalCall : NativeCall {
    using NativeCall::NativeCall;
    __forceinline ~LocalCall() { GASFnCall_dtor(this); }
};
// The same where retail has the destructor's code in the function itself.
struct LocalCallInline : NativeCall {
    using NativeCall::NativeCall;
    __forceinline ~LocalCallInline() {
        vtbl = vtbl_141a23588;
        DropFunction(&thisFunction);
    }
};

__forceinline void Invoke(const FunctionRef& reference, const FunctionCall* call, const char* methodName = nullptr) {
    using Function = void (*)(void* function, const FunctionCall* call, void* localFrame, const char* methodName);
    ((Function)(*(const GASFunctionSlots_vtbl**)reference.function)->Invoke)(reference.function, call, reference.localFrame, methodName);
}

}  // namespace gfx
