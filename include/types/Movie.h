// Movie -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/interface/Movie.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Movie {
    SKD_METHOD unsigned int OpenBink(const char* filename /* src: GUESS (medium) */, bool suppressError /* src: GUESS (medium) */, bool useStat /* src: GUESS (medium) */, bool forceBuffer /* src: GUESS (medium) */); // sub_1411b1dc0
    SKD_METHOD char LoadBink(const char* name /* src: GUESS (medium) */, char quiet /* src: GUESS (low) */, char extra /* src: GUESS (low) */, unsigned char progress_mode /* src: GUESS (low) */); // sub_1411b1f30
    SKD_METHOD bool Update(long long a2 /* src: GUESS (low) */, char forceContinue /* src: GUESS (medium) */, char skipBlit /* src: GUESS (medium) */); // sub_1411b2050
    SKD_METHOD bool Play(const char* label /* src: GUESS (low) */, unsigned char mode /* src: GUESS (low) */, unsigned char quiet /* src: GUESS (low) */, unsigned char flagC /* src: GUESS (low) */, unsigned char flagD /* src: GUESS (low) */, bool useAlt /* src: GUESS (low) */, char hookPre /* src: GUESS (medium) */, char hookPost /* src: GUESS (medium) */); // sub_1411b1be0
};
