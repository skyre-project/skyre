// name: Papyrus_Actor_EquipSpell  // src: EXE (Papyrus native registration "Actor"."EquipSpell")
// sub_140a00320: Papyrus native Actor.EquipSpell-style: spell None -> VM error DAT_141995398 ("Cannot equip a None
// spell"); source >= 3 -> DAT_141995378 ("Casting source is invalid"); else sub_1406dc560(*DAT_1431a42f8, self,
// spell, source).
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov rax,r9; mov r10,r8; test r9,r9; je E1; mov r9d,[rsp+0x28]; cmp r9d,3; jb OK; (E2: [141995378]);
//   OK: mov rcx,[1431a42f8]; mov r8,rax; mov rdx,r10; jmp sub_1406dc560; E1: lea rdx,[141995398] ...
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESBoundObject.h"
#include "types/Actor.h"
#include "types/SpellItem.h"
#include "global_names.h"  // global names
extern "C" char DAT_141995378[];
extern "C" char DAT_141995398[];
extern "C" void* DAT_1431a42f8;
extern "C" void ActorEquipManager_EquipSpellForSlot(void* a, Actor* b, TESBoundObject* c, int sel);  // 1406dc560

namespace {
// VM error: vm->vfunc +0x10 (vm, message, stackId, severity 2) = the script stack trace; retail tail-jumps it.
static void TraceError(BSScript__IVirtualMachine* vm /* src: GUESS (medium) */, const char* msg /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */) {
    vm->PostErrorToLogger_2(msg, stackId, 2);
}
}

// body: MUDCRAB (unmapped/support/FreeFunction_a00380.cpp)
extern "C" void sub_140a00320(BSScript__Internal__VirtualMachine* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, Actor* self /* src: GUESS (medium) */, SpellItem* spell /* src: GUESS (medium) */, unsigned source /* src: GUESS (medium) */) {
    if (spell) {
        if (source >= 3) {
            TraceError(vm, str_CastingSourceIsInvalid, stackId);
        } else {
            ActorEquipManager_EquipSpellForSlot(ActorEquipManager_pInstance, self, spell, (int)source);
        }
    } else {
        TraceError(vm, str_CannotEquipANoneSpell, stackId);
    }
}
