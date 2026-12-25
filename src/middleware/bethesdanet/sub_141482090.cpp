// name: bnet_std::Functional::operator=_141482090  // src: GUESS (confidence: high) (swaps function and deleter with the source and lets the source release the old one)
// Swap two {obj,fn} pairs; if the moved-in fn is non-null call it on obj; zero a2[0]; return a1.
extern "C" long long* sub_141482090(long long* a1, long long* a2) {
    try {
        long long t = a1[1];
        a1[1] = a2[1];
        a2[1] = t;
        long long v = *a1;
        *a1 = *a2;
        *a2 = v;
        void (*f)(long long) = (void (*)(long long))a2[1];
        if (f) {
            f(v);
            *a2 = 0;
        } else {
            *a2 = 0;
        }
    } catch (...) {
        throw;
    }
    return a1;
}
