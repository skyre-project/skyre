// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14135c280  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-init a 2-qword pair from *src (zeroing src), store value, return dst.
extern "C" long long* sub_14135c280(long long* self, long long* source /* src: GUESS (low) */, long long deleter /* src: GUESS (low) */) {
    try {
        long long v = *source;
        *source = 0;
        *self = v;
        self[1] = deleter;
        return self;
    } catch (...) {
        throw;
    }
}
