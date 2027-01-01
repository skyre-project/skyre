// name: CombatController_SelectValueByFlagAndMode  // src: GUESS (confidence: low) (virtual slot 0x2B8 picks one of two field pairs, mode field at +0xC8 chooses within each; returns {i)
// sub_140833960: virtual-dispatch selector returning {int, qword} pair from *a2 fields
#include "types/CombatController.h"

struct Ret140833960 {
    int v;
    long long p;
};

extern "C" Ret140833960 sub_140833960(CombatController* self /* src: GUESS (medium) */, void* obj /* src: GUESS (medium) */) {
    // Virtual slot 0x2B8 decides which of the two field pairs is returned.
    int flag = (*(int (**)(void*))(*(char**)obj + 0x2B8))(obj);  // src: GUESS (medium)
    int mode = self->cacheCount;  // src: GUESS (medium)
    Ret140833960 r;  // src: GUESS (medium)
    if (flag) {
        if (mode) {
            r.p = (long long)self->cachedTarget;
            r.v = 0;
        } else {
            r.v = self->targetHandle;
            r.p = 0;
        }
    } else if (!mode) {
        r.v = self->attackerHandle;
        r.p = 0;
    } else {
        r.p = (long long)self->cachedAttacker;
        r.v = 0;
    }
    return r;
}
