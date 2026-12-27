// BowZoomStopHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BowZoomStopHandler.h
#include "types/PlayerCharacter.h"
#include "types/PlayerCamera.h"
#include "types/Struct_14067d590.h"
#include "types/Actor.h"
#include "types/BowZoomStopHandler.h"
#include <string.h>
#include <math.h>
#include "global_names.h"  // global names
struct PlayerCharacter;
extern "C" char DAT_1431a5720[];
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" char DAT_1432755f0[];
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned char BSTimer_SetGlobalTimeMultiplier(char* self, float scale, bool force);  // 140ce3970
extern "C" void Actor_HeavyBreath(Actor* self, unsigned p2, char p3);  // 14068ec90
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407cdfc0  name: BowZoomStopHandler::executeHandler  // src: LE_MAP (?executeHandler@BowZoomStopHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of BowZoomStopHandler)
// sub_1407cdfc0 -- (this, event). Retail copies the 0x2b8-byte event to its stack first (dead copy, kept). If the
// camera/control singleton DAT_1431a5720 is in mode 0 (+0x20) and its zoom value +0x80 is ~0 (|x| <= 0.0001):
// sub_140ce3970(DAT_1432755f0, 1.0, false) (time scale back to 1). If the player-controls flag +0x161 of DAT_1431a5478
// is set: sub_14068ec90(event, 0x61, 0); the flag is cleared either way; then sub_140756e50(player, 8, 0). Returns 1.
bool BowZoomStopHandler::executeHandler(Actor* ev /* src: GUESS (high) (event payload copied and passed on) */) {
    SKD_FN(1407cdfc0);
    volatile char copy[0x2b8];  // src: GUESS (medium) (dead copy of the event, retail keeps it)
    memcpy((void*)copy, ev, sizeof(copy));
    Struct_14067d590* cameraCtl = (Struct_14067d590*)*(char**)VATS_pInstance;  // src: GUESS (medium) (camera/control singleton, mode at +0x20)
    if (cameraCtl->unk20 == 0 && !(fabsf(cameraCtl->unk80) > 0.0001f))
        BSTimer_SetGlobalTimeMultiplier(g_appTimer, 1.0f, false);  // restore time scale to 1
    PlayerCamera* controls = PlayerCamera_pInstance;  // src: GUESS (medium) (player-controls singleton, flag at +0x161)
    if (controls->bowZoomedIn) {
        Actor_HeavyBreath(ev, 0x61, 0);
        controls = PlayerCamera_pInstance;
    }
    controls->bowZoomedIn = 0;  // flag is cleared either way
    g_pPlayer->RemovePlayerAction(8, 0);
    return true;
}

// sub_1407d3b20  name: BowZoomStopHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor: set vtable, optionally sized-delete (this,16).
BowZoomStopHandler* BowZoomStopHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3b20);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)  // bit 0 requests the sized delete
        operator_delete_sized(this, 0x10);
    return this;
}
