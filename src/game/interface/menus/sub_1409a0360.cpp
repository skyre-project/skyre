// name: Menu::ProcessPendingUpdates  // src: GUESS (confidence: low) (gated on a pending flag, runs deferred update helpers, detaches a child via vtable, then clears flag)
// Ends the scene that a menu showed in place of the world, if there is one: drops its objects, resets the sky and takes
// its node out of the scene graph.
#include "types/NiNode.h"
#include "global_names.h"  // global names

extern "C" void sub_1409a0ba0(char releaseMode);  // ReleaseDeferredEntries
extern "C" void WorldCameraMode_UndoCameraMoveTransition();  // 1409a0600: TES::ResetSkyAndWeatherState
extern "C" char* sub_14065c8f0(unsigned long long sceneKey);  // 14065c8f0

extern "C" bool DAT_143258d23;  // there is something to end
extern "C" bool DAT_143258d21;  // it has objects to release
extern "C" bool DAT_143258d22;  // it left the sky alone
extern "C" NiAVObject* DAT_143258d40;  // its node
extern "C" NiNode* DAT_143203530;  // the node that one hangs under
extern "C" bool DAT_143203342;
extern "C" unsigned long long WorldCameraMode_sceneKey = 0;  // src: GUESS (low), defined here because no other unit defines it

// body: MUDCRAB (unmapped/support/Obj9a0360.cpp)
extern "C" void sub_1409a0360(char releaseMode) {
    if (!g_WorldCameraMode_ReturnAllToNormal_flag_2)
        return;
    if (g_MapMenu_ctor_flag)
        sub_1409a0ba0(releaseMode);
    if (!WorldCameraMode_bUndidCameraMoveTransition)
        WorldCameraMode_UndoCameraMoveTransition();
    if (g_pBSFadeNode)
        BGSTerrainManager_spLODRoot->DetachChild2(g_pBSFadeNode);
    unsigned long long sceneKey = WorldCameraMode_sceneKey;
    g_WorldCameraMode_ReturnAllToNormal_flag = false;
    sub_14065c8f0(sceneKey)[0x131] = 1;
    g_WorldCameraMode_ReturnAllToNormal_flag_2 = false;
}
