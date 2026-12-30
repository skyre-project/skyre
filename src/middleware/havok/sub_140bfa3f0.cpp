// name: hkQueue<hkJobQueue::JobQueueEntry>::enqueue  // src: FO4_PDB (hkQueue<hkJobQueue::JobQueueEntry>::enqueue, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bfa3f0: grow-if-full, wrap head index, copy 256-byte record into slot, bump head+count.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140bfa3f0_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bfa3f0_unk00_el {
    unsigned char entry[0x100];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140bfa3f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bfa3f0_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    int capacity;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int tail;                          // 10  src: GUESS (medium)
    int count;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bfa3f0_a1) == 0x18, "Struct_140bfa3f0_a1 layout");
}

extern "C" void hkQueue_hkJobQueue_JobQueueEntry_setCapacity(void* self, int newcap);  // 140bfa940

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140bfa3f0(Struct_140bfa3f0_a1* self, __m128i* element /* name src: FO4_PDB */) {
    int unk08 = self->capacity;
    if (self->count >= unk08) {
        if (unk08)
            unk08 += unk08;
        else
            unk08 = 8;
        hkQueue_hkJobQueue_JobQueueEntry_setCapacity(self, unk08);
    }
    if (self->tail == self->capacity)
        self->tail = 0;
    char* result = (char*)&((Struct_140bfa3f0_unk00_el*)self->entries)[(__int64)self->tail];
    int remaining = 2;
    do {
        result += 0x80;
        __m128i chunk = _mm_loadu_si128(element);
        element += 8;
        _mm_storeu_si128((__m128i*)(result - 0x80), chunk);
        _mm_storeu_si128((__m128i*)(result - 0x70), _mm_loadu_si128(element - 7));
        _mm_storeu_si128((__m128i*)(result - 0x60), _mm_loadu_si128(element - 6));
        _mm_storeu_si128((__m128i*)(result - 0x50), _mm_loadu_si128(element - 5));
        _mm_storeu_si128((__m128i*)(result - 0x40), _mm_loadu_si128(element - 4));
        _mm_storeu_si128((__m128i*)(result - 0x30), _mm_loadu_si128(element - 3));
        _mm_storeu_si128((__m128i*)(result - 0x20), _mm_loadu_si128(element - 2));
        _mm_storeu_si128((__m128i*)(result - 0x10), _mm_loadu_si128(element - 1));
        --remaining;
    } while (remaining);
    ++self->tail;
    ++self->count;
    return (__int64)result;
}
