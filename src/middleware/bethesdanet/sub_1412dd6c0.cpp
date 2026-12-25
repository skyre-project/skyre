// name: bnet::OwnedPointer::~OwnedPointer_1412dd6c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd6c0: if (a[1]) r = a[1](a[0]); a[0] = 0; return r;
extern "C" void* sub_1412dd6c0(void** a1) {
    try {
        void* result = a1[1];
        if (result) {
            result = ((void* (*)(void*))result)(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
