// name: GTessellator::createCoherentNucleus  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.720))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e90ac0: appends masked indices (a2, a3, a4) to two paged uint32 arrays at +0x2f8 and +0x318 based on bit 30
#include <stdint.h>

namespace {
// Struct_140e90ac0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e90ac0_a1 {
    unsigned char _pad_0[0x2F8];
    unsigned char unk2F8[0x20];         // 2F8  src: SHAPE (embedded object: address only)
    unsigned char unk318[0x8];          // 318  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e90ac0_a1) == 0x320, "Struct_140e90ac0_a1 layout");
}

extern "C" void* GArrayPagedBase_allocatePage_8eb40(char* vec, unsigned long long page);  // 140e8eb40

namespace {
struct PagedU32Array {
    uint64_t count;
    uint64_t pageCap;
    uint64_t unk10;
    uint32_t** pages;

    __forceinline void Push(uint32_t val) {
        uint64_t idx = count >> 8;
        if (idx >= pageCap) {
            GArrayPagedBase_allocatePage_8eb40(reinterpret_cast<char*>(this), idx);
        }
        pages[idx][static_cast<uint8_t>(count)] = val;
        ++count;
    }
};
}  // namespace

extern "C" void sub_140e90ac0(Struct_140e90ac0_a1* self, uint32_t firstVertex /* src: GUESS (medium) */, uint32_t secondVertex /* src: GUESS (medium) */, uint32_t thirdVertex /* src: GUESS (medium) */) {
    bool f2 = ((firstVertex >> 30) & 1) != 0;
    bool f3 = ((secondVertex >> 30) & 1) != 0;
    uint32_t firstIndex = firstVertex & ~(1u << 30);
    uint32_t secondIndex = secondVertex & ~(1u << 30);
    uint32_t thirdIndex = thirdVertex & ~(1u << 30);

    PagedU32Array* arrA = reinterpret_cast<PagedU32Array*>((char*)&self->unk2F8);
    PagedU32Array* arrB = reinterpret_cast<PagedU32Array*>((char*)&self->unk318);

    if (f2 == f3) {
        arrA->Push(secondIndex);
        arrB->Push(secondIndex);
        if (f2) {
            arrA->Push(firstIndex);
            arrB->Push(thirdIndex);
        } else {
            arrB->Push(firstIndex);
            arrA->Push(thirdIndex);
        }
    } else {
        arrA->Push(thirdIndex);
        arrB->Push(thirdIndex);
        if (f2) {
            arrA->Push(firstIndex);
            arrB->Push(secondIndex);
        } else {
            arrB->Push(firstIndex);
            arrA->Push(secondIndex);
        }
    }
}
