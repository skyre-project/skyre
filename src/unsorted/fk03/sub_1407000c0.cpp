#include "types/AIProcess.h"
#include "types/HighProcessData.h"
// name: GetFloatFieldOrZero  // src: GUESS (confidence: low) (loads pointer at +0x10, returns float at +0x14 or 0.0f if null; folder gives no class)
// Reads float at +0x14 from the pointer at +0x10, or returns 0.0f if null.

extern "C" float sub_1407000c0(const void* self) {
    const HighProcessData* p = ((AIProcess*)self)->high;
    if (p)
        return *(const float*)&p->voiceTimeElapsed;
    return 0.0f;
}
