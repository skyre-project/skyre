// name: GASStageCtorFunction::Register  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.222, 4 matched callees agree; declared static GASFunctionRef GASStageCtorFunction::Register(GASGlobalContext *))
// Makes ActionScript's class Stage known.
#include "gfx_prototypes.h"
#include "gfx_register.h"

extern "C" void* GASStageCtorFunction_ctor(void* self, gfx::StringContext* strings, GFxMovieRoot* movieRoot);  // 140daff60

constexpr size_t kFunctionSize = 0x78;  // of GASStageCtorFunction

extern "C" gfx::FunctionRef* sub_140db10e0(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kStageClass = 0x12;  // GASBuiltinType
    constexpr size_t kStageName = 0x90;  // the place of its name in the table
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    void* const functionMemory = gfx::AllocateIn(context->pHeap, kFunctionSize);
    gfx::SetConstructor(constructor, functionMemory ? GASStageCtorFunction_ctor(functionMemory, &strings, context->pMovieRoot) : nullptr);
    auto* const memory = (gfx::StagePrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::StagePrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructStagePrototype<gfx::kDirectSetMemberRaw, true>(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kStageClass, prototype);
    gfx::AddToGlobal(context, &strings, &context->Builtins[kStageName], constructor);
    return constructor;
}
