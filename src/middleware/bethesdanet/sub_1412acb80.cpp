// name: bnet_std::Functional::operator=_1412acb80  // src: GUESS (confidence: high) (swaps function and deleter with the source and lets the source release the old one)
// sub_1412acb80: swap two 16-byte records, invoke a2's fn-ptr if set with the old a1[0], zero a2[0], return a1.
extern "C" long long* sub_1412acb80(long long* a1, long long* a2) {
    long long t = a1[1];
    a1[1] = a2[1];
    a2[1] = t;
    long long v = a1[0];
    a1[0] = a2[0];
    a2[0] = v;
    void (*f)(long long) = (void (*)(long long))a2[1];
    if (f) {
        f(v);
        a2[0] = 0;
    } else {
        a2[0] = 0;
    }
    return a1;
}
