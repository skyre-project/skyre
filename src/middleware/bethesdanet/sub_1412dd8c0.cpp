// name: bnet::OwnedPointer::~OwnedPointer_1412dd8c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd8c0: if (self[1]) r = self[1](*self); *self = 0; return r;
extern "C" void* sub_1412dd8c0(void** self /* src: GUESS (high) */) {
    try {
        void* fn = self[1];
        if (fn) {
            void* r = ((void* (*)(void*))fn)(*self);
            *self = 0;
            return r;
        }
        *self = 0;
        return fn;
    } catch (...) {
        throw;
    }
}
