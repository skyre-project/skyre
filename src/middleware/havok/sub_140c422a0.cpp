// name: hkpEasePenetrationAction::applyAction  // src: HAVOK_SDK (vtable slot 0x3 of hkpEasePenetrationAction, declared by hkpAction: void applyAction(hkStepInfo* stepInfo))
// Updates transition weights and negative modifier weights, finishing via sub_140b55e20 when duration completes.
#include "types/hkpDynamicsContactMgr.h"
#include "types/hkpEntity.h"
#include "types/hkStepInfo.h"
#include "types/hkpEasePenetrationAction.h"
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140c422a0_v10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c422a0_v10 {
    unsigned char _pad_0[0x8];
    void* contactMgr;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140c422a0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c422a0_elem {
    unsigned char _pad_0[0x1C];
    float distance;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c422a0_elem) == 0x20, "Struct_140c422a0_elem layout");
}

extern "C" void hkpWorld_removeAction(char* w, void* arg);  // 140b55e20
extern "C" float DAT_141b5be28;
extern "C" void** off_1420BCE08;

namespace {
struct HkArrayU16 {
    uint16_t* data;
    int32_t size;
    int32_t capacityAndFlags;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c422a0(hkpEasePenetrationAction* action /* src: GUESS (medium) */, hkStepInfo* stepInfo /* src: GUESS (medium) */) {
    hkpEntity* v3 = action->entity;
    float origDepth = action->originalAllowedPenetrationDepth;
    float curDepth = origDepth * action->initialAllowedPenetrationDepthMultiplier + action->initialAdditionalAllowedPenetrationDepth;
    v3->collidable.allowedPenetrationDepth = ((origDepth - curDepth) * action->timePassed) / action->duration + curDepth;

    if (action->reducePenetrationDistance) {
        hkpEntity* entityRef = action->entity;
        int32_t contactIdx = 0;
        float contactScale = ((kFloat_1_copy10 - action->initialContactDepthMultiplier) * action->timePassed) / action->duration + action->initialContactDepthMultiplier;
        if (entityRef->collidable.collisionEntries.size > 0) {
            int64_t entryOffset = 0;
            do {
                hkpDynamicsContactMgr* contactMgr = *(hkpDynamicsContactMgr**)&((Struct_140c422a0_v10*)(*(char**)((char*)entityRef->collidable.collisionEntries.data + entryOffset)))->contactMgr;
                int32_t isDis = ((int32_t (*)(void*))(*(hkpDynamicsContactMgr_vtbl**)contactMgr)->getType)(contactMgr);
                if (!isDis) {
                    HkArrayU16 arr;
                    arr.data = nullptr;
                    arr.size = 0;
                    arr.capacityAndFlags = 0x80000000u;
                    contactMgr->getAllContactPointIds(&arr);
                    for (int32_t i = 0; i < arr.size; ++i) {
                        Struct_140c422a0_elem* elem = (Struct_140c422a0_elem*)((char* (*)(void*, uint32_t))(*(hkpDynamicsContactMgr_vtbl**)contactMgr)->getContactPoint)(contactMgr, arr.data[i]);
                        float w = elem->distance;
                        if (!(w >= 0.0f)) {  // FIX: comiss w,0 / jnc skip -- NaN multiplies, as retail
                            elem->distance = w * contactScale;
                        }
                    }
                    arr.size = 0;
                    if (arr.capacityAndFlags >= 0) {
                        (*(void (**)(void*, void*, uint32_t))((char*)off_1420BCE08 + 0x20))(  // FIX: vtable = the qword AT DAT_1420bce08 (was one deref too many)
                            &off_1420BCE08,
                            arr.data,
                            (arr.capacityAndFlags & 0x3FFFFFFF) * 2);
                    }
                    arr.data = nullptr;
                    arr.capacityAndFlags = 0x80000000u;
                }
                ++contactIdx;
                entryOffset += 0x10;
            } while (contactIdx < entityRef->collidable.collisionEntries.size);
        }
    }

    float newTime = stepInfo->deltaTime + action->timePassed;
    float dur = action->duration;
    action->timePassed = newTime;
    if (!(newTime < dur)) {
        action->entity->collidable.allowedPenetrationDepth = action->originalAllowedPenetrationDepth;
        hkpWorld_removeAction((char*)action->entity->world, action);
    }
}
