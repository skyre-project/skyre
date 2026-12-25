// name: bnet::OwnedPointer::~OwnedPointer_141461c10  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141461c10: if (a1[1]) r = a1[1](a1[0]); a1[0] = 0; return r;
extern "C" void* sub_141461c10(void** a1) {
    try {
        typedef void* (*Fn)(void*);
        Fn f = (Fn)a1[1];
        if (f) {
            void* r = f(a1[0]);
            a1[0] = 0;
            return r;
        }
        a1[0] = 0;
        return f;
    } catch (...) {
        throw;
    }
}
