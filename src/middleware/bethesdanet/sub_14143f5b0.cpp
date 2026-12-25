// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_14143f5b0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" void* sub_14143f5b0(void* self, void** a2) {
    try {
        void* v = *a2;
        *a2 = 0;
        ((void**)self)[0] = v;
        ((void**)self)[1] = (void*)bnet_DeleteObject_09e30;
        return self;
    } catch (...) {
        throw;
    }
}
