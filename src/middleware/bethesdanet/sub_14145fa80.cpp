// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14145fa80  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
extern "C" void** sub_14145fa80(void** self, void** source /* src: GUESS (high) */, void* deleter /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        *self = v;
        self[1] = deleter;
        return self;
    } catch (...) {
        throw;
    }
}
