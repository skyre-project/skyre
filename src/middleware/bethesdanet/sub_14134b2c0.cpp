// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_14134b2c0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// Move-ctor: takes *src into *self, nulls src, sets self[1] to vtable 0x141309e30.
extern "C" void bnet_DeleteObject_09e30();  // a code address (was DAT_141309e30, a zero data stub)
extern "C" void* sub_14134b2c0(void** self, void** src) {
    try {
        void* v = *src;
        *src = 0;
        *self = v;
        self[1] = reinterpret_cast<void*>(((char*)&bnet_DeleteObject_09e30));
        return self;
    } catch (...) {
        throw;
    }
}
