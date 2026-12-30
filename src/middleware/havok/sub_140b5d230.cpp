// name: enumerateAllEntitiesInWorld  // src: HAVOK_SDK (matching code (stage gap, score 0.868))
// sub_140b5d230: fills a local bool via sub_140b5d280, resolves it via sub_140b5d010, stores the result byte to a2+0x60.
#include "types/hkpPhysicsSystem.h"
extern "C" void enumerateInactiveEntitiesInWorld(bool* out, void* a1, void* a2);  // 140b5d280
extern "C" bool* hkpWorld_AddActiveBodies(bool* v, void* world, void* system);  // 140b5d010

struct Opaque_140b5d230_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool* sub_140b5d230(Opaque_140b5d230_a1* world /* src: GUESS (medium) */, hkpPhysicsSystem* out /* src: GUESS (medium) */) {
    bool activeFlag;
    enumerateInactiveEntitiesInWorld(&activeFlag, world, out);
    bool* result = hkpWorld_AddActiveBodies(&activeFlag, world, out);
    out->active = *result;
    return result;
}
