// name: IncrementCounterAndSignalThreshold  // src: GUESS (confidence: low) (atomically bumps counter at +0xB610, sets flag at +0xB570 once it reaches the +0xB600 threshold)
// sub_141446810: atomically increments a counter at +0xB610 and sets a flag at +0xB570 when it reaches the threshold at +0xB600.
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_141446810_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141446810_a1 {
    void* counter;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_141446810_a1) == 0x8, "Struct_141446810_a1 layout");
}

namespace {
// Struct_141446810_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141446810_p {
    unsigned char _pad_0[0xB570];
    char isComplete;  // B570  src: GUESS (low)
    unsigned char _pad_B571[0x8F];
    unsigned long long expectedCount;  // B600  src: GUESS (medium)
    unsigned char _pad_B608[0x8];
    unsigned int completedCount;  // B610  src: GUESS (medium)
    unsigned char _pad_B614[0x4];
};
static_assert(sizeof(Struct_141446810_p) == 0xB618, "Struct_141446810_p layout");
}

extern "C" void sub_141446810(Struct_141446810_a1* holder /* src: GUESS (medium) */) {
    Struct_141446810_p* p = (Struct_141446810_p*)holder->counter;
    if (p) {
        _InterlockedExchangeAdd((volatile long*)&p->completedCount, 1);
        if ((uint64_t)*(volatile uint32_t*)&p->completedCount >= p->expectedCount) {
            _InterlockedExchange8(&p->isComplete, 1);
        }
    }
}
