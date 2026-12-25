// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1414361c0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_1414361c0: move-init a 2-qword pair from *src (nulling src), store extra, return dest
extern "C" long long* sub_1414361c0(long long* self, long long* a2, long long a3) {
    try {
        long long v = *a2;
        *a2 = 0;
        *self = v;
        self[1] = a3;
    } catch (...) {
        throw;
    }
    return self;
}
