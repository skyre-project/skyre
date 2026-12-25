// name: Papyrus_EffectShader_Stop  // src: EXE (Papyrus native registration "EffectShader"."Stop")
// sub_140a340d0 -- Papyrus native (vm, stackId, self, ref): with a ref, tail-calls sub_140785310(DAT_14219e570, ref,
// self) (the effect-shader stop on that reference; r8 = self passes through untouched); with None, reports
// "Cannot stop an effect shader on a None object" through the VM's trace vfunc +0x10 (severity 2).
// Written by cellfix4 from the retail asm (was a trap stub; stepped over in 12 cells of the cellfix3 full run).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESEffectShader.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct ProcessLists;
extern "C" ProcessLists* DAT_14219e570;
extern "C" void ProcessLists_FinishShaderEffect(void* mgr, TESObjectREFR* ref, void* self);  // 140785310

extern "C" void sub_140a340d0(BSScript__Internal__VirtualMachine* vm, unsigned stackId, TESEffectShader* self, TESObjectREFR* ref) {
    if (ref) {
        ProcessLists_FinishShaderEffect(ProcessLists_pInstance, ref, self);
        return;
    }
    // retail: mov rax,[rcx]; mov r8d,edx; mov r9d,2; lea rdx,[str_1419a3a28]; jmp [rax+0x10]
    vm->PostErrorToLogger_2("Cannot stop an effect shader on a None object", stackId, 2);
}
