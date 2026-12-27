// name: FutBinaryFileC_DestroyEntryRange  // src: GUESS (confidence: low) (loops over 0x88-byte elements from begin to end, destroying each 4x0x20 array at +8 via a dtor helpe)
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c
extern "C" long long ReleaseContainerBuffer(void*);  // 14042b070

namespace {
// Scope that covers the destruction of one run of records. Nothing is left to do when the run ends.
struct RecordRangeScope_1415a3f60 {
    ~RecordRangeScope_1415a3f60() noexcept {}
};
}

// Destroys the 0x88-byte elements in [begin, end): each has a 4-entry array of 0x20-byte items at +8.
// body: MUDCRAB (skyrim_shared/facegen/FaceGenDetail_15a36f0.cpp)
extern "C" void sub_1415a3f60(void* self /* src: GUESS (low) */, char* begin /* src: GUESS (medium) */, char* end /* src: GUESS (medium) */) noexcept {
    (void)self;
    if (begin != end) {
        RecordRangeScope_1415a3f60 scope;
        char* cursor = begin;  // src: GUESS (high)
        do {
            CRT_EHVectorDestructorIterator(cursor + 8, 0x20, 4, (void (*)(void*))ReleaseContainerBuffer);
            cursor += 0x88;
        } while (cursor != end);
    }
}
