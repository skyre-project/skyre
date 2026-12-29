// NiLookAtController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiLookAtController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiLookAtController.cpp.
#include "types/NiLookAtController.h"
#include "types/NiTimeController.h"

// sub_140f7f300  name: NiLookAtController::CopyMembers  // src: FO4_PDB (order: between 140f7f1e0 and 140f7f370; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 84, here 106)
// sub_140f7f300: call sub_140ef7cf0, copy flags word (+0x48) with bit0/bits1-2 fixup, copy qword +0x50 and return it.
__int64 NiLookAtController::CopyMembers(NiLookAtController* dst /* src: GUESS (medium) */, void* scatterTable /* src: GUESS (low) */) {
    SKD_FN(140f7f300);
    this->NiTimeController::CopyMembers(dst, (clib::BSTScatterTable*)scatterTable);
    // lookAtFlags is the flags word at +0x48; the low byte is read separately below.
    unsigned short srcFlags = this->lookAtFlags;  // src: GUESS (medium)
    dst->lookAtFlags = srcFlags;
    unsigned short clearedBit0 = srcFlags & 0xFFFE;  // src: GUESS (low)
    unsigned short setBit0 = srcFlags | 1;  // src: GUESS (low)
    if ((*(unsigned char*)&this->lookAtFlags & 1) == 0)
        setBit0 = clearedBit0;
    dst->lookAtFlags = setBit0;
    dst->lookAtFlags = setBit0 ^ (((unsigned char)setBit0 ^ (unsigned char)this->lookAtFlags) & 6);
    __int64 copied = (long long)this->lookAt;  // src: GUESS (medium)
    *(__int64*)&dst->lookAt = copied;
    return copied;  // src: GUESS (low)
}
