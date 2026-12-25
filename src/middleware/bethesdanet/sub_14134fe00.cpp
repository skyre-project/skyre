// name: bnet::OwnedPointer::~OwnedPointer_14134fe00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_14134fe00: if (a[1]) rax = a[1](a[0]); a[0] = 0; return rax
typedef void* (*HolderFn)(void*);
extern "C" void* sub_14134fe00(void** a) {
    try {
        HolderFn f = (HolderFn)a[1];
        void* r = 0;
        if (f) {
            r = f(a[0]);
        }
        a[0] = 0;
        return r;
    } catch (...) {
        throw;
    }
}
