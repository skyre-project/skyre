// name: VectorDeletingDestructor  // src: GUESS (confidence: medium) (count cookie at self-8, bit1 destroys 0x40-stride elements, bit0 frees block)
// sub_140f96d20: cloned from sub_140f8f280 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f96d20: vector deleting destructor (count cookie at a1-8, flags bit1=destroy elems, bit0=free)
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_96ce0(void* p);  // 140f96ce0

// Vector deleting destructor: the element count sits 8 bytes before the array start.
extern "C" void* sub_140f96d20(void* self /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (high) */) {
    try {
        if ((flags & 2) != 0) {
            // bit1: destroy each element (0x40-byte stride) before freeing
            CRT_EHVectorDestructorIterator(self, 0x40, *(unsigned long long*)((char*)self - 8), EmptyFunction_96ce0);  // src: GUESS (low)
            if ((flags & 1) != 0)
                operator_delete_array_sized(
                    (char*)self - 8, (*(unsigned long long*)((char*)self - 8) << 6) + 8);
            return (char*)self - 8;
        } else {
            // bit0 only: free the block directly
            if ((flags & 1) != 0)
                ((void (*)(void*, unsigned long long))operator_delete_sized)(self, 0x40);
            return self;  // src: GUESS (low)
        }
    } catch (...) {
        throw;
    }
}
