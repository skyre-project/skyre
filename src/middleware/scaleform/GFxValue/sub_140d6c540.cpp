// name: GASArrayCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.789, 4 matched callees agree; declared void GASArrayCtorFunction::GlobalCtor(GASFnCall const &))
// The constructor of Array in ActionScript. A new object is filled with the arguments, but a single number is the length that the array
// shall have. Called as a function, it makes a new array.
#include "gfx_array_object.h"
#include "gfx_character.h"
#include "gfx_environment.h"
#include "gfx_gc.h"
#include "gfx_local.h"

extern "C" gfx::ArrayObject* GASArrayObject_ctor_6aaf0(void* memory, gfx::Environment* environment);  // 140d6aaf0: GASArrayObject's constructor
extern "C" void GASArrayObject_InitArray(gfx::ArrayObject* array, const gfx::FunctionCall* call);  // 140d6c760: InitArray
extern "C" void GASArrayObject_Resize(gfx::ArrayObject* array, int length);  // 140d6d6a0: Resize

static __forceinline bool IsNumber(const gfx::Value* value) { return value->type == gfx::kNumber || value->type == gfx::kInteger; }

// The array that is constructed, or a new one; with a reference for the caller.
static __forceinline gfx::ArrayObject* GetOrCreateArray(const gfx::FunctionCall* call, gfx::Environment* environment) {
    void* self = call->thisObject;
    if (self && gfx::ObjectTypeOf(self) == gfx::kObjectArray && !gfx::IsBuiltinPrototype(call->thisObject)) {
        char* array = gfx::ObjectOfInterface(call->thisObject);
        if (array)
            gfx::AddCollectedReference((gfx::CollectedObject*)array);
        return (gfx::ArrayObject*)array;
    }
    void* memory = gfx::AllocateObject(&environment->strings, sizeof(gfx::ArrayObject));
    return memory ? GASArrayObject_ctor_6aaf0(memory, environment) : nullptr;
}

extern "C" void sub_140d6c540(const gfx::FunctionCall* call) {
    constexpr size_t kLengthName = 0x4F0;  // in the global context
    auto* environment = (gfx::Environment*)call->environment;
    gfx::ArrayObject* array = GetOrCreateArray(call, environment);
    {
        gfx::LocalValue zero;
        zero.type = gfx::kInteger;
        zero.integer = 0;
        gfx::SetMember((char*)array + gfx::kInterfaceOffset, environment, environment->strings.BuiltinName(kLengthName), &zero,
                       gfx::kDontEnumerate);
    }
    if (call->argumentCount == 1 && IsNumber(GASFnCall_Arg(call, 0)))
        GASArrayObject_Resize(array, GASValue_ToNumber(GASFnCall_Arg(call, 0), call->environment));
    else if (call->argumentCount != 0)
        GASArrayObject_InitArray(array, call);
    GASValue_SetAsObject(call->result, array);
    gfx::ReleaseCollected(array);
}
