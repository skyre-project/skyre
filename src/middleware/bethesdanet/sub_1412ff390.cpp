// name: std::_Destroy_range<bnet::OwnedPointer>_1412ff390  // src: GUESS (confidence: high) (Walks [begin,end) 16-byte records; calls each record's fn-ptr (+8) on its payload (+0) and zeroes the payload)
// Walks [begin,end) 16-byte records; calls each record's fn-ptr (+8) on its payload (+0) and zeroes the payload.
extern "C" void sub_1412ff390(long long unusedArg /* src: GUESS (low) */, void** begin /* src: GUESS (high) */, void** end /* src: GUESS (high) */) {
    void** p = begin;
    if (p != end) {
        do {
            if (p) {
                void (*f)(void*) = (void (*)(void*))p[1];
                if (f)
                    f(p[0]);
                p[0] = 0;
            }
            p += 2;
        } while (p != end);
    }
}
