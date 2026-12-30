// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_14143cc80  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// Move-constructs a {ptr, vtable} holder from *a2 (steals pointer, nulls source); returns a1.
extern "C" void bnet_DeleteObject_09e30();  // a code address (was DAT_141309e30, a zero data stub)

extern "C" void* sub_14143cc80(void** self, void** source /* src: GUESS (high) */) {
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
