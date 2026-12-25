// name: Papyrus_Actor_ModFactionRank  // src: EXE (Papyrus native registration "Actor"."ModFactionRank")
// sub_140a013c0: Papyrus native (faction rank): faction None -> VM error DAT_141995680 ("Cannot modify the faction rank
// with a None faction"); else sub_14069d680(self, faction, rank byte, self == player (*DAT_1431df300)).
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov r10,r9; mov rax,r8; test r9,r9; je E; cmp rax,[1431df300]; mov rdx,r10; movzx r8d,byte [rsp+0x28];
//   mov rcx,rax; sete r9b; jmp sub_14069d680; E: mov rax,[rcx]; mov r8d,edx; mov r9d,2; lea rdx,[141995680];
//   jmp [rax+0x10]
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include "types/TESFaction.h"
#include "global_names.h"  // global names
extern "C" char DAT_141995680[];
extern "C" void* DAT_1431df300;
extern "C" void Actor_ModFactionRank(Actor* self /* src: GUESS (medium) */, TESFaction* faction /* src: GUESS (medium) */, char rank /* src: GUESS (medium) */, bool isPlayer /* src: GUESS (medium) */);  // 14069d680

namespace {
// VM error: vm->vfunc +0x10 (vm, message, stackId, severity 2) = the script stack trace; retail tail-jumps it.
static void TraceError(BSScript__IVirtualMachine* vm /* src: GUESS (medium) */, const char* msg /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */) {
    vm->PostErrorToLogger_2(msg, stackId, 2);
}
}

extern "C" void sub_140a013c0(BSScript__Internal__VirtualMachine* vm /* src: GUESS (high) */, unsigned stackId /* src: GUESS (medium) */, Actor* self /* src: GUESS (high) */, TESFaction* faction /* src: GUESS (high) */, char rank /* src: GUESS (medium) */) {
    if (!faction) {
        TraceError(vm, str_CannotModifyTheFactionRankWithANoneFaction, stackId);
        return;
    }
    Actor_ModFactionRank(self, faction, rank, ((char*)self) == TESObjectREFR_pPlayerRefr);
}
