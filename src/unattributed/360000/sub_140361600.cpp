// name: ClearLocationMarkers_Execute  // src: EXE (script command table entry 1420906a0 "ClearLocationMarkers": its execute function)
// sub_140361600: if (DAT_143230778->[+0x60]) sub_1402c1230(that); return 1;
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct PlayerCharacter;
extern "C" PlayerCharacter* DAT_143230778;

extern "C" char sub_140361600() {
    TESObjectREFR* ref = (TESObjectREFR*)g_pPlayer;  // src: GUESS (low) (global ref object, role unknown)
    TESObjectCELL* cell = ref->parentCell;  // src: GUESS (low)
    if (cell)
        cell->ClearLocationMarkers();  // src: GUESS (low)
    return 1;
}
