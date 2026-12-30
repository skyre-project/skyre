// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141442f10  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-construct pair: *a1 = *source (then *source = 0), a1[1] = deleter; returns a1.
extern "C" void* sub_141442f10(void* self, long long* source /* src: GUESS (high) */, long long deleter /* src: GUESS (high) */) {
    try {
        long long v = *source;
        *source = 0;
        *(long long*)self = v;
        ((long long*)self)[1] = deleter;
        return self;
    } catch (...) {
        throw;
    }
}
