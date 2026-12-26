// std__basic_ostream__sentry -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/std__basic_ostream__sentry.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct std__basic_ostream__sentry {
    SKD_METHOD char* sentry(void* stream__p);           // sub_1403836a0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* stream;                            // 00  // src: GUESS (confidence: high) (receives the stream the sentry was built for)
    char isGood;                             // 08  // src: GUESS (confidence: high) (caches the result of good on the stream)
};
static_assert(offsetof(std__basic_ostream__sentry, isGood) == 0x8, "std__basic_ostream__sentry layout");
