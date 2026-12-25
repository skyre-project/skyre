// name: DestroyNiPointerArray20  // src: GUESS (confidence: high) (runs NiPointer_Release over an array of 20 pointers)
// sub_1405e1bb0: eh_vector_destructor_iterator over 0x14 elements of size 8 with dtor sub_14019adc0.
struct Opaque_1405e1bb0_array;
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void NiPointer_Release_9adc0(void*);  // 14019adc0

extern "C" void sub_1405e1bb0(Opaque_1405e1bb0_array* array /* src: GUESS (medium) */) {
    try {
        CRT_EHVectorDestructorIterator(array, 8, 0x14, NiPointer_Release_9adc0);
    } catch (...) {
        throw;
    }
}
