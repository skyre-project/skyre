// name: bnet::OwnedPointer::~OwnedPointer_1413d8b50  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413d8b50: if (a1[1]) { r = a1[1](*a1); *a1 = 0; return r; } *a1 = 0; return 0;
typedef void* (*sub_1413d8b50_fn)(void*);

extern "C" void* sub_1413d8b50(void** self /* src: GUESS (medium) */) {
    try {
        sub_1413d8b50_fn f = (sub_1413d8b50_fn)self[1];
        if (f) {
            void* r = f(*self);
            *self = 0;
            return r;
        }
        *self = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
