// name: hkbSenseHandleModifier::hkbSenseHandleModifier  // src: LE_MAP (matching code,  the vtables it references: hkbHandle, hkbModifier, hkbSenseHandleModifier; FO4_PDB ??0hkbSenseHandleModifier@@IEAA@AEBV0@@Z agrees)
// sub_140b17580: the copy constructor, as cloning a behaviour graph uses it (sub_140b17b20): the modifier's settings,
// the offset, the ranges (each range's event payload gains a reference) and the frame names are copied; the handle,
// the handles in and out and the outputs start empty.
#include "havok_object.h"
#include "types/hkbSenseHandleModifier.h"
#include "types/hkbSenseHandleModifierRange.h"

namespace {
typedef hkbSenseHandleModifierRange Range;
static_assert(sizeof(Range) == 0x20, "hkbSenseHandleModifierRange layout");
}

extern "C" char vtbl_1419de6c8[];  // hkbModifier
extern "C" char vtbl_1419e1c30[];  // hkbSenseHandleModifier
extern "C" char vtbl_1419dd4b8[];  // hkbHandle
extern "C" void* hkbNode_ctor(void* self, const void* other);  // 140adbd30: hkbNode copy constructor
extern "C" clib::hkStringPtr* hkStringPtr_ctor_a7740(clib::hkStringPtr* self, const clib::hkStringPtr* other);  // 140aa7740: hkStringPtr copy constructor
extern "C" void hkString_memCpy(void* destination, const void* source, int byteCount);  // 140aa5f70: hkString::memCpy
extern "C" void hkReferencedObject_AddReference(void* object);  // 140aa26b0: hkReferencedObject::addReference
extern "C" void hkReferencedObject_RemoveReference(void* object);  // 140aa2770: hkReferencedObject::removeReference

namespace {

// hkRefPtr assignment: the new payload gains a reference before the old one loses its own.
__forceinline void AssignPayload(hkbEventPayload*& member, hkbEventPayload* payload) {
    if (payload)
        hkReferencedObject_AddReference(payload);
    if (member)
        hkReferencedObject_RemoveReference(member);
    member = payload;
}

__forceinline void AssignRange(Range& to, const Range& from) {
    to.event.id = from.event.id;
    AssignPayload(to.event.payload, from.event.payload);
    to.minDistance = from.minDistance;
    to.maxDistance = from.maxDistance;
    to.ignoreHandle = from.ignoreHandle;
}

// Copy construction in place, with the null check placement new makes.
__forceinline void ConstructRange(Range* slot, const Range& from) {
    if (!slot)
        return;
    slot->event.id = from.event.id;
    slot->event.payload = nullptr;
    AssignPayload(slot->event.payload, from.event.payload);
    slot->minDistance = from.minDistance;
    slot->maxDistance = from.maxDistance;
    slot->ignoreHandle = from.ignoreHandle;
}

// hkArray<Range>::operator=: surplus ranges let go of their payloads, the common ones are assigned, the rest constructed.
__forceinline void CopyRanges(clib::hkArrayOf<Range>& to, const clib::hkArrayOf<Range>& from) {
    const int count = from.size;
    const int oldSize = to.size;
    const int common = count > oldSize ? oldSize : count;
    const int capacity = to.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < count)
        hkArrayUtil_reserve(havok::ContainerHeap(), &to, count < 2 * capacity ? 2 * capacity : count, (int)sizeof(Range));
    for (long long i = oldSize - count - 1; i >= 0; --i) {
        Range& surplus = to.items[count + i];
        if (surplus.event.payload)
            hkReferencedObject_RemoveReference(surplus.event.payload);
        surplus.event.payload = nullptr;
    }
    for (int i = 0; i < common; ++i)
        AssignRange(to.items[i], from.items[i]);
    for (int i = common; i < count; ++i)
        ConstructRange(&to.items[i], from.items[i]);
    to.size = count;
}

}  // namespace

extern "C" hkbSenseHandleModifier* sub_140b17580(hkbSenseHandleModifier* self /* src: GUESS (high) */, const hkbSenseHandleModifier* other /* src: GUESS (high) */) {
    hkbNode_ctor(self, other);
    havok::SetVtbl(self, vtbl_1419de6c8);
    self->enable = other->enable;
    havok::SetVtbl(self, vtbl_1419e1c30);
    havok::InitObject(&self->handle, vtbl_1419dd4b8);
    self->ranges.data = nullptr;
    self->ranges.size = 0;
    self->ranges.capacityAndFlags = havok::kArrayDontFree;
    self->handleOut = nullptr;
    self->handleIn = nullptr;
    hkStringPtr_ctor_a7740(&self->localFrameName, &other->localFrameName);
    hkStringPtr_ctor_a7740(&self->sensorLocalFrameName, &other->sensorLocalFrameName);
    self->sensorLocalOffset = other->sensorLocalOffset;
    CopyRanges(self->ranges, other->ranges);
    // minDistance up to keepFirstSensedHandle, in one copy
    hkString_memCpy(&self->minDistance, &other->minDistance, (int)(offsetof(hkbSenseHandleModifier, foundHandleOut) - offsetof(hkbSenseHandleModifier, minDistance)));
    self->distanceOut = 0.0f;
    self->foundHandleOut = false;
    self->handle.animationBoneIndex = -1;
    self->handle.frame = nullptr;
    self->handle.rigidBody = nullptr;
    self->handle.character = nullptr;
    return self;
}
