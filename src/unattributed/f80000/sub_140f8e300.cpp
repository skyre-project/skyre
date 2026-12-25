// name: VectorDeletingDestructor_16  // src: GUESS (confidence: medium) (MSVC-style array cookie at self-8, 0x10-byte elements, flags bit1 array and bit0 delete)
// sub_140f8e300: vector deleting-dtor thunk; releases array-cookie block (flags: bit1 = array, bit0 = delete).
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_8e2f0(void*);  // 140f8e2f0

// Array case: the element count sits in the 8 bytes before the object (the cookie).
extern "C" void* sub_140f8e300(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (high) */) {
    try {
        if ((flags & 2) != 0) {
            CRT_EHVectorDestructorIterator(self, 0x10, *(unsigned long long*)((char*)self - 8), EmptyFunction_8e2f0);  // src: GUESS (low)
            if ((flags & 1) != 0)
                operator_delete_array_sized((char*)self - 8,
                                            0x10ULL * *(unsigned long long*)((char*)self - 8) + 8);
            return (char*)self - 8;
        }
        if ((flags & 1) != 0)
            operator_delete_sized(self, 0x10);
        return self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
