// name: bnet::OwnedPointer::~OwnedPointer_141424660  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141424660: if (a[1]) r = a[1](a[0]); a[0] = 0; return r;  (guarded call + clear)
extern "C" void* sub_141424660(void** self /* src: GUESS (high) */) {
    try {
        void* r = self[1];
        if (r) {
            r = ((void* (*)(void*))self[1])(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
