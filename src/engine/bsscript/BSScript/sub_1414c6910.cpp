// name: ClearElementArray  // src: GUESS (confidence: medium) (loops over 24-byte elements calling a per-element teardown, then frees the holder buffer and zeroes )
#include "types/_nested.h"
extern "C" long long sub_1414c7950(void* a1);
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
struct TailGuard {
    void* p;
    ~TailGuard() { BSTArrayHeapAllocator_dtor(p); }
};
}

extern "C" void sub_1414c6910(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    TailGuard guard{(void**)holder};  // src: GUESS (medium)
    char* elem = (char*)holder->data;  // src: GUESS (medium)
    unsigned int* count = &holder->size;  // src: GUESS (medium)
    if (elem) {
        if (*count) {
            unsigned int remaining = *count;  // src: GUESS (medium)
            do {
                sub_1414c7950(elem);
                elem += 0x18;  // 24-byte element stride
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(holder);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
}
