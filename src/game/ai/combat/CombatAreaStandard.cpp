// CombatAreaStandard: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatAreaStandard.h
#include "types/_nested.h"
#include "types/ExtraDataList.h"
#include "types/Actor.h"
#include "types/CombatController.h"
#include "types/BaseExtraList.h"
#include "types/CombatAreaStandard.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <stdint.h>

namespace {
// Struct_ReleaseRef_a0_4: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseRef_a0_4 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14080f270_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14080f270_state {
    unsigned char _pad_0[0x28];
    float lastAttackedTime;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14080f270_state) == 0x2C, "Struct_14080f270_state layout");
}

namespace {
// Struct_14080f270_posData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14080f270_posData {
    unsigned char _pad_0[0x10];
    void* locationSpace;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14080f270_posData) == 0x18, "Struct_14080f270_posData layout");
}

namespace {
// Struct_14080f270_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14080f270_this {
    unsigned char _pad_0[0x24];
    unsigned int updateInterval;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_14080f270_this) == 0x28, "Struct_14080f270_this layout");
}
extern "C" float DAT_14324430c;
extern "C" float DAT_1420a41c8, DAT_1420a4180, DAT_1420a4198, DAT_1420a41b0, DAT_1420a41e0, DAT_1420a41f8;
extern "C" float DAT_1419216d4;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool CombatController_IsFleeing(char* controller);  // 140561300
extern "C" float Actor_CalculateViewDelta(char* actor, char* pos);  // 1406a32c0
extern "C" float MapRangeClamped(float x, float lo, float hi, float outLo, float outHi);  // 1408f1b90
extern "C" float CombatUtilities_GetAttackerTargetExtents(char* actor, char* other);  // 1408669a0
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(char* actor, char* other);  // 14086a730
extern "C" void BSReadWriteLock_LockForRead(char* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(char* lock);  // 140ce3510
extern "C" bool BaseExtraList_HasExtra(BaseExtraList* extra, unsigned type);  // 1401573e0
namespace {
struct Pos {
    float x, y, z, w;
    void* space;
};
__forceinline void ReleaseRef(char* r) {
    if (r && (_InterlockedDecrement((volatile long*)&((Struct_ReleaseRef_a0_4*)r)->unk28[0]) & 0x3ff) == 0)
        ((NiRefObject*)&((Struct_ReleaseRef_a0_4*)r)->unk20[0])->DeleteThis();
}
}
extern "C" char DAT_141944790[];
extern "C" void NiRefObject_dtor_54f30(NiRefObject* p);  // 140854f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254314;
extern "C" unsigned DAT_143254310;
extern "C" char DAT_141944e18[];
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_1419447f8[];
extern "C" char vtbl_1419448c8[];
extern "C" float DAT_1420a4180;
extern "C" volatile long DAT_14331c620;
namespace {

struct AreaParam {
    uint32_t x;
    uint32_t y;
    uint32_t z;
    uint32_t pad0C;
    uint64_t unk10;
};

}

// sub_14080f270  name: CombatAreaStandard::Update  // src: LE_MAP (?Update@CombatAreaStandard@@UAEXXZ, matched by vtable slot 0xb of CombatAreaStandard)
// sub_14080f270 -- combat "keep watching" state update (a1+0x10 = combat controller, whose actor and target are
// +0xd0/+0xd8 when +0xc8 is set, else the handles +0x28/+0x2c): it applies while the actor is not in combat with the
// target (sub_1406af250 == 0 and !sub_140561300); flag +0x2d. Once it has held for a second (game time minus the
// controller state +8 -> +0x28), the watched position (+0x30, space +0x40) follows the actor while it stays in front of
// the target (sub_1406a32c0 < pi/6) and closer than its reach (sub_1408669a0) plus a falloff of that angle
// (sub_1408f1b90(angle, 0, pi/6, DAT_1420a41f8, DAT_1420a41e0)); when it first applies the position is taken at once.
// The watch radius +0x48 is DAT_1420a4180 / DAT_1420a4198 (after DAT_1420a41c8 seconds); for a sneaking (or
// otherwise moving) actor it is FLT_MAX when the actor has extra data 0xa9, else scaled by DAT_1420a41b0, and the
// height follows the target. +0x20 = now, +0x24 = 1. An unwritten trap stub until 2026-11-12 (melee fight).
void CombatAreaStandard::UpdateWatchedPosition() {
    SKD_FN(14080f270);
    CombatController* controller = this->combatController;  // src: GUESS (medium)
    unsigned actorHandle;  // src: GUESS (medium)
    Actor* self;
    if (controller->cacheCount) {
        self = controller->cachedAttacker;
        actorHandle = 0;
    } else {
        actorHandle = controller->attackerHandle;
        self = 0;
    }
    Actor* actorRef = 0;  // src: GUESS (medium)
    if (actorHandle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&actorHandle, (char**)&actorRef);
        self = actorRef;
        controller = this->combatController;
    }
    unsigned targetHandle;  // src: GUESS (medium)
    Actor* target;
    if (controller->cacheCount) {
        target = controller->cachedTarget;
        targetHandle = 0;
    } else {
        targetHandle = controller->targetHandle;
        target = 0;
    }
    Actor* targetRef = 0;  // src: GUESS (medium)
    if (targetHandle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&targetHandle, (char**)&targetRef);
        target = targetRef;
    }

    unsigned char wasActive = this->isActive;  // src: GUESS (medium)
    bool active = !(int)self->Actor::GetProcessLevel() && !CombatController_IsFleeing((char*)this->combatController);  // src: GUESS (high)
    this->isActive = active;
    if (active) {
        float held = AITimer_fTimer - ((Struct_14080f270_state*)this->combatController->state)->lastAttackedTime;  // src: GUESS (medium)
        bool take = true;  // src: GUESS (medium)
        Pos pos;
        if (held >= 1.0f && wasActive == (unsigned char)active) {
            float angle = Actor_CalculateViewDelta((char*)target, (char*)&self->data.location);  // src: GUESS (medium)
            float limit = kFloat_0p5235988;  // src: GUESS (medium)
            if (angle >= limit) {
                take = false;
            } else {
                float falloff = MapRangeClamped(angle, 0.0f, limit, fCombatAreaStandardCheckViewConeDistanceMax, fCombatAreaStandardCheckViewConeDistanceMin);  // src: GUESS (medium)
                float reach = CombatUtilities_GetAttackerTargetExtents((char*)target, (char*)self) + falloff;  // src: GUESS (medium)
                if (CombatUtilities_CalculateDistanceSquared_6a730((char*)target, (char*)self) >= reach * reach)
                    take = false;
            }
        }
        if (take) {
            Struct_14080f270_posData* posData = (Struct_14080f270_posData*)self->GetWorldLocation(&pos);  // src: GUESS (medium)
            *(unsigned int*)&this->location.x = ((unsigned*)posData)[0];
            *(unsigned int*)&this->location.y = *(unsigned*)&((clib::NiPoint3*)posData)->y;
            unsigned posZ = *(unsigned*)&((clib::NiPoint3*)posData)->z;  // src: GUESS (medium)
            *(void**)&this->locationSpace = posData->locationSpace;
            *(unsigned int*)&this->location.z = posZ;
        }
        this->combatAreaStandardRadius = held >= fCombatAreaStandardAttackedTime ? fCombatAreaStandardRadius : fCombatAreaStandardAttackedRadius;
        unsigned move = self->actorState1.lifeState & 0x1c0000;  // src: GUESS (medium)
        if (move && move != 0x140000) {
            bool far = false;  // src: GUESS (medium)
            if ((self->boolFlags >> 1) & 1) {
                BaseExtraList* extra = (BaseExtraList*)&self->extraList;  // src: GUESS (medium)
                char* lock = (char*)&((ExtraDataList*)extra)->_lock;  // src: GUESS (medium)
                BSReadWriteLock_LockForRead(lock);
                far = BaseExtraList_HasExtra(extra, 0xa9);
                if (lock)
                    BSReadWriteLock_UnlockForRead(lock);
            }
            if (far)
                *(unsigned int*)&this->combatAreaStandardRadius = 0x7f7fffffu;
            else
                this->combatAreaStandardRadius = fCombatAreaStandardFlyingRadiusMult * this->combatAreaStandardRadius;
            float tz = target->data.location.z;  // src: GUESS (medium)
            float y = this->location.y;  // src: GUESS (medium)
            this->location.x = this->location.x;
            this->location.y = y;
            this->location.z = tz;
        }
    }
    *(float*)&this->updateTimer = AITimer_fTimer;
    ((Struct_14080f270_this*)this)->updateInterval = 0x3f800000u;
    ReleaseRef((char*)targetRef);
    ReleaseRef((char*)actorRef);
}

