// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14136adc0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves *src into dst[0], zeroes *src, stores a3 into dst[1], returns dst (EH-frame thunk).
extern "C" long long* sub_14136adc0(long long* self, long long* a2, long long a3) {
    try {
        long long v = *a2;
        *a2 = 0;
        *self = v;
        self[1] = a3;
    } catch (...) {
        throw;
    }
    return self;
}
