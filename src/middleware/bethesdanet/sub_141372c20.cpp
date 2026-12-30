// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141372c20  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_141372c20: pair move-init {a1[0]=*source; *source=0; a1[1]=deleter; return a1}
extern "C" void* sub_141372c20(void** self, void** source /* src: GUESS (high) */, void* deleter /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        self[0] = v;
        self[1] = deleter;
        return self;
    } catch (...) {
        throw;
    }
}
