// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_141364270  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// Move-construct a pointer-holder from *src (nulling src) and set the vtable-like slot at +8 to sub_141309e30.
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" void* sub_141364270(void* p, void** src) {
    try {
        void* v = *src;
        *src = 0;
        ((void**)p)[0] = v;
        ((void**)p)[1] = (void*)bnet_DeleteObject_09e30;
        return p;
    } catch (...) {
        throw;
    }
}
