// name: Papyrus_Actor_RemovePerk  // src: EXE (Papyrus native registration "Actor"."RemovePerk")
// sub_1409ff7e0: Papyrus native on an actor (RemovePerk-style): perk None -> VM error DAT_141995040 ("RemovePerk called
// with invalid Perk"); else virtual +0x7e0 (slot 0xfc, RemovePerk per CommonLib) (self, perk).
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   test r9,r9; je E; mov rax,[r8]; mov rdx,r9; mov rcx,r8; jmp [rax+0x7e0];
//   E: mov rax,[rcx]; mov r8d,edx; mov r9d,2; lea rdx,[141995040]; jmp [rax+0x10]
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSPerk.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141995040[];

namespace {
// VM error: vm->vfunc +0x10 (vm, message, stackId, severity 2) = the script stack trace; retail tail-jumps it.
static void TraceError(BSScript__IVirtualMachine* vm /* src: GUESS (medium) */, const char* msg /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */) {
    vm->PostErrorToLogger_2(msg, stackId, 2);
}
}

extern "C" void sub_1409ff7e0(BSScript__Internal__VirtualMachine* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, Actor* self /* src: GUESS (medium) */, BGSPerk* perk /* src: GUESS (medium) */) {
    if (!perk) {
        TraceError(vm, str_RemovePerkCalledWithInvalidPerk, stackId);
        return;
    }
    self->RemovePerk(perk);
}
