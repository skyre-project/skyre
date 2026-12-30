// name: bnet::OwnedPointer::~OwnedPointer_141479880  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a[1](a[0]) if a[1] is set, clears a[0], and returns the call result (or the null fn ptr).
typedef long long (*sub_141479880_fn)(long long);

extern "C" long long sub_141479880(long long* self /* src: GUESS (high) */) {
    try {
        sub_141479880_fn f = (sub_141479880_fn)self[1];
        if (f) {
            long long r = f(self[0]);
            self[0] = 0;
            return r;
        }
        self[0] = 0;
        return (long long)f;
    } catch (...) {
        throw;
    }
}
