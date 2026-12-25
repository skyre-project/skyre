// name: Actor::TryOpenContainerMenu  // src: GUESS (confidence: low) (distance-squared check vs global anchor; opens ContainerMenu if near, else shows HUD message)
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/Struct_1401bb0c0.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct PlayerCharacter;

extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_1420bccf0;
extern "C" const char* DAT_1420afa10;
extern "C" void ContainerMenu_OpenContainerMenu(void* self, int n);  // 140911fb0
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, Struct_1401bb0c0* ctx, bool dedupe);  // 140991a30

// Distance-squared check of a ref position against a global anchor; dispatches on result.
extern "C" char sub_140a67930(s64 unusedArg /* src: GUESS (low) */, float** refSlot /* src: GUESS (medium) */) {
    float* refFloats = *refSlot;  // src: GUESS (medium) pointer to ref data
    if (refFloats) {
        PlayerCharacter* anchor = g_pPlayer;  // src: GUESS (medium) global anchor ref
        float dx = refFloats[0x16] - anchor->data.location.y;  // src: GUESS (low)
        float dy = refFloats[0x15] - anchor->data.location.x;  // src: GUESS (low)
        float dz = refFloats[0x17] - anchor->data.location.z;  // src: GUESS (low)
        float distSq = dx * dx + dy * dy + dz * dz;  // src: GUESS (medium) squared distance
        if (distSq < fKinectMaxAllyTradeDistance_Kinect) {
            // in range: open ContainerMenu (ContainerMenu::OpenMenu)
            ContainerMenu_OpenContainerMenu(refFloats, 3);
            return 1;
        }
        // out of range: show HUD message (SendHUDMessage::ShowHUDMessage)
        SendHUDMessage_ShowHUDMessage(sKinectAllyTooFarToTrade, 0, 1);
    }
    return 0;
}
