// name: bnet::OwnedPointer::~OwnedPointer_141424660  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141424660: if (a[1]) r = a[1](a[0]); a[0] = 0; return r;  (guarded call + clear)
extern "C" void* sub_141424660(void** a1) {
    try {
        void* r = a1[1];
        if (r) {
            r = ((void* (*)(void*))a1[1])(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
