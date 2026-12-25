// name: BSTArray::~BSTArray  // src: GUESS (confidence: low) (thin wrapper calling ArrayObj destructor; frees 0x28-byte element array, releasing each element's po)
// Destructor for a BSTArray of 0x28-byte elements.
#include <stdint.h>

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
struct BaseAlloc {
    void* data;
    uint64_t cap;
    __forceinline ~BaseAlloc() {
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct BaseSize {
    uint32_t size;
    uint32_t pad;
    __forceinline ~BaseSize() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct structElem {
    char pad[0x10];
    void* ptr;
    char tail[0x10];
    __forceinline ~structElem() {
        FreeBlockAndNull(&ptr);
    }
};

struct ArrayObj : BaseAlloc, BaseSize {
    __forceinline ~ArrayObj() {
        char* elems = (char*)data;  // src: GUESS (medium)
        if (elems) {
            uint32_t count = size;  // src: GUESS (medium)
            if (count) {
                void** elem = (void**)(elems + 0x10);  // src: GUESS (medium)
                uint64_t remaining = count;  // src: GUESS (medium)
                do {
                    FreeBlockAndNull(elem);
                    elem += 5;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};
}  // namespace

extern "C" void sub_140533ac0(ArrayObj* self) {
    self->ArrayObj::~ArrayObj();
}
