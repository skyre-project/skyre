// name: hkpWorldOperationUtil::findInactiveIslandToMerge  // src: GUESS (confidence: medium) (from the end of a list of islands finds one small enough to take in another, up to minDesiredIslandSize)
#include "types/hkpWorld.h"

namespace {
// Struct_140b62160_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b62160_e {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
    unsigned char _pad_2C[0x5];
    char cleanupFlags;                         // 31  src: GUESS (low)
    unsigned char stateFlags;                // 32  src: GUESS (low)
    unsigned char _pad_33[0x35];
    int unk68;  // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140b62160_e) == 0x70, "Struct_140b62160_e layout");
}
extern "C" long long sub_140b62160(hkpWorld* self, long long* arr, int d, long long skip) {
    if (d < (int)self->minDesiredIslandSize && *(char*)&self->wantSimulationIslands != 0) {
        int i = (int)arr[1] - 1;
        if (-1 < i) {
            long long k = i;
            long long* p = &((long long*)(*arr))[k];
            do {
                Struct_140b62160_e* e = (Struct_140b62160_e*)*p;
                if (skip != (long long)e) {
                    if ((e->stateFlags & 0xc) != 0) {
                        int v = e->unk28;
                        if (v < e->unk68) v = e->unk68;
                        if (v + d < (int)self->minDesiredIslandSize) {
                            e->cleanupFlags = e->cleanupFlags & 0xf7;
                            e->cleanupFlags = e->cleanupFlags | 4;
                            return (long long)e;
                        }
                    }
                }
                p = p - 1;
                k = k - 1;
            } while (-1 < k);
        }
    }
    return 0;
}
