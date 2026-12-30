// name: bnet::OwnedPointer::~OwnedPointer_1412dd6c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd6c0: if (a[1]) r = a[1](a[0]); a[0] = 0; return r;
extern "C" void* sub_1412dd6c0(void** self /* src: GUESS (medium) */) {
    try {
        void* result = self[1];
        if (result) {
            result = ((void* (*)(void*))result)(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
