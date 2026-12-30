// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_1413426b0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// Move-constructs a 2-slot object from *a2 (nulling the source), sets its second slot to sub_141309e30, returns it.
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void** sub_1413426b0(void** self, void** source /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        self[0] = v;
        self[1] = (void*)bnet_DeleteObject_09e30;
        return self;
    } catch (...) {
        throw;
    }
}
