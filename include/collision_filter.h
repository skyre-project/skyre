// collision_filter.h -- the collision filter (layer, flags and group) of a Havok object, as the game's Havok wrappers read it.
// The original returns it as a small class; name src: LE_MAP (?GetCollisionFilter@bhkWorldObject@@QBE?AVCFilter@@XZ).
// (our file, GPL-3.0-or-later)
#pragma once
#include "types/_nested.h"
#include "types/bhkWorldObject.h"
#include "types/hkpWorldObject.h"

__forceinline const hkpLinkedCollidable* CollidableOf(const bhkWorldObject* self) {
    const hkpWorldObject* object = (const hkpWorldObject*)self->referencedObject;
    return object ? &object->collidable : nullptr;
}

// 0 if there is no Havok object yet
__forceinline clib::CFilter CollisionFilterOf(const bhkWorldObject* self) {
    clib::CFilter result;
    const hkpLinkedCollidable* collidable = CollidableOf(self);
    if (self->referencedObject && collidable)
        result.filter = collidable->broadPhaseHandle.collisionFilterInfo;
    else
        result.filter = 0;
    return result;
}
