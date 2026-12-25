// name: DestructArray2_0x18  // src: GUESS (confidence: low) (vector-destruct wrapper over two 0x18-byte elements, no class context)
// sub_14042aaa0: vector-destruct 2 elements of 0x18 bytes at a1 using nullsub_126 as dtor (EH-wrapped tail call)
struct Opaque_14042aaa0_elements;
extern "C" void CRT_EHVectorDestructorIterator(void* ptr /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */, void (*dtor)(void*) /* src: GUESS (medium) */);  // 1415a7e5c
extern "C" void EmptyFunction_2b060(void* element /* src: GUESS (medium) */);  // 14042b060

extern "C" void sub_14042aaa0(Opaque_14042aaa0_elements* elements /* src: GUESS (medium) */) {
    try {
        CRT_EHVectorDestructorIterator(elements, 0x18, 2, EmptyFunction_2b060);
    } catch (...) {
        throw;
    }
}
