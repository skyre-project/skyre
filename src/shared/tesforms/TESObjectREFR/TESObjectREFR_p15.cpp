// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
// Part 15: methods whose helper headers / declarations cannot share a translation unit with TESObjectREFR.cpp.
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_field_vcall.h"
#include "module_tls.h"
#include "polymorphic_object.h"
#include "types/BGSStoryTeller.h"
#include "types/Actor.h"
#include "types/TESTopicInfo.h"
#include <stdint.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "ref_handle.h"
#include "types/MenuTopicManager.h"
#include <math.h>
#include <stddef.h>
#include <windows.h>
#include <string.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include "mem_ref_release_rwlock_read_spin.h"
#include <new>
#include "counted_handle_ref_guard.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/LOADED_REF_DATA.h"
#include "types/bhkSerializable.h"
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include "types/ShadowSceneNode.h"
#include "types/hkpEntity.h"
#include "types/NiNode.h"
#include "types/TESObjectLAND.h"
#include "types/bhkWorldObject.h"
#include "types/bhkRigidBody.h"
#include "types/bhkRefObject.h"
#include "types/bhkNiCollisionObject.h"
#include "types/NiAVObject.h"
#include "types/TES.h"
#include <emmintrin.h>
#include <float.h>
#include "tls_block.h"
#include "types/TESBoundObject.h"
#include "types/NiStream.h"
#include "types/bhkSimpleShapePhantom.h"
#include "types/NiCollisionObject.h"
#include "types/NiBinaryStream.h"
#include "types/NiObject.h"
extern "C" TESObjectCELL* ExtraDataList_GetPersistentCell(void*);  // 140164e50
namespace {
// Struct_1402e01b0_handler: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e01b0_handler {
    unsigned char _pad_0[0x30];
    void* topic;  // 30  src: GUESS (medium)
};
}
struct BGSStoryTeller;
extern "C" void* sub_1405f0250(void*, Actor*);
extern "C" TESTopicInfo* TESTopic_GetBestTopicInfo(void*, char*, Actor*, void*, char, long long, long long);  // 1403ef3c0
extern "C" MenuTopicManager* DAT_1431df408;
extern "C" BGSStoryTeller* DAT_1421a36e8;
extern "C" void* DAT_143230778;
#pragma pack(push, 1)
#pragma pack(pop)
struct TESDataHandler;
namespace {
struct RefGuard_1402f4360 {
    char* p;
    __forceinline ~RefGuard_1402f4360() {
        if (p) {
            char* rc = p + 0x20;
            long old = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1);
            if (((old - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
extern "C" void TESForm_SetFireOff(TESObjectREFR* self, char flag);  // 1401e6230
extern "C" bool BGSSaveLoadGame_SetThreadAllowChanges(long long, char enable);  // 1402d63b0
extern "C" char TESObjectREFR_RemoveAddonNodes(void* a1);  // 1402e5fe0
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
// 1406e49e0
struct NiPointLight;
extern "C" unsigned int _tls_index;
extern "C" float DAT_141b5be00;
extern "C" float DAT_141b5be6c;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" long long DAT_143223e18;
extern "C" TES* DAT_1432303b8;
extern "C" const clib::NiPoint3 DAT_14331c458;
extern "C" const clib::NiMatrix3 DAT_1420ced98;
extern "C" const float DAT_1417f4248;
extern "C" const float DAT_141820e34;
extern "C" const float DAT_1419ba8c0[256];
extern "C" TESObjectREFR* TESObjectREFR_FindReferenceFor3D(NiAVObject* object);  // 1402eece0
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* reference, const clib::NiPoint3* position);  // 1402f0ef0
extern "C" char NiMatrix3_ToEulerAnglesXYZ(const clib::NiMatrix3* rotation, float* x, float* y, float* z);  // 140eddc30
extern "C" void bhkNiCollisionObject_ResetSim(NiAVObject* object, bool isEnabled);  // 14106b550
extern "C" void NiAVObject_Update(NiAVObject* object, const void* updateData);  // 140ee0930
extern "C" hkpMotion* hkpRigidBody_getStoredDynamicMotion(hkpEntity* entity);  // 140b4d460
extern "C" unsigned char* QuantizeFloatToByte(unsigned char* ufloat8, const float* value);  // 140aa4190
extern "C" const bool* hkpEntity_isActive(hkpEntity* entity, bool* result);  // 140b4b240
extern "C" float TESObjectCELL_GetExteriorWaterHeight(TESObjectCELL* cell);  // 1402bee00
extern "C" TESWorldSpace* TES_GetWorldSpace(TES* tes);  // 1401a2610
extern "C" TESObjectCELL* TESDataHandler_GetCellFromWorldCoord(TESDataHandler* data, float x, float y, TESWorldSpace* world, bool create);  // 1401bb480
extern "C" NiNode* TESObjectCELL_GetCellNodeChild4(TESObjectCELL* cell);  // 1402d4580
extern "C" NiPointLight** ExtraDataList_GetLight(clib::ExtraDataList* extraList);  // 140164450
namespace {
enum TransformPart : unsigned int { kPosition = 1,
                                    kRotation = 2 };
}
namespace {
const unsigned int kHavokMoved = 4;
}
namespace {
// change flag of the save game
const unsigned int kLightIsOut = 0x80;
}
namespace {
// TESForm::formFlags
const unsigned int kActorMovedByHavok = 0x2000;
}
namespace {
// Actor::boolBits
const int kKeyframed = 4;
}
namespace {
const uint16_t kMovesReference = 4;
}
namespace {
// bhkNiCollisionObject::flags
unsigned int& ThreadFlags() {
    return static_cast<ModuleTlsBlock*>(((void**)__readgsqword(0x58))[_tls_index])->threadSpecificFlags;
}
}
namespace {
// While it lives, moving the reference does not move its physics objects: they are where the movement comes from.
struct HavokStaysScope {
    unsigned int& flags = ThreadFlags();
    const bool wasClear = !(flags & 1);
    __forceinline HavokStaysScope() { flags |= 1; }
    __forceinline ~HavokStaysScope() { flags = wasClear ? flags & ~1u : flags | 1; }
};
}
namespace {
__forceinline Actor* AsActor(TESObjectREFR* reference) {
    return reference->formType == 0x3E ? reinterpret_cast<Actor*>(reference) : nullptr;
}
}
namespace {
__forceinline bool IsUsable(const clib::NiPoint3& point) {
    const double x = point.x, y = point.y, z = point.z;
    return _finite(x) && _finite(y) && _finite(z) && !_isnan(x) && !_isnan(y) && !_isnan(z);
}
}
namespace {
// Below this, something has fallen out of the cell.
struct LowerLimit {
    float height;
    float depth;
    bool isKnown;
    __forceinline bool IsAbove(float z) const { return height - z > depth; }
};
}
namespace {
__forceinline LowerLimit LowerLimitOf(TESObjectCELL* cell) {
    LowerLimit limit = {0.0f, 0.0f, false};
    if (reinterpret_cast<const uint8_t&>(cell->cellFlags) & 1) {  // interior: the bounds of its rooms
        if (const NiAVObject* rooms = (NiAVObject*)cell->NiNode_GetChildAt(3)) {
            const auto& center = rooms->worldBound.center;
            limit.height = center.z;
            limit.depth = rooms->worldBound.radius;
            limit.isKnown = !(center.x == NiPoint3_ZERO.x && center.y == NiPoint3_ZERO.y && center.z == NiPoint3_ZERO.z);
        }
    } else if (cell->GetLand()) {
        char bounds[8];
        limit.height = *static_cast<const float*>(cell->GetLand()->GetMinMaxLandHeight(bounds)) - kFloat_128;
        limit.isKnown = true;
    }
    return limit;
}
}
namespace {
__forceinline const clib::NiPoint3& StartOf(TESObjectREFR* reference, clib::NiPoint3* buffer) {
    return *static_cast<const clib::NiPoint3*>(reference->GetStartingLocation(buffer));
}
}
namespace {
__forceinline void StopMoving(bhkNiCollisionObject* collision) { collision->SetMotionType(kKeyframed, nullptr, false); }
}
namespace {
// Puts a lost object back to where it began. Each time it may move at less speed; in the end it stays where it is.
__forceinline void PutBackToStart(bhkNiCollisionObject* collision, TESObjectREFR* reference) {
    NiAVObject* root = reference->Get3D2();
    if (root) {
        clib::NiPoint3 buffer;
        const clib::NiPoint3& start = StartOf(reference, &buffer);
        root->local.translate.x = start.x;
        root->local.translate.y = start.y;
        root->local.translate.z = start.z;
        reinterpret_cast<clib::NiMatrix3&>(root->local.rotate) = NiMatrix3_IDENTITY;
    }
    bhkNiCollisionObject_ResetSim(root, true);
    const struct {
        float time;
        unsigned int flags;
    } updateData = {0.0f, 1};
    NiAVObject_Update(root, &updateData);

    if (!collision->body)
        return;
    float speed = 0.0f;
    if (hkpEntity* entity = static_cast<hkpEntity*>(collision->body->referencedObject)) {
        const hkpMotion* kept = hkpRigidBody_getStoredDynamicMotion(entity);
        const hkpMotion* motion = kept ? kept : &entity->motion;
        speed = str_Empty_11[reinterpret_cast<const uint8_t&>(motion->motionState.maxLinearVelocity)];
    }
    const float newSpeed = speed * kFloat_0p25;
    if (newSpeed <= kFloat_5_copy2) {
        StopMoving(collision);
        reinterpret_cast<uint16_t&>(collision->flags) &= ~kMovesReference;
    } else if (hkpEntity* entity = static_cast<hkpEntity*>(collision->body->referencedObject)) {
        QuantizeFloatToByte(reinterpret_cast<uint8_t*>(&entity->motion.motionState.maxLinearVelocity), &newSpeed);
    }
}
}
namespace {
// If the object has fallen out of its cell (or its position is no number), brings it back.
__forceinline void BringBackIfLost(bhkNiCollisionObject* collision, TESObjectREFR* reference, TESObjectCELL* cell) {
    const auto& position = reinterpret_cast<const clib::NiPoint3&>(collision->sceneObject->world.translate);
    if (IsUsable(position)) {
        const LowerLimit limit = LowerLimitOf(cell);
        if (!limit.isKnown || !limit.IsAbove(position.z))
            return;
        clib::NiPoint3 buffer;
        if (limit.IsAbove(StartOf(reference, &buffer).z)) {
            clib::NiPoint3 newStart = NiPoint3_ZERO;
            float angles[3] = {0.0f, 0.0f, 0.0f};
            cell->GetCOCPlacementInfo(&newStart.x, angles, false);
            reference->SetStartingPosition(&newStart);
        }
    }
    PutBackToStart(collision, reference);
}
}
namespace {
// A torch or lantern goes out in the water.
__forceinline void PutOutLightInWater(TESObjectREFR* reference) {
    const uint8_t kLight = 0x1F;
    if (reference->data.objectReference->formType != kLight || (reference->formFlags & kLightIsOut))
        return;
    float waterHeight = reference->loadedData ? reference->loadedData->relevantWaterHeight : kFloat_NegMax;
    if (waterHeight == kFloat_NegMax && reference->parentCell)
        waterHeight = TESObjectCELL_GetExteriorWaterHeight(reference->parentCell);
    if (!(waterHeight > reference->data.location.z))
        return;
    TESForm_SetFireOff(reference, true);
    TESObjectREFR_RemoveAddonNodes(reference->Get3D2());
    NiPointLight** light = ExtraDataList_GetLight(&reference->extraList);
    if (light && *light)
        g_pMainShadowSceneNode->RemoveLight(*light);
}
}
namespace {
// Outdoors the object may have come into another cell. If that is not loaded, it goes back and stays.
__forceinline void FollowIntoCell(bhkNiCollisionObject* collision, NiAVObject* object, TESObjectREFR* reference, TESObjectCELL* oldCell,
                                  const clib::NiPoint3& oldPosition) {
    if (g_tes->interiorCell)
        return;
    TESWorldSpace* world = TES_GetWorldSpace(g_tes);
    if (Actor* actor = AsActor(reference))
        actor->boolBits &= ~kActorMovedByHavok;
    TESObjectCELL* cell = TESDataHandler_GetCellFromWorldCoord(g_pTESDataHandler, reference->data.location.x, reference->data.location.y, world, false);
    if (cell == oldCell)
        return;
    if (!cell) {
        unsigned int& flags = ThreadFlags();
        const bool wasClear = !(flags & 1);
        flags |= 1;
        TESObjectREFR_SetLocationOnReference(reference, &oldPosition);
        BGSSaveLoadGame_SetThreadAllowChanges(pSaveLoadGame, wasClear);
        object->local.translate.x = oldPosition.x;
        object->local.translate.y = oldPosition.y;
        object->local.translate.z = oldPosition.z;
        StopMoving(collision);
        return;
    }
    reference->MoveRefToNewSpace(nullptr, reinterpret_cast<long long*>(world));
    if (AsActor(reference) || !reference->Get3D2())
        return;
    if (NiNode* parent = TESObjectCELL_GetCellNodeChild4(cell)) {
        if (TaskQueueInterface_ShouldUseTaskQueue())
            TESObjectCELL::QueueAttachChild(reference, parent);
        else
            cell->PerformCellNodeAttach(reference, parent);
    }
}
}
namespace {
__forceinline bool IsAsleep(bhkNiCollisionObject* collision) {
    bhkRigidBody* body = collision->body ? collision->body->AsBhkRigidBody() : nullptr;
    if (!body)
        return false;
    hkpEntity* entity = static_cast<hkpEntity*>(body->referencedObject);
    bool isActive;
    return !entity || !*hkpEntity_isActive(entity, &isActive);
}
}
namespace {
__forceinline bool MovesActor(bhkNiCollisionObject* collision) {
    const auto* vtable = *reinterpret_cast<const bhkNiCollisionObject_vtbl* const*>(collision);
    return ((bool (*)(bhkNiCollisionObject*))(*(const bhkNiCollisionObject_vtbl**)collision)->QIncludedInSkeleton)(collision);  // class: GUESS (confidence: medium) (read, not recorded)
}
}

// sub_1402f3d30  name: TESObjectREFR::GetSpace  // src: FO4_PDB (TESObjectREFR::GetSpace, obj order: same position between paired neighbours, sim 0.76)
// sub_1402f3d30 -- resolve the base reference: a = this->+0x60; if (a) { t = (a->+0x40 & 1) ? 0 : a->+0x128; return t ? t : a; }
// a = sub_140164e50(this+0x70); return (a && !(a->+0x40 & 1)) ? a->+0x128 : 0.
TESWorldSpace* TESObjectREFR::GetSpace() {
    SKD_FN(1402f3d30);
    TESObjectCELL* base = this->parentCell;  // src: GUESS (medium)
    if (base != 0) {
        char* target;  // src: GUESS (medium)
        if (*(unsigned char*)&base->cellFlags & 1)
            target = 0;
        else
            target = (char*)base->worldSpace;  // src: GUESS (low)
        return (TESWorldSpace*)(target ? target : (char*)base);
    }
    base = ExtraDataList_GetPersistentCell(&this->extraList);  // extraList is the inline ExtraDataList at +0x70
    if (base != 0 && (*(unsigned char*)&base->cellFlags & 1) == 0) return base->worldSpace;
    return nullptr;
}

// sub_1402f3da0  name: TESObjectREFR::GetInterior  // src: FO4_PDB (TESObjectREFR::GetInterior, obj order: same position between paired neighbours, sim 1.00)
// sub_1402f3da0 -- bool: a = this->+0x60; if (a) return a->+0x40 & 1; b = this->vf[0x4b8](); if (b && !(b->+0x40 & 1)) return b->+0x128 == 0; return true.
bool TESObjectREFR::GetInterior() {
    SKD_FN(1402f3da0);
    TESObjectCELL* cell = this->parentCell;  // src: GUESS (low)
    if (cell != 0) return *(unsigned char*)&cell->cellFlags & 1;
    TESObjectCELL* owner = (TESObjectCELL*)(char*)this->GetSaveParentCell();  // src: GUESS (low) (vtable slot 0x4b8 result, object not in headers)
    if (owner != 0 && (*(unsigned char*)&owner->cellFlags & 1) == 0) return owner->worldSpace == nullptr;
    return true;
}

// sub_1402e01b0  name: TESObjectREFR::GetTopicInfoForPlayerGreeting  // src: LE_MAP (?GetTopicInfoForPlayerGreeting@TESObjectREFR@@QAEPAVTESTopicInfo@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
TESTopicInfo* TESObjectREFR::GetTopicInfoForPlayerGreeting() {
    SKD_FN(1402e01b0);
    Actor* self = (Actor*)this;
    // vcall slot 0x268 first; fall back to the global lookup when it yields nothing
    Struct_1402e01b0_handler* handler = (Struct_1402e01b0_handler*)(void*)self->GetExclusiveBranch();  // src: GUESS (medium)
    if (!handler) {
        handler = (Struct_1402e01b0_handler*)sub_1405f0250(MenuTopicManager_pInstance, self);
        if (!handler) return BGSStoryTeller_pInstance->GetRunningQuestTopicInfo(7, 0x4f, self, (Actor*)g_pPlayer, 0, 0);
    }
    char resolveFlag = 0;  // src: GUESS (low) out-param for sub_1403ef3c0
    if (handler->topic) return TESTopic_GetBestTopicInfo(handler->topic, &resolveFlag, self, g_pPlayer, 0, 0, 0);
    return nullptr;
}

// sub_1402f4360  name: TESObjectREFR::TransChangeCallback  // src: FO4_PDB (order: between 1402f41e0 and 1402f4a50; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1913, here 1757)
// static
void TESObjectREFR::TransChangeCallback(bhkNiCollisionObject* self, unsigned int parts) {
    SKD_FN(1402f4360);
    NiAVObject* object = self->sceneObject;
    TESObjectREFR* reference = TESObjectREFR_FindReferenceFor3D(object);
    if (!reference)
        return;
    _InterlockedIncrement((volatile long*)&reference->_refCount);
    RefGuard_1402f4360 guard{(char*)reference};
    if (AsActor(reference) && !MovesActor(self))
        return;

    if (parts & kPosition) {
        TESObjectCELL* cell = reference->parentCell;
        if (cell)
            BringBackIfLost(self, reference, cell);
        const clib::NiPoint3 oldPosition = reference->data.location;
        {
            HavokStaysScope scope;
            TESObjectREFR_SetLocationOnReference(reference, &object->world.translate);
        }
        reference->AddChange(kHavokMoved);
        PutOutLightInWater(reference);
        FollowIntoCell(self, object, reference, cell, oldPosition);
    }
    if (parts & kRotation) {
        float angles[3] = {0.0f, 0.0f, 0.0f};
        NiMatrix3_ToEulerAnglesXYZ(reinterpret_cast<const clib::NiMatrix3*>(&object->world), &angles[0], &angles[1], &angles[2]);
        HavokStaysScope scope;
        reference->SetAngle(angles);
    }
    const bool isMoving = !IsAsleep(self);
    ShadowSceneNode* scene = g_pMainShadowSceneNode;
    scene->UpdateObjectLighting(reference->Get3D2(), isMoving);
}
