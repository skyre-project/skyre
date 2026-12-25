// name: bnet::OwnedPointer::~OwnedPointer_141320240  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141320240: if fn=a[1] non-null, r=fn(a[0]); then a[0]=0; returns r (0 if no fn).
extern "C" __int64 sub_141320240(void** a1) {
    __int64 r;
    __int64 (*fn)(void*) = (__int64 (*)(void*))a1[1];
    if (fn) {
        try {
            r = fn(*a1);
        } catch (...) {
            throw;
        }
        *a1 = 0;
    } else {
        r = 0;
        *a1 = 0;
    }
    return r;
}
