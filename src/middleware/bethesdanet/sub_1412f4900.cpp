// name: std::vector<0x38>::_Reallocate  // src: GUESS (confidence: high) (Vector reallocate: allocate n*56 (saturating), move-construct old elements, swap in, free old)
// Vector reallocate: allocate n*56 (saturating), move-construct old elements, swap in, free old.
#include <windows.h>

namespace {
// Struct_1412f4900_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f4900_a1 {
    long long entriesBegin;                    // 00  src: GUESS (medium)
    long long entriesEnd;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f4900_a1) == 0x10, "Struct_1412f4900_a1 layout");
}
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" char* ReturnArgument_f4790(char* a);  // 1412f4790
extern "C" void std_uninitialized_copy_f3e80(void* b, void* e, void* d, char*);  // 1412f3e80
extern "C" void std_allocator_0x38_deallocate(void* p, void* q, unsigned long long n);  // 1412f4d90
extern "C" long long std_vector_Change_array_f45d0(void* v, void* nb, long long sz, unsigned long long cap);  // 1412f45d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412f4900(Struct_1412f4900_a1* self /* src: GUESS (medium) */, unsigned long long capacity /* src: GUESS (low) */) {
    long long size = (self->entriesEnd - self->entriesBegin) / 56;
    unsigned long long n = capacity > 0x492492492492492ULL ? ~0ULL : 56 * capacity;
    unsigned long long block = MemoryManager_AllocAligned_0ec50(n);
    try {
        std_uninitialized_copy_f3e80((void*)self->entriesBegin, (void*)self->entriesEnd, (void*)block, (char*)self);
    } catch (...) {
        char* allocator = ReturnArgument_f4790((char*)self);
        std_allocator_0x38_deallocate(allocator, (void*)block, capacity);
        throw;
    }
    return std_vector_Change_array_f45d0(self, (void*)block, size, capacity);
}
