// name: ArrayDeleteWithCookie  // src: GUESS (confidence: medium) (reads element count from 8-byte cookie before data, destructs elements with sub_140f93570, then free)
// sub_140f93260: array delete with count cookie (vector deleting-dtor helper)
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_93570(void*);  // 140f93570

extern "C" void sub_140f93260(char* arrayData /* src: GUESS (medium) */) {
    if (!arrayData)
        return;
    // element count is stored in an 8-byte cookie just before the array data
    unsigned long long* cookie = (unsigned long long*)(arrayData - 8);  // src: GUESS (medium)
    // sub_1415a7e5c is CRT_EHVectorDestructorIterator: destructs each element
    CRT_EHVectorDestructorIterator(arrayData, 0x10, *(unsigned long long*)(arrayData - 8), EmptyFunction_93570);
    // frees the block: total size is 16 * count + 8 (cookie included)
    operator_delete_array_sized(cookie, 0x10ULL * *cookie + 8);
}
