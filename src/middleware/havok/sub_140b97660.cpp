// name: hkpMoppKDopGeometriesVirtualMachine::addHit  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.746))
// Find value in int array at self+0x38; if absent, append (growing via sub_140aa3780) and update flags; returns element pointer.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b97660_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b97660_self {
    unsigned char _pad_0[0x38];
    void* planes;                        // 38  src: GUESS (low)
    int index;                          // 40  src: GUESS (low)
    unsigned int planeCapacity;                 // 44  src: GUESS (low)
    unsigned char _pad_48[0x74];
    char hasFoundTarget;  // BC  src: GUESS (low)
    unsigned char _pad_BD[0x7];
    char hasTargetPlane;  // C4  src: GUESS (low)
    unsigned char _pad_C5[0x3];
    int targetPlane;                          // C8  src: GUESS (low)
    char isTargetActive;                         // CC  src: GUESS (low)
    unsigned char _pad_CD[0x3];
};
static_assert(sizeof(Struct_140b97660_self) == 0xD0, "Struct_140b97660_self layout");
}

extern "C" void hkpMoppKDopGeometriesVirtualMachine_pushKDop(void* self, char flag, int v);  // 140b97760
extern "C" void hkArrayUtil_reserveMore(void*** alloc, void* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" int* sub_140b97660(Struct_140b97660_self* self, int v) {
    int* result;
    int n;
    int r9 = 0;
    bool found = false;
    char al;
    bool bpl;
    unsigned cap;

    result = (int*)self->planes;
    n = self->index;
    if (n > 0) {
        int r8 = 0;
        for (;;) {
            if (*result == v) {
                found = true;
                break;
            }
            r9++;
            r8++;
            result++;
            if (r8 >= n) break;
        }
    }
    if (found && r9 != -1)
        goto tail;

    al = self->hasTargetPlane;
    bpl = al && (v == self->targetPlane);
    if (!al || bpl) {
        hkpMoppKDopGeometriesVirtualMachine_pushKDop(self, 1, v);
        {
            char bc = (self->hasFoundTarget != 0) || bpl;
            self->hasFoundTarget = bc;
        }
    }
    cap = self->planeCapacity & 0x3fffffffu;
    if ((unsigned int)self->index == cap)
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &self->planes, 4);
    result = (int*)self->planes;
    {
        int idx = self->index;
        result[idx] = v;
        self->index = idx + 1;
    }

tail:
    if (self->hasFoundTarget != 0)
        self->isTargetActive = 1;
    return result;
}
