// name: GFxAmpViewStats::GetInstructionTime  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.863, 3 matched callees agree; declared unsigned __int64 GFxAmpViewStats::GetInstructionTime(unsigned long))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dea020: timestamp delta helper; updates a1+0xf0 (qword) and a1+0xe8 (dword) counter.
#include "types/GFxAmpViewStats.h"

extern "C" long long GTimer_GetRawTicks(void);  // 140df0f50
extern "C" unsigned int CMWCState_Next(void* p);  // 140e56eb0

extern "C" long long sub_140dea020(GFxAmpViewStats* self, unsigned int samplePeriod) {
    long long result = 0;
    if (samplePeriod) {
        if (self->LastTimer)
            result = (unsigned long long)samplePeriod * (unsigned long long)(GTimer_GetRawTicks() - (long long)self->LastTimer);
        int skipSamples = self->SkipSamples;
        unsigned int newSkipSamples;
        if (skipSamples) {
            self->LastTimer = 0;
            newSkipSamples = skipSamples - 1;
        } else {
            self->LastTimer = GTimer_GetRawTicks();
            unsigned int t = 2 * samplePeriod;
            unsigned long long p = (unsigned long long)CMWCState_Next(&self->RandomGen) * (unsigned long long)t;
            newSkipSamples = p / 0xFFFFFFFFull;
        }
        self->SkipSamples = newSkipSamples;
        return result;
    } else {
        long long rawTicks = GTimer_GetRawTicks();
        long long elapsedTicks = rawTicks - (long long)self->LastTimer;
        self->LastTimer = rawTicks;
        return elapsedTicks;
    }
}
