// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14134b290  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-transfers *source into a1[0], nulls *source, stores deleter in a1[1], returns a1.
extern "C" void* sub_14134b290(void* self, long long* source /* src: GUESS (high) */, long long deleter /* src: GUESS (high) */) {
    try {
        long long v = *source;
        *source = 0;
        *(long long*)self = v;
        ((long long*)self)[1] = deleter;
        return self;
    } catch (...) {
        throw;
    }
}
