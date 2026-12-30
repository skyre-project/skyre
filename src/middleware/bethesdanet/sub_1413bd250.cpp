// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_1413bd250  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// Move-constructs a pointer-pair record from *a2 (nulling the source), installs vtable sub_141309e30, returns a1.
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void* sub_1413bd250(long long* self, long long* source /* src: GUESS (high) */) {
    try {
        long long v = *source;
        *source = 0;
        *self = v;
        self[1] = (long long)bnet_DeleteObject_09e30;
    } catch (...) {
        throw;
    }
    return self;
}
