// name: GetLastHitCritical_Condition  // src: EXE (script command table entry 142088950 "GetLastHitCritical": its condition function)
// sub_140339a00: if a1 has type byte 0x3E and flags at +0x80 of sub_1406cb820(a1) have bit 3, write 1.0 to *a4; always returns 1.
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
struct HitData;
extern "C" HitData* Actor_GetLastHitData(void* p);  // 1406cb820

extern "C" char sub_140339a00(TESObjectREFR* self /* src: GUESS (medium) */, s64 unused2 /* src: GUESS (low) */, s64 unused3 /* src: GUESS (low) */, double* out /* src: GUESS (medium) */) {
    TESObjectREFR* obj = 0;  // src: GUESS (medium)
    *out = 0;
    if (self) {
        if ((unsigned char)((char*)self)[0x1a] == 0x3e)
            obj = self;
        if (obj && Actor_GetLastHitData(obj)) {
            // flags live on the object returned by sub_1406cb820
            if ((*(unsigned int*)((char*)Actor_GetLastHitData(obj) + 0x80) & 8) != 0) {
                *(double*)out = 1.0;
                return 1;
            }
            *out = 0;
        }
    }
    return 1;
}
