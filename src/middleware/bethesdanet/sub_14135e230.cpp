// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_14135e230  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// sub_14135e230: move-construct a 16-byte {ptr, vtable} object from *a2, nulling the source; returns a1.
extern "C" void bnet_DeleteObject_09e30();  // a code address (was DAT_141309e30, a zero data stub)

extern "C" void** sub_14135e230(void** self, void** source /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        *self = v;
        self[1] = reinterpret_cast<void*>(((char*)&bnet_DeleteObject_09e30));
        return self;
    } catch (...) {
        throw;
    }
}
