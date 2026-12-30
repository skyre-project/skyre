// name: bnet::OwnedPointer::~OwnedPointer_1412dc600  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
typedef void* (*sub_1412dc600_fn)(void*);
extern "C" void* sub_1412dc600(void** self /* src: GUESS (medium) */) {
    try {
        sub_1412dc600_fn f = (sub_1412dc600_fn)self[1];
        if (f) {
            void* r = f(*self);
            self[0] = 0;
            return r;
        }
        self[0] = 0;
        return (void*)f;
    } catch (...) {
        throw;
    }
}
