// name: DeleteArrayOfPointers  // src: GUESS (confidence: low) (vector deleting dtor with array cookie; flags&2 destroys count elements of 8-byte pointers; flags&1 )
// Vector deleting destructor with array cookie (this-8 holds element count); flags&1 frees storage.
struct Node;
extern "C" void TESCondition_dtor(void* list);  // 1404a6810
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50

extern "C" long long sub_140398050(long long data /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (high) */) {
    try {
        // flags&2: destroy array elements using the count stored in the cookie before data
        if ((flags & 2) != 0) {
            CRT_EHVectorDestructorIterator((void*)data, 8, *(unsigned long long*)(data - 8), (void (*)(void*))TESCondition_dtor);  // src: GUESS (low)
            if ((flags & 1) != 0)
                operator_delete_array_sized((void*)(data - 8), 8ULL * *(unsigned long long*)(data - 8) + 8);
            return data - 8;
        } else {
            TESCondition_dtor((Node**)data);  // src: GUESS (low)
            if ((flags & 1) != 0)
                operator_delete_sized((void*)data, 8);
            return data;  // src: GUESS (low)
        }
    } catch (...) {
        throw;
    }
}
