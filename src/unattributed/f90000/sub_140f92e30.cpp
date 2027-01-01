// name: ArrayDeletingDestructor_8  // src: GUESS (confidence: medium) (reads a count cookie at self-8, runs element dtors when flag&2, frees the block when flag&1)
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_92e20(void*);  // 140f92e20

// Vector deleting destructor with cookie: runs element dtors when flag&2, frees block when flag&1.
extern "C" void* sub_140f92e30(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (high) */) noexcept {
    if ((flags & 2) != 0) {
        CRT_EHVectorDestructorIterator(self, 8, *(unsigned long long*)((char*)self - 8), EmptyFunction_92e20);  // src: GUESS (low)
        if ((flags & 1) != 0)
            operator_delete_array_sized((char*)self - 8, 8ULL * *(unsigned long long*)((char*)self - 8) + 8);
        return (char*)self - 8;
    } else {
        if ((flags & 1) != 0)
            operator_delete_sized(self, 8ULL);
        return self;  // src: GUESS (low)
    }
}
