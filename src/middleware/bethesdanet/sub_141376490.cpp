// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141376490  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_141376490: move-construct {ptr, val} from *src (src zeroed); returns dst
extern "C" __int64* sub_141376490(__int64* self, __int64* source /* src: GUESS (high) */, __int64 deleter /* src: GUESS (high) */) {
    try {
        __int64 v = *source;
        *source = 0;
        *self = v;
        self[1] = deleter;
        return self;
    } catch (...) {
        throw;
    }
}
