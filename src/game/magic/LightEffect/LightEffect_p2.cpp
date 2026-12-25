// LightEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LightEffect.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with LightEffect.cpp.
#include "types/ShadowSceneNode.h"
#include "types/NiNode.h"
#include "types/MagicTarget.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/NiPointLight.h"
#include "types/LightEffect.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
struct Actor;
struct MagicTarget;
struct ShadowSceneNode;
struct Obj;
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* p);  // 1405d26e0
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" int DAT_143211450;

// sub_1405c9750  name: LightEffect::DetachLight  // src: FO4_PDB (LightEffect::DetachLight, obj order: same position between paired neighbours, sim 0.85)
void LightEffect::DetachLight() {
    SKD_FN(1405c9750);
    Actor* targetActor;  // src: GUESS (medium)
    MagicTarget* target = this->target;  // src: GUESS (medium)
    if (target)
        targetActor = MagicTarget_GetTargetAsActor(target);  // MagicTarget::AsActor
    else
        targetActor = 0;
    NiPointLight* lightBase = this->light;  // src: GUESS (medium)
    if (lightBase) {
        if (g_pMainShadowSceneNode) {
            g_pMainShadowSceneNode->RemoveLight(lightBase);  // ShadowSceneNode::RemoveLight
            lightBase = this->light;
        }
        NiNode* lightNode = lightBase->parent;  // src: GUESS (low)
        if (lightNode)
            lightNode->DetachChild2(lightBase);
        if (targetActor)
            targetActor->KillLight(true);  // TESObjectREFR::KillLight
        NiPointLight* light = this->light;  // src: GUESS (medium)
        if (light) {
            // drop the effect's reference and release it if we were the last holder
            this->light = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)((char*)light + 8), -1) == 1)
                light->DeleteThis();
        }
        int lightCount = LightEffect_iLightCount - 1;  // src: GUESS (medium)
        if (lightCount < 0)
            lightCount = 0;
        LightEffect_iLightCount = lightCount;
    }
}
