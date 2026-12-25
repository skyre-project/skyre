// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413c3d50  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_1413c3d50: move-construct {ptr, v} pair from *src (zeroing *src); returns self.
extern "C" void** sub_1413c3d50(void** self, void** src, void* v) {
    try {
        void* t = *src;
        *src = 0;
        *self = t;
        self[1] = v;
        return self;
    } catch (...) {
        throw;
    }
}
