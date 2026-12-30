// name: hkpMoppKDopGeometriesVirtualMachine::addHit  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.746))
// Find value in int array at self+0x38; if absent, append (growing via sub_140aa3780) and update flags; returns element pointer.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b97660_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b97660_self {
    unsigned char _pad_0[0x38];
    void* unk38;                        // 38
    int index;                          // 40  src: GUESS (low)
    unsigned int unk44;                 // 44
    unsigned char _pad_48[0x74];
    char unkBC;  // BC
    unsigned char _pad_BD[0x7];
    char unkC4;  // C4
    unsigned char _pad_C5[0x3];
    int unkC8;                          // C8
    char unkCC;                         // CC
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

    result = (int*)self->unk38;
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

    al = self->unkC4;
    bpl = al && (v == self->unkC8);
    if (!al || bpl) {
        hkpMoppKDopGeometriesVirtualMachine_pushKDop(self, 1, v);
        {
            char bc = (self->unkBC != 0) || bpl;
            self->unkBC = bc;
        }
    }
    cap = self->unk44 & 0x3fffffffu;
    if ((unsigned int)self->index == cap)
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &self->unk38, 4);
    result = (int*)self->unk38;
    {
        int idx = self->index;
        result[idx] = v;
        self->index = idx + 1;
    }

tail:
    if (self->unkBC != 0)
        self->unkCC = 1;
    return result;
}
