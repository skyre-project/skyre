// name: GetAnimAction_Condition  // src: EXE (script command table entry 142082f00 "GetAnimAction": its condition function)
// Writes -1.0 by default; only objects whose type byte at 0x1A is 0x3E get the callee's result.
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
extern "C" unsigned int Actor_GetAttackState(void* a);  // 14068cbc0

extern "C" char sub_140339030(TESObjectREFR* self /* src: GUESS (medium) */, s64 arg2 /* src: GUESS (low) */, s64 arg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    *outValue = -1.0;
    if (self) {
        TESObjectREFR* obj = 0;  // src: GUESS (medium)
        // only objects whose type byte at 0x1A is 0x3E qualify
        if (((char*)self)[0x1a] == 0x3e)
            obj = self;
        if (obj)
            *outValue = (double)(int)Actor_GetAttackState(obj);
    }
    return 1;
}
