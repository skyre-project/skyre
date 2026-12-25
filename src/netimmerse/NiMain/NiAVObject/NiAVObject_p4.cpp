// NiAVObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiAVObject.h
#include "types/NiCamera.h"
#include "types/BSFadeNode.h"
#include "types/NiAVObject.h"
extern "C" char* Main_WorldRootCamera();  // 14065c480

// sub_1402d64b0  name: NiAVObject::IsFadeVisible  // src: GUESS (confidence: medium) (Takes NiAVObject, queries AsFadeNode, gates on fade flags and currentFade threshold, and culls again)
// Predicate: vtable-dispatched query on a1 with flag-bit (0x4000000/0x20000000/0x8000) gating and float-threshold checks.
char NiAVObject::IsFadeVisible() {
    SKD_FN(1402d64b0);
    BSFadeNode* fadeNode = this->AsFadeNode();  // src: GUESS (medium) (result of AsFadeNode slot 005)
    if (fadeNode && (fadeNode->flags02 & 0x24))
        return 1;
    if ((this->flags & 0x4000000) != 0)
        return !fadeNode || fadeNode->currentFade > 0.0f;
    if ((this->flags & 0x20000000) == 0) {
        if (fadeNode && (*(int*)&fadeNode->worldBound.radius) && (fadeNode->flags & 0x8000) == 0) {
            NiCamera* camera = (NiCamera*)Main_WorldRootCamera();  // src: GUESS (medium) (Main::WorldRootCamera)
            float cullParams[4];  // src: GUESS (low) (four floats copied from camera for the cull call)
            cullParams[0] = camera->world.translate.x;
            cullParams[1] = camera->world.translate.y;
            cullParams[2] = camera->world.translate.z;
            cullParams[3] = camera->lodAdjust;
            fadeNode->UpdateFadeAmount(fadeNode->fadeAmount, (Opaque_1414e6170_ctx*)cullParams);
            return !(fadeNode->currentFade <= 0.0f);
        }
        return 1;
    }
    return fadeNode && (*(int*)&fadeNode->worldBound.radius) == 0;
}
