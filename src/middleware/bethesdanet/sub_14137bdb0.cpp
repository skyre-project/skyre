// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_14137bdb0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// sub_14137bdb0: move-construct a pointer-pair (moves *a2 into *a1, nulls *a2, sets a1[1] = ((char*)&sub_141309e30)).
extern "C" void bnet_DeleteObject_09e30();  // a code address (was DAT_141309e30, a zero data stub)

extern "C" void** sub_14137bdb0(void** self, void** source /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        *self = v;
        self[1] = ((char*)&bnet_DeleteObject_09e30);
    } catch (...) {
        throw;
    }
    return self;
}
