// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_1413746f0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// sub_1413746f0: move-construct {ptr, vfn} from *src, nulling *src; returns dst
#include <windows.h>
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" void** sub_1413746f0(void** self, void** source /* src: GUESS (high) */) {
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
