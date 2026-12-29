// BGSNewVoicePowerEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSNewVoicePowerEvent.h
#include "types/BGSNewVoicePowerEvent.h"
#include "types/TESShout.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
namespace {
}
extern "C" unsigned* CreateRefHandle(unsigned* param_1, TESObjectREFR* param_2);
extern "C" int DAT_14219e55c;

// sub_140530880  name: BGSNewVoicePowerEvent::BGSNewVoicePowerEvent  // src: FO4_PDB (order: between 140530870 and 1405308e0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 78, here 78)
// Initializes a {int value; void* ptr} record: value from voiceSource-derived lookup or global default, ptr = a3; returns a1.
void* BGSNewVoicePowerEvent::Construct_140530880(TESObjectREFR* voiceSource /* src: GUESS (medium) */, TESShout* payload /* src: GUESS (low) */) {
    SKD_FN(140530880);
    BGSNewVoicePowerEvent* record /* src: GUESS (medium) */ = this;
    record->actorHandle = 0;
    int value;  // src: GUESS (medium)
    // Null ref, or refCount low bits set: resolve a handle; otherwise use the global default.
    if (!voiceSource || (voiceSource->_refCount & 0x3ff) != 0) {
        unsigned refHandle;  // src: GUESS (medium)
        CreateRefHandle(&refHandle, voiceSource);
        value = (int)refHandle;
    } else {
        value = BSUntypedPointerHandle_16_10_hNull;
    }
    record->actorHandle = value;
    record->voicePower = payload;
    return record;  // src: GUESS (low)
}
