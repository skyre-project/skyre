// name: bnet::OwnedPointer::~OwnedPointer_141310b20  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141310b20: call-and-clear thunk; if a1[1] set, r = a1[1](a1[0]); a1[0] = 0; return r
typedef void* (*sub_141310b20_fn)(void*);
extern "C" void* sub_141310b20(void** a1) {
    try {
        void* result = a1[1];
        if (result) {
            result = ((sub_141310b20_fn)result)(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
