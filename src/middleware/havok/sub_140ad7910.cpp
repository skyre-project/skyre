// name: hkbCharacter::getNearbyCharacters  // src: LE_MAP (?getNearbyCharacters@hkbCharacter@@UAEXMAAV?$hkArray@PAVhkbCharacter@@UhkContainerHeapAllocator@@@@@Z, matched by vtable slot 0x4 of hkbCharacter)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkbCharacter.h"
#include <intrin.h>
#include <windows.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ad7910_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad7910_result {
    unsigned char _pad_0[0x88];
    char* worldFromModel;  // 88  src: GUESS (low) (field of hkbCharacter)
};
static_assert(sizeof(Struct_140ad7910_result) == 0x90, "Struct_140ad7910_result layout");
}

struct ArrData {
    void** data;
    int size;
    unsigned cap;
};

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140ad7910(hkbCharacter* self, float maxDistance, ArrData* characters) {
    long long n = self->nearbyCharacters.size;
    long long i = 0;
    __m128* q = (__m128*)self->worldFromModel;
    Struct_140ad7910_result* result;
    for (; i < n; ++i) {
        __int64* arr = (long long*)self->nearbyCharacters.data;
        result = (Struct_140ad7910_result*)arr[i];
        __m128 delta = _mm_sub_ps(*(__m128*)result->worldFromModel, *q);
        __m128 squared = _mm_mul_ps(delta, delta);
        float sumXY = _mm_cvtss_f32(_mm_shuffle_ps(squared, squared, 0x55)) + _mm_cvtss_f32(squared);
        __m128 sumLane = _mm_shuffle_ps(squared, squared, 0xAA);
        sumLane = _mm_set_ss(_mm_cvtss_f32(sumLane) + sumXY);
        float d = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(_mm_cvtss_f32(_mm_shuffle_ps(sumLane, sumLane, 0)))));
        if (d <= maxDistance) {
            if (characters->size == (int)(characters->cap & 0x3FFFFFFF))
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, characters, 8);
            result = (Struct_140ad7910_result*)arr[i];
            ((__int64*)characters->data)[characters->size] = (__int64)result;
            characters->size++;
        }
    }
    return (__int64)result;
}
