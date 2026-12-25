// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_1413ce840  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// sub_1413ce840: move-construct a 2-slot object from *src (nulls src), set self[1] to vtable 0x141309e30, return self.
extern "C" void bnet_DeleteObject_09e30();  // a code address (was DAT_141309e30, a zero data stub)

extern "C" void* sub_1413ce840(void** self, void** src) {
    try {
        void* v = *src;
        *src = 0;
        *self = v;
        self[1] = (void*)(&bnet_DeleteObject_09e30);
        return self;
    } catch (...) {
        throw;
    }
}
