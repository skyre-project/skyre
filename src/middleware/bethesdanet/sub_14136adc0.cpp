// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14136adc0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves *src into dst[0], zeroes *src, stores deleter into dst[1], returns dst (EH-frame thunk).
extern "C" long long* sub_14136adc0(long long* self, long long* source /* src: GUESS (medium) */, long long deleter /* src: GUESS (medium) */) {
    try {
        long long v = *source;
        *source = 0;
        *self = v;
        self[1] = deleter;
    } catch (...) {
        throw;
    }
    return self;
}
