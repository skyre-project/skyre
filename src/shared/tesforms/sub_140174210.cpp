// name: TESObjectREFR::GetExtraDataPosition  // src: GUESS (confidence: low) (looks up record type 0xAA, reads a 16-byte block's XYZ floats, falls back to global defaults)
// Looks up a 16-byte record via sub_14017e840/sub_140fcc8a0 and writes its 3 leading floats to a2; falls back to 3 global floats.
#include <intrin.h>
#include "types/BaseExtraList.h"
#include "global_names.h"  // global names

extern "C" long long* BSCurrent_ActionArray_GetFirstActionOfType(long long, unsigned int, unsigned int);  // 140fcc8a0

extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

extern "C" long long* sub_140174210(BaseExtraList* owner /* src: GUESS (medium) */, float* outXYZ /* src: GUESS (medium) */) {
    long long* record = (long long*)owner->GetExtraByType(0xAA);  // src: GUESS (medium)
    long long recordData;  // src: GUESS (medium)
    if (record && (recordData = record[4]) != 0 && (record = BSCurrent_ActionArray_GetFirstActionOfType(recordData, 0, 0)) != 0) {
        __m128 vec = _mm_loadu_ps((float*)record);  // src: GUESS (medium)
        _mm_store_ss(outXYZ, vec);
        _mm_store_ss(outXYZ + 1, _mm_shuffle_ps(vec, vec, 0x55));
        _mm_store_ss(outXYZ + 2, _mm_shuffle_ps(vec, vec, 0xAA));
    } else {
        // fall back to the global default position
        outXYZ[0] = NiPoint3_ZERO;
        outXYZ[1] = g_HighProcessData_ctor_float;
        outXYZ[2] = g_HighProcessData_ctor_float_2;
    }
    return record;  // src: GUESS (low)
}
