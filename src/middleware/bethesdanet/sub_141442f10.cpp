// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141442f10  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-construct pair: *a1 = *a2 (then *a2 = 0), a1[1] = a3; returns a1.
extern "C" void* sub_141442f10(void* self, long long* a2, long long a3) {
    try {
        long long v = *a2;
        *a2 = 0;
        *(long long*)self = v;
        ((long long*)self)[1] = a3;
        return self;
    } catch (...) {
        throw;
    }
}
