// name: bnet_std::Functional::operator=_141304030  // src: GUESS (confidence: high) (swaps function and deleter with the source and lets the source release the old one)
// swap two {value, callback} slots, invoke the moved callback with the old value, clear a2->value
extern "C" long long* sub_141304030(long long* a1, long long* a2) {
    try {
        long long t = a1[1];
        a1[1] = a2[1];
        a2[1] = t;
        long long v = a1[0];
        a1[0] = a2[0];
        a2[0] = v;
        void (*fn)(long long) = (void (*)(long long))a2[1];
        if (fn) {
            fn(v);
            a2[0] = 0;
        } else {
            a2[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return a1;
}
