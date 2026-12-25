// CombatSearchDoor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatSearchDoor.h
#include "types/CombatSearchDoor.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
namespace {
}
extern "C" unsigned int* CreateRefHandle(void* param_1, TESObjectREFR* param_2);
extern "C" unsigned int DAT_14219e55c;

// sub_140817f10  name: CombatSearchDoor::CombatSearchDoor  // src: FO4_PDB (order: between 140816e00 and 140817fa0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 137, here 137)
long long CombatSearchDoor::Construct_140817f10(TESObjectREFR* refA /* src: GUESS (medium) */, TESObjectREFR* refB /* src: GUESS (medium) */) {
    SKD_FN(140817f10);
    CombatSearchDoor* outHandles /* src: GUESS (medium) */ = this;
    unsigned refHandle;  // src: GUESS (medium)
    unsigned handleA;  // src: GUESS (medium)
    outHandles->unk00 = 0;
    outHandles->unk08 = 0;
    outHandles->unk0A = 0;
    // Null or refcount-masked refs fall back to the default handle.
    if (!refA || (refA->_refCount & 0x3FF) != 0) {
        CreateRefHandle(&refHandle, refA);
        handleA = refHandle;
    } else {
        handleA = BSUntypedPointerHandle_16_10_hNull;
    }
    *(unsigned*)outHandles = handleA;
    if (!refB || (refB->_refCount & 0x3FF) != 0) {
        CreateRefHandle(&refHandle, refB);
        *(unsigned*)((long long)outHandles + 0x4) = refHandle;
        return (long long)outHandles;  // src: GUESS (low)
    } else {
        *(unsigned*)((long long)outHandles + 0x4) = BSUntypedPointerHandle_16_10_hNull;
        return (long long)outHandles;  // src: GUESS (low)
    }
}
