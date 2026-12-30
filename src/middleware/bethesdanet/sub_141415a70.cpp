// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_141415a70  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// Move-construct a 2-qword handle from *a2 (nulling the source) and set its +8 function pointer; returns a1.
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void* sub_141415a70(void* self, void** source /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        *(void**)self = v;
        *((void**)self + 1) = (void*)bnet_DeleteObject_09e30;
        return self;
    } catch (...) {
        throw;
    }
}
