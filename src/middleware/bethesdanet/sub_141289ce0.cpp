// name: std::vector<0x178>::_Reallocate  // src: GUESS (confidence: high) (Grow a 0x178-byte-element array to new capacity a2: allocate, relocate existing elements, commit via std::vector::_Change_array; on relocation throw)
// locals: src: GUESS (confidence: medium) (named from their use)
// Grow a 0x178-byte-element array to new capacity a2: allocate, relocate existing elements, commit via sub_141289790; on relocation throw, free the buffer and rethrow.
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" char* ReturnArgument_141289bf0(char* a);
extern "C" void std_Uninitialized_copy_8a4e0(void* a, void* begin, void* end, void* buf);  // 14128a4e0
extern "C" void std_allocator_0x178_deallocate(void* p, void* buf, unsigned long long n);  // 14128a820
extern "C" void* std_vector_Change_array_89790(void* a, unsigned long long buf, long long count, unsigned long long cap);  // 141289790

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141289ce0(unsigned long long* object /* src: GUESS (low) */, unsigned long long capacity /* src: GUESS (medium) */) {
    long long size = (long long)(object[1] - object[0]) / 0x178LL;
    unsigned long long allocBytes = 0x178ULL * capacity;
    if (capacity > 0xAE4C415C9882B9ULL)
        allocBytes = 0xFFFFFFFFFFFFFFFFULL;
    unsigned long long block = MemoryManager_AllocAligned_0ec50(allocBytes);
    try {
        std_Uninitialized_copy_8a4e0((void*)object, (void*)object[0], (void*)object[1], (void*)block);
    } catch (...) {
        char* newBuffer = ReturnArgument_141289bf0((char*)object);
        std_allocator_0x178_deallocate(newBuffer, (void*)block, capacity);
        throw;
    }
    return std_vector_Change_array_89790((void*)object, block, size, capacity);
}
