// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413d0ac0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_1413d0ac0: move-ctor for a 16-byte {ptr, extra} pair; steals *src, zeroes it, stores aux.
struct Pair16 {
    void* first;
    void* second;
};

extern "C" Pair16* sub_1413d0ac0(Pair16* self, void** source /* src: GUESS (medium) */, void* a3) {
    try {
        void* v = *source;
        *source = 0;
        self->first = v;
        self->second = a3;
        return self;
    } catch (...) {
        throw;
    }
}
