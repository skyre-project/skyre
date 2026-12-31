// name: bnet::OwnedPointer::~OwnedPointer_141390f00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Releases a {handle, deleter} pair: calls deleter(handle) if set, then nulls the handle.
#include <stddef.h>

namespace {
struct HandlePair {
    void* handle;
    void (*deleter)(void*);
};

struct ClearOnExit {
    void** slot;
    __forceinline ~ClearOnExit() { *slot = 0; }
};
}

extern "C" void sub_141390f00(HandlePair* p) noexcept {
    ClearOnExit g{&p->handle};
    if (p->deleter)
        p->deleter(p->handle);
}
