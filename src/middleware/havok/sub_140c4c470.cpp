// name: hkaQuantizedAnimation_ScatterRotations  // src: GUESS (confidence: medium) (unpacks the rotations in groups of four and stores each at the bone the index table gives; sampleFullPose calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c4c470: scatter 16-byte vectors from sub_140cb1670 output into a1[16*idx] using uint16 index table a2.
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include <stdint.h>

namespace {
// Struct_140c4c470_a0_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c4c470_a0_el {
    unsigned char unk00[0x2];  // 00
};
}

namespace {
// Struct_140c4c470_a1_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140c4c470_a1_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140c4c470_trackIndices_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c4c470_trackIndices_el {
    unsigned char unk00[0x2];  // 00
};
}

extern "C" void UnpackQuaternions48x4(void*, void*, void*, void*, void*);  // 140cb1670

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140c4c470(char* outTracks /* src: GUESS (medium) */, unsigned short* trackIndices /* src: GUESS (medium) */, char* packedRotations /* src: GUESS (medium) */, int count /* src: GUESS (low) */) {
    __m128 v[4];
    int roundedCount = 0;
    __int64 result = (int)(count & 0xFFFFFFFC);
    int restCount = count & 3;
    int offset = 0;
    if (result > 0) {
        unsigned __int64 remaining = ((unsigned __int64)(result - 1) >> 2) + 1;
        unsigned short* cursor = trackIndices + 2;
        roundedCount = 4 * (int)remaining;
        do {
            UnpackQuaternions48x4(&v[0], &v[1], &v[2], &v[3], (char*)&((Struct_140c4c470_a0_el*)packedRotations)[offset]);
            unsigned __int64 i0 = *(cursor - 2);
            cursor += 4;
            offset += 0xC;
            _mm_store_ps((float*)&((Struct_140c4c470_a1_el*)outTracks)[i0], v[0]);
            _mm_store_ps((float*)&((Struct_140c4c470_a1_el*)outTracks)[(unsigned __int64)*(cursor - 5)], v[1]);
            _mm_store_ps((float*)&((Struct_140c4c470_a1_el*)outTracks)[(unsigned __int64)*(cursor - 4)], v[2]);
            result = 2LL * *(cursor - 3);
            _mm_store_ps((float*)&((Struct_140c4c470_a1_el*)outTracks)[(unsigned __int64)*(cursor - 3)], v[3]);
            --remaining;
        } while (remaining);
    }
    if (restCount) {
        UnpackQuaternions48x4(&v[0], &v[1], &v[2], &v[3], (char*)&((Struct_140c4c470_a0_el*)packedRotations)[offset]);
        __int64 remaining = restCount;
        __m128* cursor = &v[0];
        result = (unsigned long long)&((Struct_140c4c470_trackIndices_el*)trackIndices)[roundedCount];
        do {
            unsigned __int64 trackIndex = *(unsigned short*)result;
            result += 2;
            __m128 rotation = *cursor++;
            _mm_store_ps((float*)&((Struct_140c4c470_a1_el*)outTracks)[trackIndex], rotation);
            --remaining;
        } while (remaining);
    }
    return result;
}
