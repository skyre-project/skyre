// name: bnet::OwnedPointer::~OwnedPointer_1413ca750  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413ca750: if (fn=a[1]) r=fn(a[0]); a[0]=0; return r;
extern "C" void* sub_1413ca750(void** self /* src: GUESS (high) */) {
    void* r;
    try {
        r = self[1];
        if (r) {
            r = ((void* (*)(void*))r)(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
