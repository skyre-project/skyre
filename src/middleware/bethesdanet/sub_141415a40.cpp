// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141415a40  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Pair init: moves *src into dst[0], zeroes *src, stores second into dst[1], returns dst.
extern "C" void* sub_141415a40(void* self, long long* source /* src: GUESS (high) */, long long deleter /* src: GUESS (high) */) {
    try {
        long long v = *source;
        *source = 0;
        ((long long*)self)[0] = v;
        ((long long*)self)[1] = deleter;
    } catch (...) {
        throw;
    }
    return self;
}
