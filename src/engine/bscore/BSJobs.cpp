// BSJobs: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSJobs.h
#include "types/BSJobs.h"
#include "skd_ints.h"
extern "C" void BSJobs_GetCPUInfo(void* out);

// sub_140ebb820  name: BSJobs::CountSetBits  // src: FO4_PDB (BSJobs::CountSetBits, Diaphora partial match (Pseudo-code fuzzy AST hash, ratio 0.967), agrees with candidate rank 1)
// static
int BSJobs::CountSetBits(u64 bitMask /* name src: FO4_PDB */) {
    SKD_FN(140ebb820);
    int count0 = 0;  // src: GUESS (medium)
    int count1 = 0;  // src: GUESS (medium)
    int count2 = 0;  // src: GUESS (medium)
    int count3 = 0;  // src: GUESS (medium)
    u64 mask = 0x8000000000000000ULL;  // src: GUESS (high)
    int remaining = 16;  // src: GUESS (high)
    do {
        count0 += (bitMask & mask) != 0;
        mask >>= 1;
        count1 += (bitMask & mask) != 0;
        mask >>= 1;
        count2 += (bitMask & mask) != 0;
        mask >>= 1;
        count3 += (bitMask & mask) != 0;
        mask >>= 1;
        --remaining;
    } while (remaining);
    return count3 + count2 + count1 + count0;
}

// sub_140ebbb60  name: BSJobs::GetCPUCount  // src: FO4_PDB (order: between 140ebb8c0 and 140ebff50; same size, bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 68, here 68)
// sub_140ebbb60: calls sub_140ebb8c0 into a local buffer, copies dwords [1],[2],[0] to *a2,*a1,*a3 and returns [0].
// static
int BSJobs::GetCPUCount(int* out2 /* src: GUESS (low) */, int* out1 /* src: GUESS (low) */, int* out0 /* src: GUESS (low) */) {
    SKD_FN(140ebbb60);
    int buffer[18];  // src: GUESS (medium) filled by sub_140ebb8c0
    BSJobs_GetCPUInfo(buffer);
    *out1 = buffer[1];
    *out2 = buffer[2];
    int result = buffer[0];  // src: GUESS (medium) returned value
    *out0 = buffer[0];
    return result;
}
