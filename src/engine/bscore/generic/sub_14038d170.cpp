// name: HandleEntryPointVisitor::Visit  // src: COMMONLIB (slot 0x0 of vtbl_141854780 (RTTI ?A0xc46cef40::HandleEntryPointVisitor) = PerkEntryVisitor::Visit in include/RE/P/PerkEntryVisitor.h)
// sub_14038d170: HandleEntryPointVisitor::operator(): if a2 && a2->vfn0(a2, a1->[0x28], a1->[0x10]) then call
// sub_14038d1f0 with a2->vfn8 and a2->vfn0x10 results; returns 1.
// The argument count is passed as a 32-bit value (retail +0x18 movzx edx, byte ptr [rcx+0x28]):
// BGSEntryPointPerkEntry::CheckConditionFilters (sub_1403960d0) compares all of edx with its own tab count, so a
// byte-typed argument (mov dl only) made every perk entry point fail (2026-11-18: crNerfDamage05 never applied).
#include "types/_A0xc46cef40__HandleEntryPointVisitor.h"
#include "types/BGSPerkEntry.h"
#include "types/Actor.h"
extern "C" void BGSEntryPointFunction_ExecuteFunction(int, void*, unsigned int, unsigned char, void*, void*);  // 14038d1f0

extern "C" __int64 sub_14038d170(_A0xc46cef40__HandleEntryPointVisitor* self /* src: GUESS (medium) */, BGSPerkEntry* entry /* src: GUESS (medium) */) {
    if (entry && (*(BGSPerkEntry_vtbl**)(entry))->CheckConditionFilters(entry, self->conditionArgumentCount, self->unk10)) {
        __int64 functionData = (__int64)entry->GetFunctionData();  // src: GUESS (medium)
        unsigned char functionId = ((unsigned char (*)(void*))(*(BGSPerkEntry_vtbl**)(entry))->GetFunction)(entry);  // src: GUESS (low)
        BGSEntryPointFunction_ExecuteFunction(functionId, self->perkOwner, self->unk08, self->unk29, self->unk18, (void*)functionData);
    }
    return 1;
}
