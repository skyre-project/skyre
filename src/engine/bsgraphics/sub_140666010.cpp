// name: BSGraphics::UpdateDeviceStateFlags  // src: GUESS (confidence: low) (refreshes cached global flags from helper checks, resets fields at obj+0x211/+0x218, no clear class )
// sub_140666010: refresh cached global state flags via sub_141169590/sub_1414eedf0/sub_1414eedd0
#include "types/ImageSpaceManager.h"
#include "types/Struct_14043c9d0.h"
#include "global_names.h"  // global names
struct ImageSpaceManager;
extern "C" bool UI_HasFreezeFrameMenu(void* a);  // 141169590
extern "C" bool ImageSpaceManager_HasUnderwaterSplitterGeom(ImageSpaceManager* a);  // 1414eedd0
extern "C" bool sub_1414eedf0(void* a);
extern "C" char* DAT_14219e5c0;
extern "C" int DAT_143242644;
extern "C" int DAT_143242640;
extern "C" ImageSpaceManager* DAT_1433d40a0;

// body: MUDCRAB (unmapped/support/FreeFunction_666010.cpp)
extern "C" void sub_140666010() {
    bool ok = UI_HasFreezeFrameMenu(UI_pInstance);  // src: GUESS (medium)
    int stateFlag = g_BSGraphics_UpdateDeviceStateFlags_int_2;  // src: GUESS (medium)
    ImageSpaceManager* cachedObj = ImageSpaceManager_pInstance;  // src: GUESS (medium)
    if (!ok)
        stateFlag = 0;  // helper check failed, drop the cached flag
    g_BSGraphics_UpdateDeviceStateFlags_int_2 = stateFlag;
    if (g_BSGraphics_UpdateDeviceStateFlags_int) {
        if (!sub_1414eedf0(cachedObj)) {  // src: GUESS (low)
            ImageSpaceManager* obj = ImageSpaceManager_pInstance;  // src: GUESS (medium)
            g_BSGraphics_UpdateDeviceStateFlags_int = 0;
            obj->isFrameCapturePending = 1;
            obj->underwaterSplitterGeom = 0;
        }
    }
    if (!g_BSGraphics_UpdateDeviceStateFlags_int_2) {
        if (ImageSpaceManager_HasUnderwaterSplitterGeom(cachedObj)) {  // src: GUESS (low)
            g_BSGraphics_UpdateDeviceStateFlags_int_2 = 1;
            cachedObj->isFrameCapturePending = 0;
            cachedObj->underwaterSplitterGeom = 0;
        }
    }
}
