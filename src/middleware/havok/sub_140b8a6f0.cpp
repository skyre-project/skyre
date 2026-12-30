// name: hkpConstraintSolverSetup::internalIsMemoryOkForNewJacobianSchemas  // src: HAVOK_SDK (declared in hkpConstraintSolverSetup.h; adds up the schema sizes of n constraints and compares with the buffer ends)
// locals: src: GUESS (confidence: medium) (named from their use)
// Accumulates per-entry offsets into 3 slots, then sets *a1 by range-checking against a2 limits; returns a1.
#include "types/Struct_140b89660.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140b8a6f0_object: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b8a6f0_object {
    unsigned char _pad_0[0xA0];
    unsigned char bufferIndex;  // A0  src: GUESS (low)
};
}

namespace {
// Struct_140b8a6f0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b8a6f0_a2 {
    unsigned char _pad_0[0x48];
    unsigned char schemaCapacity[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8a6f0_a2) == 0x50, "Struct_140b8a6f0_a2 layout");
}

namespace {
// Struct_140b8a6f0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8a6f0_v10 {
    unsigned char _pad_0[0x24];
    unsigned short schemaSize;  // 24  src: GUESS (medium)
    unsigned char _pad_26[0x2];
    unsigned short numSolverResults;  // 28  src: GUESS (low)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_140b8a6f0_v10) == 0x30, "Struct_140b8a6f0_v10 layout");
}

namespace {
// Struct_140b8a6f0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8a6f0_v9 {
    unsigned char _pad_0[0x38];
    unsigned char bufferOffset;  // 38  src: GUESS (low)
    unsigned char _pad_39[0x27];
    long long internal;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8a6f0_v9) == 0x68, "Struct_140b8a6f0_v9 layout");
}

extern "C" bool* sub_140b8a6f0(bool* outFlag /* src: GUESS (medium) */, Struct_140b89660* object /* src: GUESS (low) */, long long* constraints /* src: GUESS (low) */, int numConstraints /* src: GUESS (low) */) {
    long long** cursor = (long long**)constraints;
    unsigned long long unkB8 = object->unkB8;
    unsigned long long schemaSizes[3];
    schemaSizes[0] = (unsigned long long)object->unk50;
    schemaSizes[1] = (unsigned long long)object->unk70;
    schemaSizes[2] = (unsigned long long)object->unk90;
    unsigned long long constraintsEnd = (unsigned long long)&constraints[numConstraints];
    if ((unsigned long long)constraints < constraintsEnd) {
        do {
            Struct_140b8a6f0_v9* constraint = (Struct_140b8a6f0_v9*)*cursor++;
            Struct_140b8a6f0_v10* unk60 = (Struct_140b8a6f0_v10*)constraint->internal;
            unsigned long long* sizeSlot = &schemaSizes[((Struct_140b8a6f0_object*)((char*)object + constraint->bufferOffset))->bufferIndex];
            unkB8 += 4ULL * unk60->numSolverResults;
            *sizeSlot += unk60->schemaSize;
        } while ((unsigned long long)cursor < constraintsEnd);
    }
    unsigned long long* unk48 = (unsigned long long*)((Struct_140b8a6f0_a2*)object)->schemaCapacity;
    *outFlag = unkB8 <= object->unkB0;
    for (long long i = 0; i < 3; ++i) {
        bool isSet = *outFlag && (schemaSizes[i] + 4ULL) <= *unk48;
        *outFlag = isSet;
        unk48 += 4;
    }
    return outFlag;
}
