// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_14134f490  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// Move-construct a pointer-holder from *a2 (nulling the source) and set vtable slot at +8.
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void** sub_14134f490(void** self, void** source /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        *self = v;
        self[1] = (void*)bnet_DeleteObject_09e30;
    } catch (...) {
        throw;
    }
    return self;
}
