// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_14145fb10  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// sub_14145fb10: move-construct holder from *a2 (zeroing source), set a1[1] to ((char*)&sub_14145d000), return a1.
#include <windows.h>
extern "C" void bnet_DeleteObject_5d000();  // a code address (was DAT_14145d000, a zero data stub)
extern "C" void** sub_14145fb10(void** self, void** source /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        *self = v;
        self[1] = (void*)(&bnet_DeleteObject_5d000);
    } catch (...) {
        throw;
    }
    return self;
}
