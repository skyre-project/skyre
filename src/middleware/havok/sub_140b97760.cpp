// name: hkpMoppKDopGeometriesVirtualMachine::pushKDop  // src: GUESS (confidence: medium) (fills in the next result with the planes that hold; addHit calls it)
// Stores the current box of planes, and the triangle it belongs to if there is one.
#include <intrin.h>

namespace {
struct KDop {  // hkpMoppInfo's planes and what came of them  src: SHAPE
    __m128 planes[6];                   // 00
    unsigned long long unk60;           // 60  the first part is written over by the key
};
struct Result {  // src: SHAPE
    __m128 planes[6];                   // 00
    unsigned long long unk60;           // 60
    int key;                            // 68
    unsigned char level;                // 6C
    bool isLeaf;                        // 6D
};
static_assert(sizeof(Result) == 0x70, "kdop result layout");

struct Machine {  // src: SHAPE
    unsigned char _pad_0[0x48];
    Result* next;                       // 48
    float planes[26];                   // 50
    unsigned char level;                // B8
};
}

extern "C" void sub_140b97760(Machine* self, bool isLeaf, int key) {
    Result* const result = self->next;
    result->isLeaf = isLeaf;
    if (isLeaf)
        result->key = key;
    result->level = self->level;
    for (int i = 0; i < 6; ++i) _mm_storeu_ps((float*)&result->planes[i], _mm_loadu_ps(&self->planes[4 * i]));
    result->unk60 = *(const unsigned long long*)&self->planes[24];
    ++self->next;
}
