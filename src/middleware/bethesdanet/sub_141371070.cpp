// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_141371070  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// sub_141371070: move-construct {ptr, fnptr} from *a2 (zeroing source), returns a1
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void* sub_141371070(void** self, void** source /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        *self = v;
        self[1] = (void*)&bnet_DeleteObject_09e30;
    } catch (...) {
        throw;
    }
    return self;
}
