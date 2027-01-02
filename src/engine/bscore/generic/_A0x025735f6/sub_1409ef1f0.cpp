// name: `anonymous namespace'::SingleRefAliasFunctionArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
#include "script_arguments.h"
#include "types/_A0x025735f6__SingleRefAliasFunctionArguments.h"
#include "types/BGSBaseAlias.h"
#include "types/TESForm.h"
#include "global_names.h"

extern "C" char DAT_1431e0290[];  // g_strRef
extern "C" BGSBaseAlias* TESQuest_GetAlias(TESQuest* self, unsigned id) throw(...);  // 1403d31f0

extern "C" bool sub_1409ef1f0(const _A0x025735f6__SingleRefAliasFunctionArguments* self, script::Variables* arguments) throw(...) {
    AutoMemContext context(MC_VM_SYSTEM);
    arguments->SetSize(1);
    TESForm* quest = TESForm_GetFormByNumericID(self->questFormID);
    if (quest && quest->formType == FormType::kQuest) {
        BGSBaseAlias* alias = TESQuest_GetAlias((TESQuest*)quest, self->aliasID);
        BGSBaseAlias* found = nullptr;
        if (alias && *(void**)alias->QType() == *(void**)g_strRef) found = alias;  // only an alias of a reference
        arguments->Set(0, (BGSRefAlias*)found, self->virtualMachine);
    } else {
        arguments->SetNone(0);
    }
    return true;
}
