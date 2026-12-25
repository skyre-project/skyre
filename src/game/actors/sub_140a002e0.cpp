// name: Papyrus_Actor_UnequipShout  // src: EXE (Papyrus native registration "Actor"."UnequipShout")
// sub_140a002e0: Papyrus native Actor.UnequipShout-style: shout None -> VM error DAT_141995358 ("Cannot unequip a None
// shout"); else sub_1406dce10(*DAT_1431a42f8 (equip manager), self, shout).
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov rax,r8; test r9,r9; je E; mov rcx,[1431a42f8]; mov r8,r9; mov rdx,rax; jmp sub_1406dce10;
//   E: mov rax,[rcx]; mov r8d,edx; mov r9d,2; lea rdx,[141995358]; jmp [rax+0x10]
#include "types/TESShout.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESBoundObject.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
struct Actor;
extern "C" char DAT_141995358[];
extern "C" void* DAT_1431a42f8;
extern "C" void ActorEquipManager_UnequipShout(void* mgr, Actor* actor, void* shout);  // 1406dce10

namespace {
// VM error: vm->vfunc +0x10 (vm, message, stackId, severity 2) = the script stack trace; retail tail-jumps it.
static void TraceError(BSScript__IVirtualMachine* vm, const char* msg, unsigned stackId) {
    vm->PostErrorToLogger_2(msg, stackId, 2);
}
}

extern "C" void sub_140a002e0(BSScript__Internal__VirtualMachine* vm /* src: GUESS (high) */, unsigned stackId /* src: GUESS (medium) */, Actor* self /* src: GUESS (medium) */, TESShout* shout /* src: GUESS (medium) */) {
    if (!shout) {
        TraceError(vm, str_CannotUnequipANoneShout, stackId);
        return;
    }
    ActorEquipManager_UnequipShout(ActorEquipManager_pInstance, self, shout);
}
