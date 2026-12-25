// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_141442f40  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// Move-constructs a smart-pointer-style object: steals *src, nulls it, sets vtable at +8, returns this.
extern "C" void bnet_DeleteObject_09e30();  // a code address (was DAT_141309e30, a zero data stub)

extern "C" void** sub_141442f40(void** self, void** src) {
    try {
        void* v = *src;
        *src = 0;
        *self = v;
        self[1] = ((char*)&bnet_DeleteObject_09e30);
    } catch (...) {
        throw;
    }
    return self;
}
