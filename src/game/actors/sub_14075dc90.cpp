// name: Actor::TryDismount  // src: GUESS (confidence: medium) (gets mount via GetMount, checks mount flags, then dismounts or shows a HUD message)
#include "types/Actor.h"
#include "types/PlayerCharacter.h"
#include "task_msg_ref28_spin_guard.h"
#include "types/Struct_1401bb0c0.h"
#include "global_names.h"  // global names
struct Actor;

// Opaque_14075dc90_b: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14075dc90_b;

// Opaque_14075dc90_c: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14075dc90_c;

// Opaque_14075dc90_d: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14075dc90_d;
extern "C" float DAT_143244a88;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_1420b7160;
extern "C" void* DAT_1420af548;
extern "C" void* DAT_1420af530;
extern "C" void Actor_StopHover(Actor*);  // 1406a4e30
extern "C" void PlayerCharacter_MoveDragonPatrolMarker(int);  // 140762950
extern "C" void SendHUDMessage_ShowHUDMessage(void*, Struct_1401bb0c0*, bool);  // 140991a30
extern "C" void Actor_Dismount_5db50(Actor*, int);  // 14075db50
extern "C" void sub_14075dc90(PlayerCharacter* a, Opaque_14075dc90_b* b, Opaque_14075dc90_c* c, Opaque_14075dc90_d* d) {
    RefP28 g;
    // Bail out if DAT_143244a88 > 0; otherwise look up the mount (Actor::GetMount).
    if (!(g_PlayerCharacter_ActivatePickRef_float > 0.0f) && g_pPlayer->GetMount(&g.p)) {
        // Mount flags at +0xc8 are tested against 0x1c0000 / 0x100000.
        if ((((F_(unsigned, g.p, 0xc8) & 0x1c0000) - 0x100000) & 0xfffbffff) != 0) {
            if (g_PlayerCharacter_LoadGame_flag == 0) {
                // Not allowed to dismount: show the HUD message (SendHUDMessage::ShowHUDMessage).
                SendHUDMessage_ShowHUDMessage(sTESVDLC2FlyingMountCannotLandMessage, 0, true);
            } else {
                // Send the fly take-off action (Actor::StopHover).
                Actor_StopHover((Actor*)g.p);
                // Virtual call at vtable slot 0x728 / 8 on the mount.
                ((Actor*)g.p)->StopCombat();
                // Debug mount mode hook (SetDebugMountMode).
                PlayerCharacter_MoveDragonPatrolMarker(2);
                SendHUDMessage_ShowHUDMessage(sTESVDLC2FlyingMountLandingMessage, 0, true);
                // Dismount the player (Actor::StopFlight), argument 0x14.
                Actor_Dismount_5db50(g_pPlayer, 0x14);
            }
        }
    }
}
