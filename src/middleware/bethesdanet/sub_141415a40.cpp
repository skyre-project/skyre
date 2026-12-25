// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141415a40  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Pair init: moves *src into dst[0], zeroes *src, stores second into dst[1], returns dst.
extern "C" void* sub_141415a40(void* self, long long* a2, long long a3) {
    try {
        long long v = *a2;
        *a2 = 0;
        ((long long*)self)[0] = v;
        ((long long*)self)[1] = a3;
    } catch (...) {
        throw;
    }
    return self;
}
