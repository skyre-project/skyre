// name: BSResource_DestroyElementArray  // src: GUESS (confidence: low) (EH vector-destructor iterator over 8 elements of 0x18 bytes with a dtor; owning class unknown)
// sub_14042aa70: eh_vector_destructor_iterator(this, 0x18, 8, dtor_14042b050) with EH state frame
struct Opaque_14042aa70_array;
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void dtor_14042b050(void* p);

extern "C" void sub_14042aa70(Opaque_14042aa70_array* array /* src: GUESS (medium) */) {
    try {
        CRT_EHVectorDestructorIterator(array, 0x18, 8, dtor_14042b050);
    } catch (...) {
        throw;
    }
}
