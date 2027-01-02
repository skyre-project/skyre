// name: `anonymous namespace'::DestructionStageChangedArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
#include "script_arguments.h"
#include "types/_A0x025735f6__DestructionStageChangedArguments.h"

namespace {
// The event: what this function reads of it; src: SHAPE
struct StageChange {
    unsigned char unk00[0x8];
    unsigned oldStage;  // 08  src: GUESS (low)
    unsigned newStage;  // 0C  src: GUESS (low)
};
}  // namespace

extern "C" bool sub_1409ee3a0(const _A0x025735f6__DestructionStageChangedArguments* self, script::Variables* arguments) throw(...) {
    AutoMemContext context(MC_VM_SYSTEM);
    arguments->SetSize(2);
    arguments->Set(0, ((const StageChange*)self->unk08)->oldStage);
    arguments->Set(1, ((const StageChange*)self->unk08)->newStage);
    return true;
}
