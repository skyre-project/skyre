// name: bnet::OwnedPointer::~OwnedPointer_1412dd8c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd8c0: if (a1[1]) r = a1[1](*a1); *a1 = 0; return r;
extern "C" void* sub_1412dd8c0(void** a1) {
    try {
        void* fn = a1[1];
        if (fn) {
            void* r = ((void* (*)(void*))fn)(*a1);
            *a1 = 0;
            return r;
        }
        *a1 = 0;
        return fn;
    } catch (...) {
        throw;
    }
}
