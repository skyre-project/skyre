// name: fixed8Array_Destroy  // src: GUESS (confidence: low) (thin wrapper calling array-destroy helper with element size 0x18, count 8, nullsub dtor)
// Calls the array-destroy helper with element size 0x18, count 8, and the nullsub destructor.
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EmptyFunction_d7570(void* p);  // 140fd7570

extern "C" void sub_140fd7260(void* array /* src: GUESS (medium) */) {
    try {
        CRT_EHVectorDestructorIterator(array, 0x18, 8, EmptyFunction_d7570);
    } catch (...) {
        throw;
    }
}
