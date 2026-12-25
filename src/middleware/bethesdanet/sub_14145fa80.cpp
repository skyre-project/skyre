// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14145fa80  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
extern "C" void** sub_14145fa80(void** self, void** a2, void* a3) {
    try {
        void* v = *a2;
        *a2 = 0;
        *self = v;
        self[1] = a3;
        return self;
    } catch (...) {
        throw;
    }
}
