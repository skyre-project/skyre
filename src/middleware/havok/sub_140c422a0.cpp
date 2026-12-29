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
    void* unk08;  // 08
};
}

namespace {
// Struct_140c422a0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c422a0_elem {
    unsigned char _pad_0[0x1C];
    float unk1C;  // 1C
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

extern "C" void sub_140c422a0(hkpEasePenetrationAction* a1, hkStepInfo* a2) {
    hkpEntity* v3 = a1->entity;
    float v4 = a1->originalAllowedPenetrationDepth;
    float v5 = v4 * a1->initialAllowedPenetrationDepthMultiplier + a1->initialAdditionalAllowedPenetrationDepth;
    v3->collidable.allowedPenetrationDepth = ((v4 - v5) * a1->timePassed) / a1->duration + v5;

    if (a1->reducePenetrationDistance) {
        hkpEntity* v7 = a1->entity;
        int32_t v8 = 0;
        float v9 = ((kFloat_1_copy10 - a1->initialContactDepthMultiplier) * a1->timePassed) / a1->duration + a1->initialContactDepthMultiplier;
        if (v7->collidable.collisionEntries.size > 0) {
            int64_t v10 = 0;
            do {
                hkpDynamicsContactMgr* v11 = *(hkpDynamicsContactMgr**)&((Struct_140c422a0_v10*)(*(char**)((char*)v7->collidable.collisionEntries.data + v10)))->unk08;
                int32_t isDis = ((int32_t (*)(void*))(*(hkpDynamicsContactMgr_vtbl**)v11)->getType)(v11);
                if (!isDis) {
                    HkArrayU16 arr;
                    arr.data = nullptr;
                    arr.size = 0;
                    arr.capacityAndFlags = 0x80000000u;
                    v11->getAllContactPointIds(&arr);
                    for (int32_t i = 0; i < arr.size; ++i) {
                        Struct_140c422a0_elem* elem = (Struct_140c422a0_elem*)((char* (*)(void*, uint32_t))(*(hkpDynamicsContactMgr_vtbl**)v11)->getContactPoint)(v11, arr.data[i]);
                        float w = elem->unk1C;
                        if (!(w >= 0.0f)) {  // FIX: comiss w,0 / jnc skip -- NaN multiplies, as retail
                            elem->unk1C = w * v9;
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
                ++v8;
                v10 += 0x10;
            } while (v8 < v7->collidable.collisionEntries.size);
        }
    }

    float v15 = a2->deltaTime + a1->timePassed;
    float dur = a1->duration;
    a1->timePassed = v15;
    if (!(v15 < dur)) {
        a1->entity->collidable.allowedPenetrationDepth = a1->originalAllowedPenetrationDepth;
        hkpWorld_removeAction((char*)a1->entity->world, a1);
    }
}
