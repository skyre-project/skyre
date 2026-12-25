// name: GetDefaultOpen_Condition  // src: EXE (script command table entry 142082dc0 "GetDefaultOpen": its condition function)
// sub_140336cc0: if a1 is non-null, zero *a4, call sub_1402e7a20(a1, 8); if it returns nonzero store 1.0 in *a4; returns 1 (0 if a1 is null).
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
struct TESObjectREFR;
extern "C" bool TESObjectREFR_GetAction(TESObjectREFR*, unsigned int);  // 1402e7a20

extern "C" char sub_140336cc0(TESObjectREFR* self /* src: GUESS (low) */, s64 a2, s64 a3, double* out /* src: GUESS (medium) */) {
    if (!self)
        return 0;
    *((unsigned long long*)out) = 0;
    // 0x3FF0000000000000 is the IEEE-754 bit pattern of 1.0
    if (((char (*)(char*, unsigned int))&TESObjectREFR_GetAction)((char*)self, 8))
        *((unsigned long long*)out) = 0x3FF0000000000000ULL;
    return 1;
}
