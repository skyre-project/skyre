// name: hkSolver_PoweredChain_BackSubstitutionStep  // src: GUESS (confidence: low) (sets up the last 0x3C0-byte block of a powered chain for the backward sweep; SolvePoweredChain6Rows calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_140c54d80_motorsState_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c54d80_motorsState_el {
    unsigned char unk00[0x40];  // 00
};
}

namespace {
// Struct_hkpCdBody_motion_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_hkpCdBody_motion_el {
    unsigned char unk00[0x3C0];  // 00
};
}

namespace {
// Struct_140c54d80_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c54d80_p_2 {
    unsigned char _pad_0[0x180];
    unsigned char lastRow[0x8];  // 180  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c54d80_p_2) == 0x188, "Struct_140c54d80_p_2 layout");
}

namespace {
// Struct_140c54d80_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c54d80_p {
    unsigned char _pad_0[0x300];
    unsigned char unk300[0x10];         // 300  src: SHAPE (embedded object: address only)
    unsigned char unk310[0x10];         // 310  src: SHAPE (embedded object: address only)
    unsigned char unk320[0x10];         // 320  src: SHAPE (embedded object: address only)
    unsigned char unk330[0x10];         // 330  src: SHAPE (embedded object: address only)
    unsigned char unk340[0x10];         // 340  src: SHAPE (embedded object: address only)
    unsigned char unk350[0x10];         // 350  src: SHAPE (embedded object: address only)
    unsigned char unk360[0x10];         // 360  src: SHAPE (embedded object: address only)
    unsigned char unk370[0x10];         // 370  src: SHAPE (embedded object: address only)
    unsigned char unk380[0x10];         // 380  src: SHAPE (embedded object: address only)
    unsigned char unk390[0x10];         // 390  src: SHAPE (embedded object: address only)
    unsigned char unk3A0[0x10];         // 3A0  src: SHAPE (embedded object: address only)
    unsigned char unk3B0[0x8];          // 3B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c54d80_p) == 0x3B8, "Struct_140c54d80_p layout");
}
// Copies a 0x3C0-strided record window into a 12-slot local array and runs sub_140c54f40 over the remaining elements.
extern "C" __m128i* hkPoweredChain_ComputeLuDecompositionForOneRow(bool, char*, char*, __m128i*, __m128i**);  // 140c54f40

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __m128i* sub_140c54d80(int numDone /* src: GUESS (medium) */, int numConstraints /* src: GUESS (medium) */, char* motorsState /* src: GUESS (medium) */, char* schemas /* src: GUESS (medium) */) {
    int startIndex = numDone - 1;
    if (startIndex < 0)
        startIndex = 0;
    __m128i arr[12];
    __m128i* lastRow;
    __m128i* result;
    if (startIndex) {
        Struct_140c54d80_p* p = (Struct_140c54d80_p*)&((Struct_hkpCdBody_motion_el*)schemas)[(__int64)(startIndex - 1)];
        arr[0] = *(__m128i*)p->unk300;
        arr[1] = *(__m128i*)p->unk310;
        arr[2] = *(__m128i*)p->unk320;
        arr[3] = *(__m128i*)p->unk330;
        arr[4] = *(__m128i*)p->unk340;
        arr[5] = *(__m128i*)p->unk350;
        arr[6] = *(__m128i*)p->unk360;
        arr[7] = *(__m128i*)p->unk370;
        arr[8] = *(__m128i*)p->unk380;
        arr[9] = *(__m128i*)p->unk390;
        arr[10] = *(__m128i*)p->unk3A0;
        arr[11] = *(__m128i*)p->unk3B0;
        result = (__m128i*)((Struct_140c54d80_p_2*)p)->lastRow;
    } else {
        arr[0] = _mm_setzero_si128();
        arr[1] = _mm_setzero_si128();
        arr[2] = _mm_setzero_si128();
        arr[3] = _mm_setzero_si128();
        arr[4] = _mm_setzero_si128();
        arr[5] = _mm_setzero_si128();
        arr[6] = _mm_setzero_si128();
        arr[7] = _mm_setzero_si128();
        arr[8] = _mm_setzero_si128();
        arr[9] = _mm_setzero_si128();
        arr[10] = _mm_setzero_si128();
        arr[11] = _mm_setzero_si128();
        result = &arr[0];
    }
    lastRow = result;
    if (startIndex < numConstraints) {
        char* cursor = (char*)&((Struct_hkpCdBody_motion_el*)schemas)[(__int64)startIndex];
        char* srcCursor = (char*)&((Struct_140c54d80_motorsState_el*)motorsState)[(__int64)startIndex];
        unsigned int linksLeft = numConstraints - startIndex;
        __int64 loopCount = linksLeft;
        unsigned int remaining = linksLeft - 1;
        do {
            result = hkPoweredChain_ComputeLuDecompositionForOneRow(remaining != 0, cursor, srcCursor, &arr[0], &lastRow);
            --remaining;
            srcCursor += 0x40;
            cursor += 0x3C0;
            --loopCount;
        } while (loopCount);
    }
    return result;
}
