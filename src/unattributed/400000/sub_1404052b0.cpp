// name: bhkNiCollisionObject::IsNullOrInactive  // src: GUESS (confidence: low) (returns true on null, on a nonzero getter, or when a queried 16-byte result is zero or nonzero-high;)
#include "types/NiObject.h"
#include "types/bhkNiCollisionObject.h"
extern "C" bhkNiCollisionObject* bhkCollisionObject_GetbhkCollisionObject(void* self);  // 1401900a0
extern "C" void CountCollisionObjectsByLayer(NiObject* self, void* out);  // 140405cc0

extern "C" bool sub_1404052b0(bhkNiCollisionObject* self /* src: GUESS (medium) */) {
    if (!self)
        return true;
    if (bhkCollisionObject_GetbhkCollisionObject(self) != 0)
        return true;
    struct Out {
        unsigned long long q;
        unsigned int d;
        unsigned int pad;
    } out;  // src: GUESS (low)
    out.q = 0;
    out.d = 0;
    CountCollisionObjectsByLayer(self, &out);
    unsigned int lo = *(unsigned int*)(&out.q);  // src: GUESS (low)
    unsigned int hi = *(unsigned int*)((char*)&out.q + 4);  // src: GUESS (low)
    if (lo == 0)
        return true;
    if (out.d != 0)
        return true;
    if (hi != 0)
        return true;
    return false;
}
