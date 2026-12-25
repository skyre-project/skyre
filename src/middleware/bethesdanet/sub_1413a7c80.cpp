// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413a7c80  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-style pair init: a1[0] = *a2; *a2 = 0; a1[1] = a3; returns a1.
extern "C" unsigned long long* sub_1413a7c80(unsigned long long* self, unsigned long long* a2, unsigned long long a3) {
    try {
        unsigned long long v = *a2;
        *a2 = 0;
        *self = v;
        self[1] = a3;
    } catch (...) {
        throw;
    }
    return self;
}
