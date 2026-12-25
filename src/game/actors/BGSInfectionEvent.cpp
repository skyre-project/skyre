// BGSInfectionEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSInfectionEvent.h
#include "types/BGSInfectionEvent.h"
#include "types/MagicItem.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
namespace {
}
extern "C" unsigned* CreateRefHandle(unsigned* param_1, TESObjectREFR* param_2);
extern "C" unsigned int DAT_14219e55c;

// sub_140530810  name: BGSInfectionEvent::BGSInfectionEvent  // src: FO4_PDB (order: between 140530710 and 140530870; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 78, here 78)
// sub_140530810: init (dword value, qword ptr) pair; value from a2 via sub_14017e640 or global DAT_14219e55c
void* BGSInfectionEvent::Construct_140530810(TESObjectREFR* refr /* src: GUESS (high) */, MagicItem* userData /* src: GUESS (low) */) {
    SKD_FN(140530810);
    BGSInfectionEvent* pair /* src: GUESS (medium) */ = this;
    unsigned int handle;  // src: GUESS (medium)
    pair->transmittingActorHandle = 0;
    if (!((long long)refr) || (refr->_refCount & 0x3FF) != 0) {
        unsigned int tmpHandle;  // src: GUESS (medium)
        CreateRefHandle(&tmpHandle, refr);
        handle = tmpHandle;
    } else {
        handle = BSUntypedPointerHandle_16_10_hNull;
    }
    pair->transmittingActorHandle = handle;
    pair->infection = userData;
    return pair;  // src: GUESS (low)
}
