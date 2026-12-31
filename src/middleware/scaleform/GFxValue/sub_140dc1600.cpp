// name: GASMouseCtorFunction::Register  // src: GUESS (confidence: high) (makes objects with the vtables of GASMouseCtorFunction and GASMouseProto and stores the class in the global object)
// Makes ActionScript's class Mouse known. Its function is at the same time the object that is told about the mouse.
#include "gfx_invoke.h"
#include "gfx_prototypes.h"
#include "gfx_register.h"
#include "types/GASMouseCtorFunction.h"
#include "types/GFxMovieRoot.h"

extern "C" char vtbl_141a35eb0[], vtbl_141a35f38[], vtbl_141a35fe0[];  // GASMouseCtorFunction, the last one as GFxMouseListener  src: GUESS (medium)
extern "C" char DAT_141a35b00[];  // the list of the functions of the class itself
extern "C" void GASMouseCtorFunction_GlobalCtor(const gfx::FunctionCall* call);  // `new Mouse'
extern "C" void GASMouseCtorFunction_SetCursorType_c1a10(const gfx::FunctionCall* call);  // 140dc1a10
extern "C" bool GASAsBroadcaster_InitializeInstance_b95c0(gfx::StringContext* strings, void* objectInterface);  // 140db95c0: addListener and the like
extern "C" void GASMouseCtorFunction_UpdateListenersArray(GASMouseCtorFunction* self, gfx::StringContext* strings, gfx::Environment* environment);  // 140dc1d10
extern "C" gfx::Value* GASValue_ctor_0bc20(gfx::Value* self, gfx::StringContext* strings, void (*function)(const gfx::FunctionCall*));  // 140d0bc20
extern "C" void GASFunctionRefBase_Assign(gfx::FunctionRef* self, const gfx::FunctionRef* other);  // 140d16820

static __forceinline GASMouseCtorFunction* ConstructMouseFunction(GASMouseCtorFunction* self, gfx::StringContext* strings, GFxMovieRoot* movieRoot) {
    auto* const function = (GASConstructorFunction*)self;
    auto* const setCursorType = (gfx::FunctionRef*)&self->SetCursorTypeFunc_Function;
    GASCFunctionObject_ctor_16080(function, strings, GASMouseCtorFunction_GlobalCtor);
    void** const listener = &self->unk70;
    self->__vftable = vtbl_141a35eb0;
    self->unk20 = vtbl_141a35f38;
    *listener = vtbl_141a35fe0;
    new (&self->pListenersArray) gfx::NullPointer;
    gfx::ClearFunction(setCursorType);
    *(void**)&movieRoot->pASMouseListener = listener;
    GASAsBroadcaster_InitializeInstance_b95c0(strings, &self->unk20);
    GASMouseCtorFunction_UpdateListenersArray(self, strings, nullptr);
    GASNameFunction_AddConstMembers(&self->unk20, strings, DAT_141a35b00, gfx::kConstantMember);
    {
        gfx::OwnedValue value;
        gfx::FunctionRef newFunction;
        GASFunctionRefBase_Assign(setCursorType, GASValue_ToFunction(GASValue_ctor_0bc20(&value, strings, GASMouseCtorFunction_SetCursorType_c1a10), &newFunction, nullptr));
        gfx::DropFunction(&newFunction);
    }
    self->LastClickTime = 0;
    return self;
}

extern "C" gfx::FunctionRef* sub_140dc1600(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kMouseClass = 0x1B;  // GASBuiltinType
    constexpr size_t kMouseName = 0xD8;  // the place of its name in the table
    constexpr size_t kFunctionSize = 0xB0;  // of GASMouseCtorFunction
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    auto* const functionMemory = (GASMouseCtorFunction*)gfx::AllocateIn(context->pHeap, kFunctionSize);
    gfx::SetConstructor(constructor, functionMemory ? ConstructMouseFunction(functionMemory, &strings, context->pMovieRoot) : nullptr);
    auto* const memory = (gfx::MousePrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::MousePrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructMousePrototype<gfx::kDirectSetMemberRaw, true>(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kMouseClass, prototype);
    gfx::AddToGlobal(context, &strings, &context->Builtins[kMouseName], constructor);
    return constructor;
}