// sub_14080f930  name: CombatAreaStandard::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_14080f930: CombatArea scalar deleting destructor (vftable store, base dtor, optional free of 0x50 bytes)
CombatAreaStandard* CombatAreaStandard::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14080f930);
    *(void**)this = CombatArea_vftable;
    NiRefObject_dtor_54f30(this);  // src: GUESS (low)
    // bit 0 requests freeing the 0x50-byte allocation after the base destructor
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;  // src: GUESS (low)
}

// sub_1408101b0  name: CombatAreaStandard::GetObjectType  // src: LE_MAP (?GetObjectType@CombatAreaStandard@@UBEIXZ, matched by vtable slot 0x2 of CombatAreaStandard)
unsigned CombatAreaStandard::GetObjectType_1408101b0() {
    SKD_FN(1408101b0);
    try {
        // TLS block pointer array for the current thread
        ModuleTlsBlock** tlsBlocks = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
        // per-thread counter stored at offset 0x2a08 of this thread's block
        int threadEpoch = tlsBlocks[g_tls_index]->initThreadEpoch;  // src: GUESS (low)
        if (CombatAreaStandard_GetObjectType_101b0_guard <= threadEpoch)
            return CombatAreaStandard_GetObjectType_101b0_static_int;
        crt_Init_thread_header(&CombatAreaStandard_GetObjectType_101b0_guard);
        // another thread may have finished the init while we waited on the guard
        if (CombatAreaStandard_GetObjectType_101b0_guard != -1)
            return CombatAreaStandard_GetObjectType_101b0_static_int;
        CombatAreaStandard_GetObjectType_101b0_static_int = BSCRC32_Hash(str_CombatAreaStandard);
        crt_Init_thread_footer(&CombatAreaStandard_GetObjectType_101b0_guard);
        return CombatAreaStandard_GetObjectType_101b0_static_int;
    } catch (...) {
        throw;
    }
}

// sub_14080f1f0  name: CombatAreaStandard::CombatAreaStandard  // src: GUESS (confidence: high) (constructor chain sets vtables, copies AreaParam into fields, returns self)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14080f1f0: CombatAreaStandard constructor
CombatAreaStandard* CombatAreaStandard::Construct_14080f1f0(CombatController* ownerController /* src: GUESS (medium) */, void* a3__p) {
    SKD_FN(14080f1f0);
    const AreaParam* spec = (const AreaParam*)a3__p;
    float radius = fCombatAreaStandardRadius;
    *(void**)this = vtbl_1417fffb8;
    this->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    this->owner = 0;
    this->combatController = ownerController;
    this->updateTimer = 0;
    *(void**)this = vtbl_1419447f8;
    this->priority = 1;
    *(uint16_t*)&this->isEnabled = 0x101;
    *(uint32_t*)&this->location.x = spec->x;
    *(uint32_t*)&this->location.y = spec->y;
    *(uint32_t*)&this->location.z = spec->z;
    this->locationSpace = spec->unk10;
    *(void**)this = vtbl_1419448c8;
    this->combatAreaStandardRadius = radius;
    return this;
}
