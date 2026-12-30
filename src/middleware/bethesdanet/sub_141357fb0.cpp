// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_141357fb0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// sub_141357fb0: move-construct {ptr, fnptr} from *src (nulls src), returns dst
#include <windows.h>
#include <stddef.h>

extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

namespace {
struct EhScope {
    EhScope() {}
    ~EhScope() {}
};
struct Holder {
    void* p;
    void* vt;
};
}

extern "C" Holder* sub_141357fb0(Holder* self, void** source /* src: GUESS (high) */) {
    EhScope g;
    void* v = *source;
    *source = 0;
    self->p = v;
    self->vt = (void*)bnet_DeleteObject_09e30;
    return self;
}
