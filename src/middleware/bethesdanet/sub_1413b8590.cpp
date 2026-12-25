// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413b8590  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-loads *src into out[0], nulls *src, stores v into out[1], returns out (EH frame kept via try/rethrow).
extern "C" void** sub_1413b8590(void** self, void** a2, void* a3) {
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
