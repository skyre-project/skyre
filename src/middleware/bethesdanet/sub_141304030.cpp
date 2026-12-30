// name: bnet_std::Functional::operator=_141304030  // src: GUESS (confidence: high) (swaps function and deleter with the source and lets the source release the old one)
// swap two {value, callback} slots, invoke the moved callback with the old value, clear other->value
extern "C" long long* sub_141304030(long long* self /* src: GUESS (high) */, long long* other /* src: GUESS (high) */) {
    try {
        long long t = self[1];
        self[1] = other[1];
        other[1] = t;
        long long v = self[0];
        self[0] = other[0];
        other[0] = v;
        void (*fn)(long long) = (void (*)(long long))other[1];
        if (fn) {
            fn(v);
            other[0] = 0;
        } else {
            other[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return self;
}
