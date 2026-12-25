// name: DeletingDestructorArray16  // src: GUESS (confidence: low) (vector deleting dtor with array cookie at this-8, 16-byte elements, calls element dtor sub_140f913b0)
// Vector deleting destructor with array cookie (count at [this-8]); flag bit1=free, bit2=dtor loop.
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_913b0(void*);  // 140f913b0

extern "C" char* sub_140f913c0(char* self /* src: GUESS (medium) */, char flags /* src: GUESS (high) */) {
    try {
        if ((flags & 2) != 0) {
            // Destroy each element; element count is stored in the cookie just before self.
            CRT_EHVectorDestructorIterator(self, 0x10, *(unsigned long long*)(self - 8), EmptyFunction_913b0);  // src: GUESS (low)
            if ((flags & 1) != 0)
                operator_delete_array_sized(self - 8, 0x10ULL * *(unsigned long long*)(self - 8) + 8);
            return self - 8;
        } else {
            if ((flags & 1) != 0)
                operator_delete_sized(self, 0x10);
            return self;  // src: GUESS (low)
        }
    } catch (...) {
        throw;
    }
}
