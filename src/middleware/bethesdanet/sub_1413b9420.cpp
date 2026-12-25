// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413b9420  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves a pointer out of *src into dst[0], nulls *src, stores tag in dst[1]; returns dst.
extern "C" void** sub_1413b9420(void** self, void** a2, void* a3) {
    try {
        void* v = *a2;
        *a2 = 0;
        self[0] = v;
        self[1] = a3;
        return self;
    } catch (...) {
        throw;
    }
}
