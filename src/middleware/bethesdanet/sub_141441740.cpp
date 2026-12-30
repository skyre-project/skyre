// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_141441740  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// Move-construct {ptr, vtbl=sub_141309e30} from *a2, clearing the source; returns a1.
#include <windows.h>
#include <stdint.h>

extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void** sub_141441740(void** self, void** source /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        *self = v;
        self[1] = (void*)bnet_DeleteObject_09e30;
        return self;
    } catch (...) {
        throw;
    }
}
