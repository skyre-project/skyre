// MovementCorrection -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/MovementCorrection.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct IMovementState;  // classhdr: method type
struct Struct_141219ef0;  // classhdr: method type
struct MovementTweenerArbiter;  // classhdr: method type
struct MovementCorrection {
    SKD_METHOD uint64_t Write(PathingStreamSaveGame* stream /* src: GUESS (medium) */); // sub_141218cf0
    SKD_METHOD long long Read(PathingStreamLoadGame* reader /* src: GUESS (medium) */); // sub_141218db0
    SKD_METHOD char ComputeCorrectionTargetPosVelAndIdle(IMovementState* agent /* src: GUESS (medium) */, Struct_141219ef0* outRecordRaw /* src: GUESS (low) */); // sub_141218ea0
    SKD_METHOD bool ComputeCorrectionFixedDelta(MovementTweenerArbiter* node /* src: GUESS (low) */, void* out__p); // sub_14121a2f0
    SKD_METHOD void* Construct_1412188a0(unsigned int* in /* src: GUESS (medium) */); // sub_1412188a0
    SKD_METHOD char SetTargetLocation(unsigned* vec /* src: GUESS (medium) */); // sub_141218e70

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t correctionType;                 // 00  // src: FO4_PDB (confidence: high) MovementCorrection::eCorrectionType (first value written by Write in both games)
    float offsetX;                      // 04  // src: GUESS (confidence: low) (the name its methods used for it)
    float offsetY;                      // 08  // src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char parameters[0x70];          // 0C  // src: FO4_PDB (confidence: medium) MovementCorrection::Parameters (the ten triplets written by Write from the same position)
    float correctionStartTime;               // 7C  // src: FO4_PDB (confidence: medium) MovementCorrection::fCorrectionStartTime (first trailing float after the ten triplets, same position)
    float correctionEndTime;                 // 80  // src: FO4_PDB (confidence: medium) MovementCorrection::fCorrectionEndTime (second trailing float after the ten triplets, same position)
    float correctionStartRotateTime;         // 84  // src: FO4_PDB (confidence: medium) MovementCorrection::fCorrectionStartRotateTime (third trailing float after the ten triplets, same position)
};
static_assert(offsetof(MovementCorrection, correctionStartRotateTime) == 0x84, "MovementCorrection layout");
