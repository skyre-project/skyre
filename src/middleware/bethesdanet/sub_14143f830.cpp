// name: bnet::OwnedPointer::~OwnedPointer_14143f830  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_14143f830: if a1[1] is set, call it with a1[0] and return the result; always zero a1[0].
extern "C" void* sub_14143f830(void** a1) {
    void* ret = a1[1];
    try {
        if (ret) {
            ret = ((void* (*)(void*))ret)(*a1);
            *a1 = 0;
        } else {
            *a1 = 0;
        }
    } catch (...) {
        throw;
    }
    return ret;
}
