// ShadowSceneNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ShadowSceneNode.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with ShadowSceneNode.cpp.
#include "engine_views.h"
#include "types/NiLight.h"
#include "types/NiCamera.h"
#include "types/BSLight.h"
#include "types/BSMultiBoundRoom.h"
#include "types/BSPortalSharedNode.h"
#include "types/MemoryManager.h"
#include "types/BSHandleRefObject.h"
#include "types/BSCullingProcess.h"
#include "types/hkpWorldObject.h"
#include "types/hkpCollidable.h"
#include "types/BSNavmeshReferenceObstacleArray.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1404cf2c0.h"
#include "types/bhkSerializable.h"
#include "types/NiExtraData.h"
#include "types/BSTriShape.h"
#include "types/hkpConstraintInstance.h"
#include "types/TESObjectREFR.h"
#include "types/bhkConstraint.h"
#include "types/NiTimeController.h"
#include "types/Struct_141558fd0.h"
#include "types/Struct_14152f7e0.h"
#include "types/NiBinaryStream.h"
#include "types/NiUpdateData.h"
#include "types/NiRefObject.h"
#include "types/BSNavmeshObstacleData.h"
#include "types/bhkNiCollisionObject.h"
#include "types/NiAVObject.h"
#include "types/BSGeometry.h"
#include "types/NiNode.h"
#include "types/NiObjectNET.h"
#include "types/NiMultiTargetTransformController.h"
#include "types/TESObjectCELL.h"
#include <windows.h>
#include <intrin.h>
#include "types/bhkRefObject.h"
#include "types/bhkCollisionObject.h"
#include "types/BGSCollisionLayer.h"
#include "types/NiCollisionObject.h"
#include "types/BSFadeNode.h"
#include "types/bhkRigidBody.h"
#include <stdint.h>
#include "types/bhkWorldObject.h"
#include <emmintrin.h>
#include "types/NiStream.h"
#include "field_vcall_ref_extra_handle.h"
#include "field_vcall_fixed_strings_ref.h"
#include <stddef.h>
#include <new>
#include "types/ScrapHeap.h"
#include "types/ShadowSceneNode.h"
#include <stdlib.h>
#include "types/NiObject.h"
#include "types/BSShaderMaterial.h"
#include "types/BSShaderProperty.h"
#include <xmmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_143327818[];
struct MemoryManager;
extern "C" char DAT_14332e278[];
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
extern "C" long long BSPortalGraphEntry_GetVisibilityFromMap(long long, long long*);
extern "C" bool BSLight_BoundWithinLightRadius(void*, void*, long long, float);
extern "C" void BSLight_ComputeLuminance(void*, void*);
extern "C" void ShadowSceneNode_UpdateQueuedObjectLighting_0ee90(long long*, ShadowSceneNode*, char, long long*, long long*);
extern "C" int ShadowSceneNode_CompareLightPriority(const void*, const void*);
namespace object_lighting {
const unsigned int kCulledEverywhere = 0xFF;
}
namespace object_lighting {
const unsigned int kAlwaysDraw = 1 << 11;
}
namespace object_lighting {
// src: COMMONLIB (NiAVObject::Flag)
__forceinline bool IsOfType(NiNode* node, const void* type) { return node && ((NiObject*)node)->GetRTTI() == type; }
}
namespace object_lighting {
__forceinline ScrapHeap* ThreadScrapHeap() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
}
}
namespace object_lighting {
__forceinline bool ReachesInTheOpen(BSLight* light, clib::NiBound& bound) {
    return BSLight_BoundWithinLightRadius(light, &bound, (long long)light->light, 1.0f) && !light->objectNode && !light->IsShadowLight();
}
}
namespace object_lighting {
// `place` is the room or the portal that the object is in
__forceinline bool ReachesInRoom(BSLight* light, NiAVObject* object, clib::NiBound& bound, void* place) {
    BSPortalGraphEntry* const entry = light->portalStrict ? light->cullingProcess->portalGraphEntry : nullptr;
    const bool isInView = object->flags & kAlwaysDraw || (unsigned char)light->cullingProcess->TestBaseVisibility3((float*)&bound);
    if (light->IsShadowLight() || !isInView)
        return false;
    return !entry || BSPortalGraphEntry_GetVisibilityFromMap((long long)entry, (long long*)place);
}
}

// sub_14150e860  name: ShadowSceneNode::UpdateQueuedObjectLightingStart  // src: LE_MAP (?UpdateQueuedObjectLightingStart@ShadowSceneNode@@SA_NPAVNiAVObject@@PAV1@_N2@Z in bsshader:ShadowSceneNode.obj, matched by hand, confidence: high: static, (NiAVObject*, ShadowSceneNode*, bool, bool), answers a bool, calls the variants for one object and for a list)
// static
unsigned long long ShadowSceneNode::UpdateQueuedObjectLightingStart(NiAVObject* self, ShadowSceneNode* scene /* src: LE_MAP */, char flag /* src: LE_MAP: bool */, char useList /* src: LE_MAP: bool */) {
    SKD_FN(14150e860);
    using namespace object_lighting;
    if (!self) return true;
    BSMultiBoundRoom* const room = IsOfType(self->parent, BSMultiBoundRoom_ms_RTTI) ? (BSMultiBoundRoom*)self->parent : nullptr;
    BSPortalSharedNode* const portal = !room && IsOfType(self->parent, BSPortalSharedNode_ms_RTTI) ? (BSPortalSharedNode*)self->parent : nullptr;
    if (!useList) {
        if (self->AsGeometry())
            ShadowSceneNode_UpdateQueuedObjectLighting_0ee90((long long*)self, scene, flag, (long long*)room, (long long*)portal);
        else
            self->VisitNodeTree(scene, flag, room, portal);
        return true;
    }

    const auto& candidates = room ? room->lights : portal ? portal->lights
                                                          : scene->activeLights;
    ScrapHeap* const heap = ThreadScrapHeap();
    clib::NiBound bound = self->worldBound;
    BSLight** const lights = (BSLight**)heap->Allocate((unsigned long long)(candidates.size + 1) * sizeof(BSLight*), 8);
    int numLights = 0;
    for (unsigned int i = 0; i < candidates.size; ++i) {
        BSLight* const light = ((BSLight* const*)candidates.data)[i];
        if (!light || (flag && light->frustrumCull == kCulledEverywhere)) continue;
        const bool reaches = room || portal ? ReachesInRoom(light, self, bound, room ? (void*)room : portal) : ReachesInTheOpen(light, bound);
        if (!reaches) continue;
        lights[numLights++] = light;
        BSLight_ComputeLuminance(light, &bound);
    }
    if (numLights > 0) qsort(lights, numLights, sizeof(BSLight*), ShadowSceneNode_CompareLightPriority);
    lights[numLights] = nullptr;
    self->DispatchHandlersToChildren(scene, (long long*)lights, flag);
    heap->Deallocate((unsigned long long)lights);
    return true;
}
