// name: hkpEntity::hkpEntity  // src: LE_MAP (??0hkpEntity@@IAE@PBVhkpShape@@@Z, matched by the vtables it references: hkpEntity,hkpMaxSizeMotion)
#include "types/hkpEntity.h"

struct hkpShape;

extern "C" char vtbl_1419eb6f8[];  // hkpEntity
extern "C" char vtbl_1419eb610[];  // hkpMaxSizeMotion
extern "C" void hkpWorldObject_ctor_5db20(hkpEntity* self, const hkpShape* shape, int broadPhaseType);  // 140b5db20
extern "C" void hkpMotion_ctor_4f2f0(hkpMotion* self);                                                   // 140b4f2f0

namespace {

// The upper half of a float.
__forceinline hkHalf ToHalf(float value) {
    volatile float stored = value;
    hkHalf half;
    half.value = (int16_t)(*(volatile int*)&stored >> 16);
    return half;
}

template <class T> __forceinline void SetEmpty(clib::hkArrayOf<T>& array) {
    array.data = nullptr;
    array.size = 0;
    array.capacityAndFlags = 0x80000000;  // the memory is not the array's own
}

template <class T> __forceinline void SetEmpty(clib::hkSmallArrayOf<T>& array) {
    array.data = nullptr;
    array.size = 0;
    array.capacityAndFlags = 0x8000;
}

}  // namespace

extern "C" hkpEntity* sub_140b4b7c0(hkpEntity* self, const hkpShape* shape) {
    constexpr int kBroadPhaseEntity = 1;  // src: HAVOK_SDK (hkpWorldObject::BROAD_PHASE_ENTITY)
    constexpr unsigned kInvalid = 0xFFFFFFFF;

    hkpWorldObject_ctor_5db20(self, shape, kBroadPhaseEntity);
    *(void**)self = vtbl_1419eb6f8;

    self->material.rollingFrictionMultiplier = ToHalf(0.0f);
    hkpMaterial& material = self->material;
    material.friction = 0.5f;
    material.restitution = 0.4f;
    SetEmpty(self->constraintsMaster);
    SetEmpty(self->constraintsSlave);
    SetEmpty(self->constraintRuntime);
    self->spuCollisionCallback.util = nullptr;
    self->spuCollisionCallback.capacity = 0;
    self->spuCollisionCallback.eventFilter = 3;
    self->spuCollisionCallback.userFilter = 1;

    hkpMotion_ctor_4f2f0(&self->motion);
    *(void**)&self->motion = vtbl_1419eb610;
    self->motion.savedMotion = nullptr;

    SetEmpty(self->contactListeners);
    SetEmpty(self->actions);
    self->localFrame = nullptr;
    self->storageIndex = (uint16_t)kInvalid;
    self->simulationIsland = nullptr;
    self->extendedListeners = nullptr;
    self->limitContactImpulseUtilAndFlag = nullptr;
    self->solverData = 0;
    self->numShapeKeysInContactPointProperties = 0;
    self->breakableBody = nullptr;
    self->uid = kInvalid;
    self->damageMultiplier = 1.0f;
    self->npData = kInvalid;
    return self;
}
