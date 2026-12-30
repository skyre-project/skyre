// name: VerletSimulation::SetCapsuleEndpoints  // src: GUESS (confidence: medium) (Finds the actor's geometry entry and writes two points into one capsule; Actor::UpdateRagdollShapes passes both ends)
// sub_1406023b0: find entry in 0x70-stride table by key a2, copy two 3-dword records into 0x38-stride slot a3; null key writes a1+0x20 table directly.
#include "types/Struct_140600d60.h"
extern "C" long long sub_1406023b0(Struct_140600d60* self /* src: GUESS (medium) */, long long key /* src: GUESS (medium) */, unsigned int slot /* src: GUESS (medium) */, unsigned int* recA /* src: GUESS (medium) */, unsigned int* recB /* src: GUESS (medium) */) {
    long long ret;  // src: GUESS (high)
    if (key) {
        unsigned int i = 0;  // src: GUESS (high)
        unsigned int entryCount = self->unk18;  // src: GUESS (medium)
        unsigned int matchIdx = 0xFFFFFFFF;  // src: GUESS (medium)
        if (entryCount) {
            do {
                if (matchIdx != 0xFFFFFFFF) break;
                matchIdx = i;
                unsigned long long entryOff = (unsigned long long)i * 0x70ULL;  // src: GUESS (medium)
                ret = self->entries;
                i++;
                if (*(long long*)(entryOff + ret) != key)
                    matchIdx = 0xFFFFFFFF;
            } while (i < entryCount);
        }
        if (matchIdx == 0xFFFFFFFF)
            return ret;  // src: GUESS (low)
        unsigned long long matchOff = (unsigned long long)matchIdx * 0x70ULL;  // src: GUESS (medium)
        unsigned long long slotOff = (unsigned long long)slot * 0x38ULL;  // src: GUESS (medium)
        char* slotArr = *(char**)(matchOff + self->entries + 0x50);  // src: GUESS (medium)
        *(unsigned int*)(slotArr + slotOff + 4) = recA[0];
        *(unsigned int*)(slotArr + slotOff + 8) = recA[1];
        *(unsigned int*)(slotArr + slotOff + 0xC) = recA[2];
        char* slotArr2 = *(char**)(matchOff + self->entries + 0x50);  // src: GUESS (medium)
        *(unsigned int*)(slotArr2 + slotOff + 0x10) = recB[0];
        *(unsigned int*)(slotArr2 + slotOff + 0x14) = recB[1];
        ret = (unsigned int)recB[2];
        *(unsigned int*)(slotArr2 + slotOff + 0x18) = ret;
    } else {
        unsigned long long slotOff2 = (unsigned long long)slot * 0x38ULL;  // src: GUESS (medium)
        char* slotArr = (char*)self->unk20;  // src: GUESS (medium)
        *(unsigned int*)(slotArr + slotOff2 + 4) = recA[0];
        *(unsigned int*)(slotArr + slotOff2 + 8) = recA[1];
        *(unsigned int*)(slotArr + slotOff2 + 0xC) = recA[2];
        char* slotArr2 = (char*)self->unk20;  // src: GUESS (medium)
        *(unsigned int*)(slotArr2 + slotOff2 + 0x10) = recB[0];
        *(unsigned int*)(slotArr2 + slotOff2 + 0x14) = recB[1];
        *(unsigned int*)(slotArr2 + slotOff2 + 0x18) = recB[2];
    }
    return ret;  // src: GUESS (low)
}
