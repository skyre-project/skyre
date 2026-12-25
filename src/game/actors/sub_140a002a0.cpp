// name: Papyrus_Actor_EquipShout  // src: EXE (Papyrus native registration "Actor"."EquipShout")
// sub_140a002a0: Papyrus native Actor.EquipShout-style: shout None -> VM error DAT_141995338 ("Cannot equip a None shout");
// else sub_1406dc5d0(*DAT_1431a42f8 (equip manager), self, shout).
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov rax,r8; test r9,r9; je E; mov rcx,[1431a42f8]; mov r8,r9; mov rdx,rax; jmp sub_1406dc5d0;
//   E: mov rax,[rcx]; mov r8d,edx; mov r9d,2; lea rdx,[141995338]; jmp [rax+0x10]
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESShout.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141995338[];
extern "C" void* DAT_1431a42f8;
extern "C" void ActorEquipManager_EquipShout(void* mgr, Actor* actor, TESShout* shout);  // 1406dc5d0

namespace {
// VM error: vm->vfunc +0x10 (vm, message, stackId, severity 2) = the script stack trace; retail tail-jumps it.
static void TraceError(BSScript__IVirtualMachine* vm /* src: GUESS (medium) */, const char* msg /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */) {
    vm->PostErrorToLogger_2(msg, stackId, 2);
}
}

extern "C" void sub_140a002a0(BSScript__Internal__VirtualMachine* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, Actor* self /* src: GUESS (medium) */, TESShout* shout /* src: GUESS (medium) */) {
    if (!shout) {
        TraceError(vm, str_CannotEquipANoneShout, stackId);
        return;
    }
    ActorEquipManager_EquipShout(ActorEquipManager_pInstance, self, shout);
}
