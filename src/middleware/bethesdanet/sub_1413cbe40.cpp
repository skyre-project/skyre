// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_1413cbe40  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// sub_1413cbe40: move-construct a 2-qword handle from *a2 (zeroing source), set vtable-like tag at +8, return dest.
extern "C" void bnet_DeleteObject_09e30();  // a code address (was DAT_141309e30, a zero data stub)

extern "C" void** sub_1413cbe40(void** self, void** source /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        *self = v;
        self[1] = (void*)(&bnet_DeleteObject_09e30);
        return self;
    } catch (...) {
        throw;
    }
}
