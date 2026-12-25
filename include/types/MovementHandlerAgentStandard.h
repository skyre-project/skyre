// MovementHandlerAgentStandard -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/MovementHandlerAgentStandard.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct MovementHandlerAgentStandard {
    SKD_METHOD unsigned char LoadGame(void** visitor /* src: GUESS (medium) */); // sub_1412351c0
    SKD_METHOD char AIProcess_ApplyRotatedOffsetPose(void* target__p, void* owner__p); // sub_141236100
    SKD_METHOD char PathSegment_FillLinkRecord(void* record__p); // sub_141236380
};
