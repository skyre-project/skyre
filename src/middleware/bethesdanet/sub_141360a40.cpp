// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_141360a40  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// Move-constructs a 16-byte {ptr, vtable} object from *a2 (source nulled); returns a1.
#include <windows.h>
extern "C" void bnet_DeleteObject_09e30();  // a code address (was DAT_141309e30, a zero data stub)

namespace {
struct MoveHolder {
    void* p;
    void* vt;
};

}  // namespace
extern "C" MoveHolder* sub_141360a40(MoveHolder* self, void** source /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        self->p = v;
        self->vt = (void*)(&bnet_DeleteObject_09e30);
    } catch (...) {
        throw;
    }
    return self;
}
