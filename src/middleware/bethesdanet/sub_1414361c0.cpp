// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1414361c0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_1414361c0: move-init a 2-qword pair from *src (nulling src), store extra, return dest
extern "C" long long* sub_1414361c0(long long* self, long long* source /* src: GUESS (high) */, long long deleter /* src: GUESS (high) */) {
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
