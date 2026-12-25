// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_14139d020  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// sub_14139d020: move-construct a pointer-holder from *a2 (nulling source), set vtable at +8, return this.
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void* sub_14139d020(void** self, void** a2) {
    try {
        void* v = *a2;
        *a2 = 0;
        *self = v;
        self[1] = (void*)bnet_DeleteObject_09e30;
        return self;
    } catch (...) {
        throw;
    }
}
