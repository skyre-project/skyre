// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_1413b7a20  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// sub_1413b7a20: move-construct a pointer-holder from *a2 (nulls source), set vtable at +8, return dst.
#include <windows.h>
extern "C" void bnet_DeleteObject_09e30();  // a code address (was DAT_141309e30, a zero data stub)
extern "C" void** sub_1413b7a20(void** self, void** source);
extern "C" void** sub_1413b7a20(void** self, void** source /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        *self = v;
        self[1] = (void*)(&bnet_DeleteObject_09e30);
        return self;
    } catch (...) {
        throw;
    }
}
