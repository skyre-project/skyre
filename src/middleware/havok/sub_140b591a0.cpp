// name: hkpWorld::removeWorldPostSimulationListener  // src: HAVOK_SDK (declared in hkpWorld.h; sets the listener's place in the array at +0x208 to null)
// sub_140b591a0: find a2 in the pointer array (data +0x208, count +0x210) and null that slot.
// Retail writes slot [-1] when not found (index stays -1); preserved.
#include "types/ahkpWorld.h"
extern "C" long long* sub_140b591a0(ahkpWorld* self, long long a2) {
    int idx = 0;
    int n = self->worldPostSimulationListeners.size;
    if (n <= 0) {
        idx = -1;
    } else {
        long long* p = (long long*)self->worldPostSimulationListeners.data;
        long long k = 0;
        while (*p != a2) {
            ++idx;
            ++k;
            ++p;
            if (k >= n) {
                idx = -1;
                break;
            }
        }
    }
    long long* base = (long long*)self->worldPostSimulationListeners.data;
    base[idx] = 0;
    return base;
}
