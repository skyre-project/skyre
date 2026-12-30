// name: GMsgFormat::ReplaceFormatter  // src: GUESS (confidence: medium) (puts another formatter in the place of one and destroys the old one when it owns it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMsgFormat.h"
#include <intrin.h>
#include <windows.h>
#include <emmintrin.h>

namespace {
// Struct_140d74140_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d74140_v5 {
    unsigned char _pad_0[0x8];
    char* heapRecords;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    unsigned char inlineRecords[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d74140_v5) == 0x28, "Struct_140d74140_v5 layout");
}

namespace {
// Struct_140d74140_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d74140_v9 {
    int kind;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long formatter;           // 08  src: GUESS (medium)
    double isAllocated;                       // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d74140_v9) == 0x18, "Struct_140d74140_v9 layout");
}

extern "C" char sub_140d74140(GMsgFormat* self, unsigned long long oldf /* src: GUESS (medium) */, unsigned long long newf /* src: GUESS (medium) */, unsigned char allocated /* src: GUESS (medium) */) {
    unsigned long long recordsLeft = *(uint64_t*)self->Data;
    Struct_140d74140_v5* data = (Struct_140d74140_v5*)self->Data;
    unsigned long long index = 0;
    Struct_140d74140_v9* object;
    if (!recordsLeft)
        return 0;
    unsigned long long i = 0;
    do {
        char* blockStart = (index < 0x10) ? (char*)&data->inlineRecords : (data->heapRecords - 0x180);
        object = (Struct_140d74140_v9*)(blockStart + i);
        if (object->kind == 2 && object->formatter == oldf)
            goto found;
        i += 0x18;
    } while (++index < recordsLeft);
    return 0;
found:
    union {
        __m128d v;
        unsigned long long q[2];
    } formatterRecord;
    formatterRecord.q[0] = newf;
    *((unsigned char*)&formatterRecord.q[1]) = allocated;
    struct {
        int t;
        int pad;
        unsigned long long v;
    } newRecord;
    newRecord.t = 2;
    newRecord.v = newf;
    *(__m128i*)object = *(__m128i*)&newRecord;
    object->isAllocated = _mm_cvtsd_f64(_mm_unpackhi_pd(formatterRecord.v, formatterRecord.v));
    return 1;
}
