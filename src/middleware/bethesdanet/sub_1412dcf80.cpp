// name: bnet::OwnedPointer::~OwnedPointer_1412dcf80  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dcf80: if (a[1]) r = a[1](a[0]); a[0] = 0; return r (or a[1] when null)
typedef void* (*sub_1412dcf80_fn)(void*);

extern "C" void* sub_1412dcf80(void** a1) {
    try {
        void* result = a1[1];
        if (result) {
            result = ((sub_1412dcf80_fn)result)(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
