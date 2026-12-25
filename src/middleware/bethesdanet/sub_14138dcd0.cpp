// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14138dcd0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_14138dcd0: move-init {ptr, a3} from *a2 (zeroing *a2), returns a1
extern "C" void* sub_14138dcd0(void** self, void** a2, void* a3) {
    try {
        void* v = *a2;
        *a2 = 0;
        *self = v;
        self[1] = a3;
    } catch (...) {
        throw;
    }
    return self;
}
