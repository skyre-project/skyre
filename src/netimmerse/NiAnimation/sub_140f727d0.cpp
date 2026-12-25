// name: NiOldAnimationConverter::SynchronizeTimeControllers  // src: FO4_PDB (NiOldAnimationConverter::SynchronizeTimeControllers, confidence: high; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.1; callees same 0, other 0)
// Retail 0x140f727d0 (185 B, leaf).
#include "types/NiTimeController.h"
#include "types/NiControllerTimingState.h"

extern "C" void sub_140f727d0(NiControllerTimingState* src /* src: GUESS (medium) */, NiTimeController* dst /* src: GUESS (medium) */) {
    // bit 0 of the source flags, copied into the destination
    unsigned short srcBit0 = src->flags & 1;  // src: GUESS (medium)
    unsigned short flags = (dst->flags & 0xfffe) | srcBit0;  // src: GUESS (medium)
    unsigned short flagsWithBit3 = flags | 8;  // src: GUESS (medium)
    flags &= 0xfff7;
    if (!srcBit0) flags = flagsWithBit3;
    dst->flags = flags;

    // bits 1-2 are taken from the source
    unsigned short bits12Merged = ((flags ^ src->flags) & 6) ^ flags;  // src: GUESS (medium)
    dst->flags = bits12Merged;

    // bit 4 is taken from the source
    unsigned short flagsWithBit4 = bits12Merged | 0x10;  // src: GUESS (medium)
    bits12Merged &= 0xffef;
    if ((*(unsigned char*)&src->flags >> 4) & 1) bits12Merged = flagsWithBit4;
    dst->flags = bits12Merged;

    // timing fields copied verbatim
    *(unsigned int*)&dst->frequency = src->frequency;
    *(unsigned int*)&dst->loKeyTime = src->beginKeyTime;
    *(unsigned int*)&dst->hiKeyTime = src->endKeyTime;

    // bit 3 is taken from the source
    unsigned short flagsWithoutBit3 = bits12Merged & 0xfff7;  // src: GUESS (medium)
    bits12Merged |= 8;
    if (!((*(unsigned char*)&src->flags >> 3) & 1)) bits12Merged = flagsWithoutBit3;
    dst->flags = bits12Merged;
}
