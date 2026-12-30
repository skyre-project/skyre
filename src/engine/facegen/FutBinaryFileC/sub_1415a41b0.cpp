// name: FutBinaryFileC::ClearEntryArray  // src: GUESS (confidence: medium) (destroys each 0x88-byte element's inner array, then sets end=begin, keeping capacity)
// Destroys elements of a 0x88-byte vector-like container from begin to end, then sets end = begin and returns begin.

// Opaque_1415a41b0_begin: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a41b0_begin;

namespace {
// Struct_1415a41b0_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415a41b0_container {
    void* begin;                        // 00  src: GUESS (medium)
    void* end;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415a41b0_container) == 0x10, "Struct_1415a41b0_container layout");
}
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" long long ReleaseContainerBuffer(void* p);  // 14042b070

extern "C" void* sub_1415a41b0(Struct_1415a41b0_container* container /* src: GUESS (medium) */) {
    Opaque_1415a41b0_begin* begin;  // src: GUESS (medium)
    try {
        char* end = (char*)container->end;  // src: GUESS (medium)
        char* elem = (char*)container->begin;  // src: GUESS (medium)
        if (elem != end) {
            do {
                // Each element's embedded 0x20-byte member array is torn down with 4-byte items.
                CRT_EHVectorDestructorIterator(elem + 8, 0x20, 4, (void (*)(void*))ReleaseContainerBuffer);
                elem += 0x88;
            } while (elem != end);
        }
        begin = (Opaque_1415a41b0_begin*)container->begin;
        container->end = begin;
    } catch (...) {
        // Rethrow only; keeps the EH frame the original build emitted.
        throw;
    }
    return begin;  // src: GUESS (low)
}
