// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14134b290  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-transfers *a2 into a1[0], nulls *a2, stores a3 in a1[1], returns a1.
extern "C" void* sub_14134b290(void* self, long long* a2, long long a3) {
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
