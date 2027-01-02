// name: `anonymous namespace'::AmiiboTouchArguments::operator()  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of BSScript::IFunctionArguments; 16 of 16 other sourced functions in this slot have the name)
#include "script_arguments.h"
#include "types/_A0x025735f6__AmiiboTouchArguments.h"

extern "C" bool sub_1409edf10(const _A0x025735f6__AmiiboTouchArguments* self, script::Variables* arguments) throw(...) {
    AutoMemContext context(MC_VM_SYSTEM);
    arguments->SetSize(4);
    arguments->Set(0, self->unk08);
    arguments->Set(1, self->unk0C);
    arguments->Set(2, self->unk10);
    arguments->Set(3, self->unk14);
    return true;
}
