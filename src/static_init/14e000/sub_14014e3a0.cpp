// name: ReadSwappableU32Record  // src: GUESS (confidence: low) (reads nine u32 fields via a bounded reader, byteswapping when the swap flag is set)
// sub_14014e3a0 -- read a 9-field record from a stream view with optional byte-swap
#include "types/TESFile.h"
#include <intrin.h>

namespace {
struct Holder {
    unsigned long long base; // +0x00 [rbp-0x28]
    unsigned int*      cur;  // +0x08 [rbp-0x20]
    unsigned long long size; // +0x10 [rbp-0x18]
    char               b18;  // +0x18 [rbp-0x10]
    char               swap; // +0x19 [rbp-0x0f]
    char               pad[6];
};

__forceinline void ReadU32(Holder& h, unsigned int* dst) {
    unsigned int* cur = h.cur;
    unsigned int* next = cur + 1;
    if ((unsigned long long)next <= h.base + h.size) {
        *dst = *cur;
        if (h.swap) {
            *dst = _byteswap_ulong(*dst);
        }
        h.cur = next;
    }
}
} // namespace

extern "C" Holder* TESFileChunkBuffer_ctor(Holder* self, TESFile* rec);  // 1401ceac0
extern "C" void TESFileChunkBuffer_dtor(void** p) noexcept;  // 1401cec10

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14014e3a0(unsigned int* out, TESFile* rec) {
    Holder h;
    TESFileChunkBuffer_ctor(&h, rec);

    unsigned int firstWord;
    unsigned int secondWord;
    ReadU32(h, &firstWord);
    ReadU32(h, &secondWord);
    out[0] = firstWord;
    out[1] = secondWord;

    ReadU32(h, &out[2]);
    ReadU32(h, &out[3]);
    ReadU32(h, &out[4]);
    ReadU32(h, &out[5]);
    ReadU32(h, &out[6]);

    unsigned int* cur = h.cur;
    unsigned int* next = cur + 1;
    if ((unsigned long long)next <= h.base + h.size) {
        volatile unsigned int extraWordA = *cur;
        if (h.swap) {
            extraWordA = _byteswap_ulong(extraWordA);
        }
        *(unsigned long long*)&out[8] = extraWordA;
        h.cur = next;
    }

    cur = h.cur;
    next = cur + 1;
    if ((unsigned long long)next <= h.base + h.size) {
        volatile unsigned int extraWordB = *cur;
        if (h.swap) {
            extraWordB = _byteswap_ulong(extraWordB);
        }
        *(unsigned long long*)&out[10] = extraWordB;
        h.cur = next;
    }

    TESFileChunkBuffer_dtor((void**)&h);
}
