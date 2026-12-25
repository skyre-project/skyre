// name: DestroyBucketArray  // src: GUESS (confidence: low) (loops over 8 bucket pointers, frees each element and bucket, nulls slots; no class clue)
// sub_1403af1c0: destroys and frees 8 dynamically allocated BSTArray buckets and their elements
#include <stdint.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* aw1, unsigned long long sz) noexcept;  // 1415a743c

namespace {
struct Bucket {
    void** data;
    uint64_t cap;
    unsigned size;
    unsigned pad;
    __forceinline ~Bucket() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(this);
    }
    static void operator delete(void* p /* src: GUESS (high) */) noexcept {
        operator_delete_sized(p, 0x18);
    }
};
}

extern "C" void sub_1403af1c0(Bucket** buckets /* src: GUESS (high) */) {
    for (int8_t i /* src: GUESS (high) */ = 0; i < 8; ++i, ++buckets) {
        if ((uint8_t)i <= 7u) {
            Bucket* b = *buckets;  // src: GUESS (medium) (current bucket slot)
            if (b) {
                unsigned n = b->size;  // src: GUESS (high) (element count)
                if (n) {
                    void** p = b->data;  // src: GUESS (high) (element cursor)
                    void** end = p + n;  // src: GUESS (high) (one past last element)
                    for (; p != end; ++p) {
                        operator_delete_sized(*p, 0x10);
                    }
                }
                if (b->data) {
                    BSTArrayHeapAllocator_Deallocate(&b->data);
                    b->size = 0;
                }
            }
        }
        Bucket* b = *buckets;  // src: GUESS (medium) (current bucket slot)
        if (b) {
            delete b;
        }
        *buckets = nullptr;
    }
}
