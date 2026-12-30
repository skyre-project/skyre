// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_141353b20  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// move-ctor: *a1 = take(*a2) (source nulled), a1[1] = sub_141309e30; returns a1
extern "C" void bnet_DeleteObject_09e30();  // a code address (was DAT_141309e30, a zero data stub)

extern "C" void** sub_141353b20(void** self, void** source /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        *self = v;
        self[1] = (void*)(&bnet_DeleteObject_09e30);
    } catch (...) {
        throw;
    }
    return self;
}
