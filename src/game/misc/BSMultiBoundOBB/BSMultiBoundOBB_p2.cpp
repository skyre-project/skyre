// BSMultiBoundOBB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiBoundOBB.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSMultiBoundOBB.cpp.
#include "types/BSMultiBoundAABB.h"
#include "types/BSMultiBoundOBB.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiCloningProcess.h"

// sub_140fcf5e0  name: BSMultiBoundOBB::CopyMembers  // src: FO4_PDB (BSMultiBoundOBB::CopyMembers, grow rv6 G3)
// sub_140fcf5e0: call sub_140fce820(a1,a2,a3), then copy record fields +0x40..+0x64 from a1 to a2; returns byte +0x64.
unsigned char BSMultiBoundOBB::CopyMembers(BSMultiBoundOBB* dst /* src: GUESS (medium) */, NiCloningProcess* extra /* src: GUESS (low) */) {
    SKD_FN(140fcf5e0);
    this->BSMultiBoundAABB::CopyTo(dst, extra);
    // copy the bound's rotation block and flag byte into the destination record
    _mm_storeu_ps((float*)&dst->rotation, _mm_loadu_ps((float*)&this->rotation));
    _mm_storeu_ps(&dst->rotation.entry[1][1], _mm_loadu_ps(&this->rotation.entry[1][1]));
    dst->rotation.entry[2][2] = this->rotation.entry[2][2];
    unsigned char flag = *(unsigned char*)&this->isAxisAligned;  // src: GUESS (medium)
    *(unsigned char*)&dst->isAxisAligned = flag;
    return flag;  // src: GUESS (low)
}
