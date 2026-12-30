// name: bnet::OwnedPointer::~OwnedPointer_14143f830  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_14143f830: if self[1] is set, call it with self[0] and return the result; always zero self[0].
extern "C" void* sub_14143f830(void** self /* src: GUESS (high) */) {
    void* ret = self[1];
    try {
        if (ret) {
            ret = ((void* (*)(void*))ret)(*self);
            *self = 0;
        } else {
            *self = 0;
        }
    } catch (...) {
        throw;
    }
    return ret;
}
