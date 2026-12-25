// name: hkpDisableEntityCollisionFilter::removeEntityFromFilter  // src: HAVOK_SDK (the method of the class that takes an entity out of disabledEntities; its entityRemovedCallback, sub_140ba5eb0, calls it)
// sub_140ba5e40: an entity collides normally again: it is taken out of the filter's list of disabled entities (the
// last one takes its place). Says whether it was in the list.
#include "types/hkpDisableEntityCollisionFilter.h"

extern "C" bool* sub_140ba5e40(hkpDisableEntityCollisionFilter* self /* src: GUESS (high) */, bool* result /* src: GUESS (high) */,
                               hkpEntity* entity /* src: GUESS (high) */) {
    clib::hkArrayOf<hkpEntity*>& entities = self->disabledEntities;
    if (entity) {
        for (int i = 0; i < entities.size; ++i) {
            if (entities.items[i] == entity) {
                const int last = --entities.size;
                if (last != i)
                    entities.items[i] = entities.items[last];
                *result = true;
                return result;
            }
        }
    }
    *result = false;
    return result;
}
