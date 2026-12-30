// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_14135d340  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// Move-construct a pointer-pair object: take *src into dst[0], null src, dst[1] = sub_141309e30; returns dst.
#include <windows.h>
#include <stdint.h>

extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

namespace {
struct MoveGuard {
    long long* src;
    ~MoveGuard() {}
};
}

extern "C" void** sub_14135d340(void** self, long long* source /* src: GUESS (high) */) {
    MoveGuard g = {source};
    long long v = *source;
    *source = 0;
    *self = (void*)v;
    self[1] = (void*)bnet_DeleteObject_09e30;
    return self;
}
