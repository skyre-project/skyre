// name: Papyrus_Actor_AddPerk  // src: EXE (Papyrus native registration "Actor"."AddPerk")
// sub_1409ff750: Papyrus native (vm, stack id, self, arg): with an argument, tail-call self's vfunc +0x7D8 (self, arg,
// 0); with None, report the error text at 0x141994fe8 through the VM's vfunc +0x10 (vm, text, stack id, severity 2).
// Retail (leaf, no .pdata): mov r10,r8; test r9,r9; je; mov rax,[r8]; mov rdx,r9; xor r8d,r8d; mov rcx,r10;
// jmp [rax+0x7d8] | mov rax,[rcx]; mov r8d,edx; mov r9d,2; lea rdx,[0x141994fe8]; jmp [rax+0x10].
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSPerk.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141994fe8[];
extern "C" long long sub_1409ff750(BSScript__Internal__VirtualMachine* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, Actor* self /* src: GUESS (medium) */, BGSPerk* arg /* src: GUESS (low) */) {
    // Argument present: forward to self's vfunc; None: report error text via the VM.
    if (arg) return ((long long (*)(char*, void*, unsigned))(*(const Actor_vtbl**)(self))->AddPerk)((char*)self, arg, 0);
    return ((long long (*)(char*, const char*, unsigned, unsigned))(*(BSScript__Internal__VirtualMachine_vtbl**)vm)->PostErrorToLogger_2)((char*)vm, str_AttemptedToAddInvalidPerkToTheActor, stackId, 2);
}
