// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413b79f0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_1413b79f0: move-init pair (*a1 = move(*a2); a1[1] = a3); returns a1.
extern "C" void* sub_1413b79f0(long long* self, long long* a2, long long a3) {
    try {
        long long v = *a2;
        *a2 = 0;
        self[0] = v;
        self[1] = a3;
    } catch (...) {
        throw;
    }
    return self;
}
