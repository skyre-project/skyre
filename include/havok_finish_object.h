// havok_finish_object.h -- the finish functions of Havok's reflected classes. When a packfile (.hkx, or the Havok data inside a
// .nif) is loaded, the loader runs one on every object it read: the object's data is already in place, the function only
// sets the vtable pointers and the runtime parts that a file does not store. `finishing` is nonzero when it does that
// (a hkFinishLoadedObjectFlag); the class registry (hkTypeInfo, filled by the static initialisers) holds these functions.
// Names src: HAVOK_SDK (hkFinishLoadedObjectFlag, hkTypeInfo and the class names) and GUESS (confidence: high) for the helpers
#pragma once
#include "havok_object.h"
#include "types/hkpShape.h"
#include "types/hkpMotion.h"
#include "types/hkpPairCollisionFilter.h"

extern "C" char DAT_141826e68[];  // vtable of hkpShape
extern "C" char DAT_1419eb450[];  // vtable of hkpMotion
extern "C" char DAT_1419e6bb8[];  // vtable of hkpSingleShapeContainer

namespace havok {

// hkpShape's part: a shape that is being finished has no type until its own class gives it one.
__forceinline void FinishShapeBase(hkpShape* shape, int finishing) {
    SetVtbl(shape, DAT_141826e68);
    if (finishing) shape->type = 0;
}

// A shape whose class always has the same type.
__forceinline void FinishShape(hkpShape* shape, int finishing, unsigned int type, const void* vtbl) {
    FinishShapeBase(shape, finishing);
    shape->type = type;
    SetVtbl(shape, vtbl);
}

// The top half of a float's bits: Havok's hkHalf.
__forceinline short HalfOf(float value) {
    union { float f; int bits; } u;
    u.f = value;
    return (short)(u.bits >> 16);
}

// hkpMotion's part: a motion read from a file gets the field after savedQualityTypeIndex set to one.
__forceinline void FinishMotion(hkpMotion* motion, int finishing, const void* vtbl) {
    SetVtbl(motion, DAT_1419eb450);
    if (finishing) motion->pad132.value = HalfOf(1.0f);
    SetVtbl(motion, vtbl);
}

// A collision filter is five interfaces in one object; each has its own vtable pointer.
struct FilterVtbls {
    const void* filter;                 // 00 hkReferencedObject and hkpCollisionFilter
    const void* collidableFilter;       // 10 hkpCollidableCollidableFilter
    const void* shapeCollectionFilter;  // 18 hkpShapeCollectionFilter
    const void* rayShapeFilter;         // 20 hkpRayShapeCollectionFilter
    const void* rayCollidableFilter;    // 28 hkpRayCollidableFilter
};
__forceinline void SetFilterVtbls(hkpCollisionFilter* filter, const FilterVtbls& vtbls) {
    char* object = (char*)filter;
    SetVtbl(object, vtbls.filter);
    SetVtbl(object + 0x10, vtbls.collidableFilter);
    SetVtbl(object + 0x18, vtbls.shapeCollectionFilter);
    SetVtbl(object + 0x20, vtbls.rayShapeFilter);
    SetVtbl(object + 0x28, vtbls.rayCollidableFilter);
}

// A map that holds nothing and has no table yet (the hkPointerMap constructor).
__forceinline void EmptyMap(clib::hkMapOf& map) {
    map.elem = nullptr;
    map.numElems = 0;
    map.hashMod = -1;
}

}  // namespace havok
