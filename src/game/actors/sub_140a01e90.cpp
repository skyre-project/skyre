// name: Papyrus_Actor_SendTrespassAlarm  // src: EXE (Papyrus native registration "Actor"."SendTrespassAlarm")
// sub_140a01e90: Papyrus native (trespass alarm): actor None -> VM error DAT_141995848 ("Cannot sound trespass alarm on a
// None actor"); else sub_140683c70(actor, self, self+0x40 (base form), -1).
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov r10,r9; mov rax,r8; test r9,r9; je E; mov r8,[r8+0x40]; mov r9d,-1; mov rdx,rax; mov rcx,r10;
//   jmp sub_140683c70; E: mov rax,[rcx]; mov r8d,edx; mov r9d,2; lea rdx,[141995848]; jmp [rax+0x10]
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
extern "C" char DAT_141995848[];
extern "C" void Actor_TrespassAlarm(Actor* actor /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (medium) */, char* victim /* src: GUESS (medium) */, unsigned long long crimeId /* src: GUESS (medium) */);  // 140683c70

namespace {
// VM error: vm->vfunc +0x10 (vm, message, stackId, severity 2) = the script stack trace; retail tail-jumps it.
static void TraceError(BSScript__IVirtualMachine* vm /* src: GUESS (medium) */, const char* msg /* src: GUESS (medium) */,
                       unsigned stackId /* src: GUESS (medium) */) {
    vm->PostErrorToLogger_2(msg, stackId, 2);
}
}

extern "C" void sub_140a01e90(BSScript__Internal__VirtualMachine* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, Actor* self /* src: GUESS (medium) */, Actor* actor /* src: GUESS (medium) */) {
    if (!actor) {
        TraceError(vm, str_CannotSoundTrespassAlarmOnANoneActor, stackId);
        return;
    }
    Actor_TrespassAlarm(actor, self, (char*)self->data.objectReference, 0xffffffffull);  // retail: mov r9d,-1 (zero-extended)
}
