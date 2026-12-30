// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14138dcd0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_14138dcd0: move-init {ptr, deleter} from *source (zeroing *source), returns a1
extern "C" void* sub_14138dcd0(void** self, void** source /* src: GUESS (high) */, void* deleter /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        *self = v;
        self[1] = deleter;
    } catch (...) {
        throw;
    }
    return self;
}
