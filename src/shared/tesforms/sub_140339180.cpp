// name: GetPlantedExplosive_Condition  // src: EXE (script command table entry 142087000 "GetPlantedExplosive": its condition function)
// Checks object tag 0x3E, calls sub_1406f6380 on its +0xF8 pointer, stores the byte result as double to *a4, returns 1.
#include "types/TESObjectREFR.h"
#include "types/Actor.h"

extern "C" unsigned char AIProcess_GetHigh_GetPlantedExplosive(void* target /* src: GUESS (medium) */);  // 1406f6380

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140339180(TESObjectREFR* self /* src: GUESS (medium) */, long long unusedA2 /* src: GUESS (low) */, long long unusedA3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    Actor* obj = 0;  // src: GUESS (medium)
    *outValue = 0.0;
    if (self) {
        if (((char*)self)[0x1a] == 0x3e)
            obj = (Actor*)self;
        if (obj && obj->currentProcess)
            *outValue = (double)(int)AIProcess_GetHigh_GetPlantedExplosive(obj->currentProcess);
    }
    return 1;
}
