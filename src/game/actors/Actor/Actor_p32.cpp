// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
#include "types/TESShout.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include <stdint.h>
struct AIProcess;
struct Actor;
struct MagicCaster;
struct MagicItem;
struct TESShout;

// Opaque_1406d8df0_magicCaster: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406d8df0_magicCaster;
extern "C" bool MagicCaster_CastSpell(MagicCaster* self, MagicItem* spell, Actor* target, unsigned char flags);  // 1405ca260
extern "C" unsigned char AIProcess_StartShout(AIProcess* a, TESShout* b, void* c);  // 1406fff20
extern "C" void AIProcess_FinishCurrentShout(AIProcess* self, char flag);  // 1406fff70

namespace {
// Struct_1406d8df0_entries_a_e68: an element of the array at 68, the fields this code uses; src: SHAPE (class not known)
struct Struct_1406d8df0_entries_a_e68 {
    long long unk00;  // 00
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1406d8df0_entries_a_e68) == 0x18, "Struct_1406d8df0_entries_a_e68 layout");
// Struct_1406d8df0_entries_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1406d8df0_entries_a {
    unsigned char _pad_0[0x68];
    Struct_1406d8df0_entries_a_e68 variations[1];  // 68  src: GUESS (medium)
};
}

// sub_1406d8df0  name: Actor::Shout  // src: LE_MAP (?Shout@Actor@@QAE_NPAVTESShout@@W4VariationID@2@PAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.1, gap 10.1)
// sub_1406d8df0: conditional handle acquire on a1 with fallback cleanup (flag 0x1000000 cleared on failure).
char Actor::Shout(TESShout* entries /* src: GUESS (low) */, int index /* src: GUESS (medium) */, Actor* target /* src: GUESS (low) */) {
    SKD_FN(1406d8df0);
    long long entryHandle;  // src: GUESS (low)
    Opaque_1406d8df0_magicCaster* magicCaster;  // src: GUESS (medium)
    if (!((this->actorState2.weaponState >> 13) & 1)) {
        AIProcess* process = this->currentProcess;  // src: GUESS (medium)
        if (process) {
            if (AIProcess_StartShout(process, entries, (char*)(uintptr_t)(unsigned)index)) {
                // Out-of-range index yields a null handle instead of reading the table.
                if ((unsigned)index > 3)
                    entryHandle = 0;
                else
                    entryHandle = ((Struct_1406d8df0_entries_a*)entries)->variations[(long long)index].unk00;
                magicCaster = (Opaque_1406d8df0_magicCaster*)((long long* (*)(char*, int))(*(const Actor_vtbl**)(this))->GetMagicCaster)((char*)this, 2);
                if (MagicCaster_CastSpell((MagicCaster*)magicCaster, (MagicItem*)entryHandle, target, 0))
                    return 1;
                // Acquire failed: release the process-side handle and clear flag 0x1000000.
                AIProcess_FinishCurrentShout(this->currentProcess, 0);
                this->boolBits &= 0xfeffffffu;
            }
        }
    }
    return 0;
}
