// NiControllerSequence__InterpArrayItem -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/netimmerse/NiAnimation/NiControllerSequence__InterpArrayItem.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiInterpController;
struct NiStream;  // classhdr: method type
struct NiControllerSequence__InterpArrayItem {
    SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */); // sub_140f599e0
    SKD_METHOD long long RegisterStreamables(long long arg /* src: GUESS (low) */); // sub_140f59920
    SKD_METHOD void SaveBinary(void* target__p);         // sub_140f59970
    SKD_METHOD bool IsEqual(void* recordB__p);          // sub_140f59ab0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* interpolator;                       // 00  src: GUESS (medium)
    NiInterpController* interpCtlr;           // 08  src: FO4_PDB (confidence: medium) NiControllerSequence::InterpArrayItem::m_spInterpCtlr (old: unk08)
    unsigned char _pad_10[0x9];
    uint8_t priority;                         // 19  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(offsetof(NiControllerSequence__InterpArrayItem, priority) == 0x19, "NiControllerSequence__InterpArrayItem layout");
