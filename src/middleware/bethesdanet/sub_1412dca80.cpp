// name: bnet::OwnedPointer::~OwnedPointer_1412dca80  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" void* sub_1412dca80(void** self /* src: GUESS (medium) */) {
    try {
        void* fn = self[1];
        if (fn) {
            void* r = ((void* (*)(void*))fn)(*self);
            self[0] = 0;
            return r;
        }
        self[0] = 0;
        return fn;
    } catch (...) {
        throw;
    }
}
