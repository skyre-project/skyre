// name: GASArrayObject::GAS_ArraySlice  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.778, 5 matched callees agree; declared static void GASArrayObject::GAS_ArraySlice(GASFnCall const &))
// ActionScript's Array.slice(): a new array with the elements from a start index up to (not including) an end index. Negative indices
// count from the end; without them, everything is copied.
#include "gfx_array_object.h"
#include "gfx_character.h"
#include "gfx_environment.h"
#include "gfx_gc.h"

extern "C" char* GASEnvironment_OperatorNew_2c5e0(void* environment, void* package, const void* className, int argumentCount, int firstArgument);  // 140d2c5e0: OperatorNew
extern "C" void GASArrayObject_PushBack_6cd40(void* arrayObject, const gfx::Value* value);  // 140d6cd40: GASArrayObject::PushBack
extern "C" void GASArrayObject_PushBack_6cdf0(void* arrayObject);  // 140d6cdf0: the same with an undefined value

static __forceinline int IndexOfArgument(const gfx::FunctionCall* call, int argument, const int* size) {
    int index = GASValue_ToNumber(GASFnCall_Arg(call, argument), call->environment);
    if (index < 0)
        index += *size;
    if (index < 0)
        index = 0;
    return index > *size ? *size : index;
}

extern "C" void sub_140d67ff0(const gfx::FunctionCall* call) {
    constexpr size_t kGlobalObject = 0x550;  // in the global context
    constexpr size_t kArrayName = 0x20;
    if (!GASFnCall_CheckThisPtr(call, gfx::kObjectArray)) {
        GASFnCall_ThisPtrError(call, "Array", nullptr, nullptr);
        return;
    }
    auto* array = (gfx::ArrayObject*)gfx::ObjectOfInterface(call->thisObject);
    array->hasOwnLength = false;
    const int* size = (const int*)&array->elements.size;
    const int oldSize = *size;
    const int start = call->argumentCount >= 1 ? IndexOfArgument(call, 0, size) : 0;
    const int end = call->argumentCount >= 2 ? IndexOfArgument(call, 1, size) : oldSize;

    const char* globalContext = gfx::StringsOf(call->environment)->globalContext;
    char* result = GASEnvironment_OperatorNew_2c5e0(call->environment, *(void**)(globalContext + kGlobalObject), globalContext + kArrayName, 0, -1);
    if (result) {
        for (long long i = start; i < end; ++i) {
            if (const gfx::Value* element = ((const gfx::Value* const*)array->elements.items)[i])
                GASArrayObject_PushBack_6cd40(result, element);
            else
                GASArrayObject_PushBack_6cdf0(result);
        }
    }
    GASValue_SetAsObject(call->result, result);
    gfx::ReleaseCollected(result);
}
