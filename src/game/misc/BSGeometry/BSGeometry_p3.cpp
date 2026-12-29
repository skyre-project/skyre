// BSGeometry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGeometry.h
#include "types/BSLight.h"
#include "types/BSPortalSharedNode.h"
#include "types/BSMultiBoundRoom.h"
#include "types/BSShaderProperty.h"
#include "types/ShadowSceneNode.h"
#include "types/BSGeometry.h"
typedef char (*VFc)(void*);
extern "C" void sub_141569460(void*);
extern "C" void BSShaderPropertyLightData_PopLightListFence(void*, void*);  // 141569470
extern "C" char BSLight_BoundWithinLightRadius(void*, float*, long long, float);  // 1415768e0
extern "C" void BSLight_AddGeometry(void*, BSGeometry*);  // 1415765d0

// sub_14150ee90  name: ShadowSceneNode::UpdateQueuedObjectLighting  // src: LE_MAP (?UpdateQueuedObjectLighting@ShadowSceneNode@@SA_NPAVNiGeometry@@PAV1@_NPAVBSMultiBoundRoom@@PAVBSPortalSharedNode@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 13.3, 2.5 above the next one)
// apply a rect/area test to a list of children (from d, e, or b's vector) then flag a|=0x400000
unsigned char BSGeometry::UpdateLightList(ShadowSceneNode* sceneNode /* src: GUESS (medium) */, char flag /* src: GUESS (low) */, BSMultiBoundRoom* room /* src: GUESS (medium) */, BSPortalSharedNode* listOwner /* src: GUESS (low) */) {
    SKD_FN(14150ee90);
    BSShaderProperty* shaderProp = this->shaderProperty;  // src: GUESS (medium)
    if (shaderProp != nullptr && shaderProp->lightData != 0) {
        sub_141569460(shaderProp->lightData);
        float boundSphere[4];  // src: GUESS (medium)
        boundSphere[0] = this->worldBound.center.x;
        boundSphere[1] = this->worldBound.center.y;
        boundSphere[2] = this->worldBound.center.z;
        boundSphere[3] = this->worldBound.radius;
        unsigned idx = 0;  // src: GUESS (high)
        if (room != 0) {
            if (room->lights.size != 0) {
                do {
                    long long* light = ((long long**)room->lights.data)[(unsigned long long)idx];  // src: GUESS (medium)
                    if (light != 0 && ((BSLight*)light)->IsShadowLight() == 0 && BSLight_BoundWithinLightRadius(light, boundSphere, *(long long*)&((BSLight*)light)->light, 1.0f) != 0)
                        BSLight_AddGeometry(light, this);
                    idx++;
                } while (idx < room->lights.size);
            }
        } else if (listOwner != 0) {
            if (listOwner->lights.size != 0) {
                do {
                    long long* light = ((long long**)listOwner->lights.data)[(unsigned long long)idx];  // src: GUESS (medium)
                    if (light != 0 && ((BSLight*)light)->IsShadowLight() == 0 && BSLight_BoundWithinLightRadius(light, boundSphere, *(long long*)&((BSLight*)light)->light, 1.0f) != 0)
                        BSLight_AddGeometry(light, this);
                    idx++;
                } while (idx < listOwner->lights.size);
            }
        } else {
            long long* iter = 0;  // src: GUESS (medium)
            if (sceneNode->activeLights.size != 0) iter = (long long*)sceneNode->activeLights.data;
            for (;;) {
                long long* iterEnd = 0;  // src: GUESS (medium)
                if (sceneNode->activeLights.size != 0) iterEnd = &((long long*)sceneNode->activeLights.data)[(unsigned long long)sceneNode->activeLights.size];
                if (iter == iterEnd) break;
                long long* light = (long long*)*iter;  // src: GUESS (medium)
                if (light != 0 && ((BSLight*)light)->IsShadowLight() == 0 && BSLight_BoundWithinLightRadius(light, boundSphere, *(long long*)&((BSLight*)light)->light, 1.0f) != 0 && (long long)((BSLight*)light)->objectNode == 0)
                    BSLight_AddGeometry(light, this);
                iter++;
            }
        }
        BSShaderPropertyLightData_PopLightListFence(shaderProp->lightData, this);
        this->flags |= 0x400000;
    }
    return 1;
}
