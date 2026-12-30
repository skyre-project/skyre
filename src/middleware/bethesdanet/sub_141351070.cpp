// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141351070  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// move-construct pair from *src (src nulled), store second qword, return dst
extern "C" void* sub_141351070(void* self, void** source /* src: GUESS (high) */, void* deleter /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        *(void**)self = v;
        *((void**)self + 1) = deleter;
        return self;
    } catch (...) {
        throw;
    }
}
