// name: ArrayWithCountDelete  // src: GUESS (confidence: medium) (count stored at p-8, 16-byte elements destroyed, then block freed)
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_8e2f0(void*);  // 140f8e2f0

extern "C" void sub_140f8df30(void* array /* src: GUESS (medium) */) {
    if (array) {
        try {
            unsigned long long* cnt = (unsigned long long*)((char*)array - 8);  // src: GUESS (high) (element count prefix before data)
            CRT_EHVectorDestructorIterator(array, 0x10, *cnt, EmptyFunction_8e2f0);  // destroy each 16-byte element
            operator_delete_array_sized(cnt, 0x10 * *cnt + 8);  // free the block including the count prefix
        } catch (...) {
            throw;
        }
    }
}
