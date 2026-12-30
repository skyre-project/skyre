// name: bnet_std::Functional::operator=_141299fa0  // src: GUESS (confidence: high) (swaps function and deleter with the source and lets the source release the old one)
// sub_141299fa0: swap two {ptr,fnptr} pairs, invoke the moved callback with the old first word, zero *source, return dest.
extern "C" long long* sub_141299fa0(long long* dest /* src: GUESS (medium) */, long long* source /* src: GUESS (medium) */) {
    try {
        long long t = dest[1];
        dest[1] = source[1];
        source[1] = t;
        long long v = *dest;
        *dest = *source;
        *source = v;
        void (*f)(long long) = (void (*)(long long))source[1];
        if (f) {
            f(v);
            *source = 0;
        } else {
            *source = 0;
        }
    } catch (...) {
        throw;
    }
    return dest;
}
