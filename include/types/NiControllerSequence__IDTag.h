// NiControllerSequence__IDTag -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/netimmerse/NiAnimation/NiControllerSequence__IDTag.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct NiStringPalette;  // classhdr: method type
struct NiControllerSequence__IDTag {
    SKD_METHOD long long Destruct_140f5b0e0();          // sub_140f5b0e0
    SKD_METHOD long long RegisterStreamables(NiStream* visitor /* src: FO4_PDB */ /* src: GUESS (medium) */); // sub_140f56fd0
    SKD_METHOD void* SaveBinary(NiStream* kStream /* name src: FO4_PDB */); // sub_140f570a0
    SKD_METHOD void HandleDeprecatedExtraData(NiStringPalette* stringTable /* src: GUESS (medium) */); // sub_140f57100
    SKD_METHOD __int64 ClearValues();                   // sub_140f5b5c0
    SKD_METHOD char** IDTag();                          // sub_140f5b430

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t objectName;                     // 00  // src: GUESS (confidence: high) (name looked up in the object palette to find the animated object)
    unsigned char _pad_4[0x4];
    uint32_t propertyType;                   // 08  // src: GUESS (confidence: high) (type name matched against the shader, alpha or state property to animate)
    unsigned char _pad_C[0x4];
    uint32_t controllerType;                 // 10  // src: GUESS (confidence: high) (type name each controller on the target is tested against)
    unsigned char _pad_14[0x4];
    uint32_t controllerID;                   // 18  // src: GUESS (confidence: high) (compared with the controller's GetCtlrID string)
    unsigned char _pad_1C[0x4];
    uint32_t interpolatorID;                 // 20  // src: GUESS (confidence: high) (string passed to GetInterpolatorIndex to pick the controller's interpolator)
};
static_assert(offsetof(NiControllerSequence__IDTag, interpolatorID) == 0x20, "NiControllerSequence__IDTag layout");
