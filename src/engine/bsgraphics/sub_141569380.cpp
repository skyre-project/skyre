// name: BSShaderLightData::CountShadowLights  // src: GUESS (confidence: medium) (counts distinct active shadow lights in the mask that can affect the property; caller stores it as shadowLightCount)
// Counts slots (0..9, mask-selected by a1+0x1c) whose object passes vtable predicates and sub_1414e8350; returns count.
#include "types/ShadowSceneNode.h"
#include "types/BSShaderLightData.h"
#include "types/BSShaderProperty.h"
#include "types/BSLight.h"
#include "types/BSShadowLight.h"
#include "types/BSLightingShaderProperty.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSLight;
struct BSShaderProperty;
struct BSShadowLight;
struct ShadowSceneNode;

extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" BSShadowLight* ShadowSceneNode_GetShadowLight_0fee0(ShadowSceneNode* a, void* b);  // 14150fee0
extern "C" bool BSShaderProperty_QCanBeAffectedByLight(BSShaderProperty* a, BSLight* b);  // 1414e8350

extern "C" unsigned int sub_141569380(BSShaderLightData* slotOwner /* src: GUESS (low) */, BSLightingShaderProperty* target /* src: GUESS (low) */) {
    ShadowSceneNode* manager = g_pMainShadowSceneNode;  // src: GUESS (medium) global whose +0x158 holds the slot count
    unsigned int matched = 0;  // src: GUESS (high) returned count
    if (*(unsigned short*)&manager->activeShadowLights.size) {
        unsigned int slot = 0;  // src: GUESS (high) loop index 0..9
        int slotBit = 1;  // src: GUESS (high) rotating bit for the slot mask
        char* prevObj = 0;  // src: GUESS (medium) last object counted, skips duplicates
        do {
            if ((unsigned int)slotBit & slotOwner->renderPassFlags) {
                BSShadowLight* obj = ShadowSceneNode_GetShadowLight_0fee0(manager, (char*)(size_t)slot);  // src: GUESS (medium) manager slot lookup
                if (obj) {
                    if (((char*)obj) != prevObj && ((obj->GetIsOmniLight()) || (obj->GetIsFrustumLight()) || (obj->GetIsParabolicLight())) && BSShaderProperty_QCanBeAffectedByLight(target, obj)) {
                        ++matched;
                        prevObj = (char*)obj;
                    }
                }
            }
            ++slot;
            slotBit = _rotl(slotBit, 1);
        } while (slot < 0xA);
    }
    return matched;  // src: GUESS (high) count returned to caller
}
