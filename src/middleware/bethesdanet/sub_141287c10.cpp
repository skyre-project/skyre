// name: std::vector<0x178>::_Emplace_reallocate  // src: GUESS (confidence: high) (Vector insert-with-reallocate for 0x178-byte elements (grow, construct at pos, move halves, free old))
// locals: src: GUESS (confidence: medium) (named from their use)
// Vector insert-with-reallocate for 0x178-byte elements (grow, construct at pos, move halves, free old).
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" void std_vector_Xlen_8a730(void);  // 14128a730
extern "C" long long BSPlatform_CatalogBundle_ctor(void* a1, char* a2, char* source);  // 1412882a0
extern "C" void std_Uninitialized_copy_8a4e0(long long* self, long long first, long long last, long long dst);  // 14128a4e0
extern "C" long long std_Uninitialized_move_0x178(long long allocator, long long* rangeStart, long long* rangeEnd, long long dest);  // 14128a360
extern "C" long long std_vector_Change_array_89790(long long self, long long block, long long size, long long capacity);  // 141289790
extern "C" void std_Destroy_range_0x178(void* a1, char* rangeStart, char* rangeEnd);  // 141289b00
extern "C" void std_allocator_0x178_deallocate(long long* self, long long a, unsigned long long b);  // 14128a820

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141287c10(long long* object /* src: GUESS (low) */, long long insertPos /* src: GUESS (medium) */, long long record /* src: GUESS (medium) */) {
    long long oldBegin = *object;
    long long insertIndex = (insertPos - oldBegin) / 0x178;
    long long usedBytes = object[1] - oldBegin;
    if (usedBytes / 0x178 == 0xAE4C415C9882B9LL)
        std_vector_Xlen_8a730();
    unsigned long long size = (unsigned long long)(usedBytes / 0x178) + 1;
    unsigned long long oldCapacity = (object[2] - oldBegin) / 0x178;
    unsigned long long halfCapacity = oldCapacity >> 1;
    unsigned long long newCount;
    if (oldCapacity <= 0xAE4C415C9882B9ULL - halfCapacity) {
        newCount = halfCapacity + oldCapacity;
        if (newCount < size)
            newCount = size;
    } else {
        newCount = size;
    }
    unsigned long long allocBytes = 0x178ULL * newCount;
    if (newCount > 0xAE4C415C9882B9ULL)
        allocBytes = 0xFFFFFFFFFFFFFFFFULL;
    unsigned long long block = MemoryManager_AllocAligned_0ec50(allocBytes);
    long long insertOffset = 0x178 * insertIndex;
    unsigned long long newElement = (unsigned long long)insertOffset + block;
    unsigned long long insertedBegin;
    try {
        BSPlatform_CatalogBundle_ctor(object, (char*)newElement, (char*)record);
        insertedBegin = newElement;
        long long oldEnd = object[1];
        long long savedBegin = *object;
        if (insertPos == oldEnd) {
            std_Uninitialized_copy_8a4e0(object, savedBegin, oldEnd, block);
        } else {
            std_Uninitialized_move_0x178((long long)object, (long long*)savedBegin, (long long*)insertPos, block);
            insertedBegin = block;
            std_Uninitialized_move_0x178((long long)object, (long long*)insertPos, (long long*)object[1], newElement + 0x178);
        }
    } catch (...) {
        std_Destroy_range_0x178(object, (char*)insertedBegin, (char*)(newElement + 0x178));
        std_allocator_0x178_deallocate(object, block, newCount);
        throw;
    }
    std_vector_Change_array_89790((long long)object, block, size, newCount);
    return insertOffset + *object;
}
