// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_14135fb80  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// Move-construct a {ptr, vtable} holder from *src (nulling src), returns this.
#include <windows.h>
namespace {
struct MvHolder {
    void* p;
    void* vt;
};
struct MvGuard {
    ~MvGuard() {}
};
}
extern "C" void bnet_DeleteObject_09e30();  // a code address (was DAT_141309e30, a zero data stub)
extern "C" MvHolder* sub_14135fb80(MvHolder* self, long long* source /* src: GUESS (high) */) {
    MvGuard g;
    long long v = *source;
    *source = 0;
    self->p = (void*)v;
    self->vt = (void*)(&bnet_DeleteObject_09e30);
    return self;
}
