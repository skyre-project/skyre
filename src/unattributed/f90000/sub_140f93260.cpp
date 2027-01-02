// name: ArrayDeleteWithCookie  // src: GUESS (confidence: medium) (reads element count from 8-byte cookie before data, destructs elements with sub_140f93570, then free)
// sub_140f93260: array delete with count cookie (vector deleting-dtor helper)
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_93570(void*);  // 140f93570

extern "C" void sub_140f93260(void* array /* src: GUESS (medium) */) {
    if (array) {
        try {
            unsigned long long* cnt = (unsigned long long*)((char*)array - 8);  // src: GUESS (high) (element count prefix before data)
            CRT_EHVectorDestructorIterator(array, 0x10, *cnt, EmptyFunction_93570);  // destroy each 16-byte element
            operator_delete_array_sized(cnt, 0x10 * *cnt + 8);  // free the block including the count prefix
        } catch (...) {
            throw;
        }
    }
}
