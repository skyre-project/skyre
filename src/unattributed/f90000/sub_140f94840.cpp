// name: VectorDeletingDestructor_1C  // src: GUESS (confidence: medium) (array-delete flag bit with count cookie at -8, element size 0x1C, frees block on bit 0)
// vector deleting destructor (elem size 0x1c, cookie at -8): sub_140f94840
extern "C" void operator_delete_sized(void*, unsigned long long) throw(...);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_94830(void*);  // 140f94830

extern "C" void* sub_140f94840(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (high) */) noexcept {
    // bit 1: array delete (destroy elements), bit 0: free the block
    if ((flags & 2) != 0) {
        // element count is stored 8 bytes before the array data
        CRT_EHVectorDestructorIterator(self, 0x1C, *(unsigned long long*)((char*)self - 8), EmptyFunction_94830);  // src: GUESS (low)
        if ((flags & 1) != 0)
            operator_delete_array_sized((char*)self - 8,
                                        0x1CULL * *(unsigned long long*)((char*)self - 8) + 8);
        return (char*)self - 8;
    } else {
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned long long))operator_delete_sized)(self, 0x1c);
        return self;  // src: GUESS (low)
    }
}
