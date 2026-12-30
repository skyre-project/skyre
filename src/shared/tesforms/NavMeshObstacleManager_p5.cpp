// NavMeshObstacleManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshObstacleManager.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with NavMeshObstacleManager.cpp.
#include "types/NavMeshObstacleManager.h"
#include "engine_views.h"
#include "types/hkpWorldObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSNavmeshObstacleData.h"
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include <windows.h>
#include <intrin.h>
#include "types/bhkRefObject.h"
#include "types/bhkCollisionObject.h"
#include "types/BGSCollisionLayer.h"
#include "types/NiCollisionObject.h"
#include "types/BSFadeNode.h"
#include "types/bhkRigidBody.h"
#include <stdint.h>
#include <emmintrin.h>
#include "field_vcall_ref_extra_handle.h"
#include "field_vcall_fixed_strings_ref.h"
#include <stddef.h>
#include <new>
#include <stdlib.h>
#include <xmmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_1404d08b0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d08b0_rtti {
    unsigned char _pad_0[0x8];
    Struct_1404d08b0_rtti* next;  // 08  src: GUESS (medium)
};
}
extern "C" char DAT_143337690[];
extern "C" void* bhkCollisionObject_func(bhkCollisionObject* self);  // 1402fa190
extern "C" BGSCollisionLayer* BGSCollisionLayer_LookupByFormID(unsigned int formID);  // 14031aa90
extern "C" void** BSTSmartPointer_bhkRigidBody_assign(void* slot, bhkRigidBody* newObj);  // 1404d31c0
extern "C" bool NavMeshObstacleManager_UpdateObstacleData(BSNavmeshObstacleData* self);  // 1404cf4a0
extern "C" char NavMeshObstacleManager_FindFirstObstacleFor3D(BSFadeNode*, void* out /* src: GUESS (medium) */);  // 1404d08b0

// sub_1404d08b0  name: NavMeshObstacleManager::FindFirstObstacleFor3D  // src: LE_MAP (?FindFirstObstacleFor3D@NavMeshObstacleManager@@CA_NPAVNiAVObject@@PAVBSNavmeshObstacleData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 3.1)
// static
char NavMeshObstacleManager::FindFirstObstacleFor3D(NiAVObject* self_1404d08b0, void* out__p /* src: GUESS (medium) */) {
    SKD_FN(1404d08b0);
    BSNavmeshObstacleData* out = (BSNavmeshObstacleData*)out__p;
    BSFadeNode* self = (BSFadeNode*)self_1404d08b0;
    NiAVObject* const self_ = self;
    NiCollisionObject* collisionObject = self_->collisionObject;
    unsigned childIndex = 0;  // src: GUESS (medium) loop index over child array
    if (collisionObject) {
        Struct_1404d08b0_rtti* rtti = (Struct_1404d08b0_rtti*)collisionObject->GetRTTI();  // src: GUESS (medium) RTTI chain walk
        char found = 0;  // src: GUESS (medium) RTTI match flag
        if (rtti) {
            while ((char*)rtti != fBS2HkScaleSC) {
                rtti = rtti->next;
                if (!rtti)
                    goto LABEL_5;
            }
            found = 1;
        } else {
        LABEL_5:
            found = 0;
        }
        bhkCollisionObject* target = 0;  // src: GUESS (medium) collision object if RTTI matched
        if (found)
            target = (bhkCollisionObject*)collisionObject;
        if (target) {
            bhkRefObject* refObj = (bhkRefObject*)bhkCollisionObject_func(target);  // src: GUESS (low)
            bhkRigidBody* refNodeBase = (bhkRigidBody*)refObj;  // src: GUESS (low)
            if (refObj) {
                char* refTarget = (char*)refObj->referencedObject;  // src: GUESS (medium) referenced object
                unsigned layerIndex = 0;  // src: GUESS (medium) collision layer index
                if (refTarget && refTarget != (char*)0xFFFFFFFFFFFFFFE0ULL)
                    layerIndex = ((hkpWorldObject*)refTarget)->collidable.broadPhaseHandle.collisionFilterInfo;
                BGSCollisionLayer* layer = BGSCollisionLayer_LookupByFormID(layerIndex & 0x7F);  // src: GUESS (medium) layer lookup
                if (layer) {
                    if ((layer->flags & 4) != 0) {
                        out->obstacleArray = 0;
                        BSTSmartPointer_bhkRigidBody_assign(&out->rigidBody, refNodeBase);
                        NavMeshObstacleManager_UpdateObstacleData(out);
                        return 1;
                    }
                }
            }
        }
    }
    NiNode* node = self_->AsNode();  // src: GUESS (medium) AsNode result walked for children
    if (node && node->children.freeIdx) {
        for (;;) {
            NiAVObject* child = ((NiAVObject**)node->children.data)[childIndex];  // src: GUESS (medium) child node pointer
            if (child) {
                if (NavMeshObstacleManager_FindFirstObstacleFor3D((BSFadeNode*)child, out))
                    return 1;
            }
            ++childIndex;
            if (childIndex >= node->children.freeIdx)
                return 0;
        }
    }
    return 0;
}
