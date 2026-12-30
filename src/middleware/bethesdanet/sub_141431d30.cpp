// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_141431d30  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// Moves a pointer out of *a2 into a1[0], sets a1[1] to sub_141309e30, returns a1.
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void** sub_141431d30(void** self, void** source /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        *self = v;
        self[1] = (void*)bnet_DeleteObject_09e30;
        return self;
    } catch (...) {
        throw;
    }
}
