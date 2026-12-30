// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_1413beb30  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// sub_1413beb30: move-construct handle from *a2 (source nulled), set vtable slot to sub_141309e30, return dest.
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void** sub_1413beb30(void** self, void** source /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        *self = v;
        self[1] = reinterpret_cast<void*>(bnet_DeleteObject_09e30);
    } catch (...) {
        throw;
    }
    return self;
}
