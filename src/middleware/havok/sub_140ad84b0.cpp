// name: hkbGeneratorOutput::setAllPoseBonesValid  // src: GUESS (confidence: medium) (sets all bits of the per-bone valid mask behind the pose track)
// sub_140ad84b0: fills a table of 32-bit words (one bit-set sized from the record's count) with
// 0xFFFFFFFF. The record header at *output: +4 int version, +0x32 short count, +0x34 short data offset;
// words start at data + 0x30*count and number (count + 32) >> 5.
// Retail also carries a dead "free through DAT_1420bce08 vtable+0x20 if not statically owned"
// tail call; its guard (capacity | 0x80000000) is always negative so it is omitted here
// (MSVC folds it away; return value is unused by callers).
#include "types/hkbGeneratorOutput__Tracks.h"
#include <intrin.h>

extern "C" void sub_140ad84b0(hkbGeneratorOutput__Tracks** output /* src: GUESS (medium) */) {
    hkbGeneratorOutput__Tracks* hdr = *output;
    int n = 0;
    if (hdr->trackCount > 2)
        n = (short)hdr->boneCount;
    int words = (n + 0x20) >> 5;
    unsigned* p = (unsigned*)((char*)hdr + (short)hdr->poseOffset + 0x30LL * n);
    if (words > 0)
        __stosd((unsigned long*)p, 0xFFFFFFFFu, (unsigned long long)(long long)words);
}
