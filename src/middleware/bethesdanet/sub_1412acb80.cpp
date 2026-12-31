// name: bnet_std::Functional::operator=_1412acb80  // src: GUESS (confidence: high) (swaps function and deleter with the source and lets the source release the old one)
// sub_1412acb80: swap two 16-byte records, invoke a2's fn-ptr if set with the old dest[0], zero source[0], return dest.
extern "C" long long* sub_1412acb80(long long* dest /* src: GUESS (medium) */, long long* source /* src: GUESS (medium) */) noexcept {
    long long t = dest[1];
    dest[1] = source[1];
    source[1] = t;
    long long v = dest[0];
    dest[0] = source[0];
    source[0] = v;
    void (*f)(long long) = (void (*)(long long))source[1];
    if (f) {
        f(v);
        source[0] = 0;
    } else {
        source[0] = 0;
    }
    return dest;
}
