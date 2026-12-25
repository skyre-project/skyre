// name: GetHitLocation_Condition  // src: EXE (script command table entry 142086470 "GetHitLocation": its condition function)
// sub_140338940: sets *a4 to -1.0 or float-converted int at +0x8c of sub_1406cb820(a1) result; returns 1
#include "types/TESObjectREFR.h"
struct HitData;

// Opaque_140338940_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338940_a2;

// Opaque_140338940_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338940_a3;
extern "C" HitData* Actor_GetLastHitData(void* p);  // 1406cb820

extern "C" char sub_140338940(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_140338940_a2* a2 /* src: GUESS (low) */, Opaque_140338940_a3* a3 /* src: GUESS (low) */, double* hitLocation /* src: GUESS (medium) */) {
    *hitLocation = -1.0;  // default when no hit data is available
    if (!self)
        return 1;
    TESObjectREFR* obj = (TESObjectREFR*)((((char*)self)[0x1a] == 0x3e) ? ((char*)self) : 0);  // src: GUESS (medium)
    if (obj) {
        if (Actor_GetLastHitData(obj))
            *hitLocation = (double)(float)*(int*)((char*)Actor_GetLastHitData(obj) + 0x8c);
    }
    return 1;
}
