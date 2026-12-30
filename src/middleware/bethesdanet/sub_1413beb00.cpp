// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413beb00  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_1413beb00: move-construct {ptr, value} from *src (zeroing src), store extra arg, return dest.
extern "C" long long* sub_1413beb00(long long* self, long long* source /* src: GUESS (high) */, long long deleter /* src: GUESS (high) */) {
    try {
        long long v = *source;
        *source = 0;
        self[0] = v;
        self[1] = deleter;
        return self;
    } catch (...) {
        throw;
    }
}
