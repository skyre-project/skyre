// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_1413b04c0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// Move-construct: takes *src into *this, nulls src, sets vtable at +8 to ((char*)&sub_141309e30), returns this.
extern "C" void bnet_DeleteObject_09e30();  // a code address (was DAT_141309e30, a zero data stub)

extern "C" void** sub_1413b04c0(void** self, void** source /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        *self = v;
        self[1] = ((char*)&bnet_DeleteObject_09e30);
        return self;
    } catch (...) {
        throw;
    }
}
