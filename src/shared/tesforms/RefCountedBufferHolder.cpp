// RefCountedBufferHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RefCountedBufferHolder.h
#include "types/RefCountedBufferHolder.h"
// sub_140735130: if (*p) sub_140222700(*p); with a -2 EH frame (small thunk, try/rethrow).
namespace {
}
// Opaque_140735130_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140735130_obj;
extern "C" void ReleaseRefCountedBuffer(void* self) throw(...);

// sub_140735130  name: RefCountedBufferHolder::~RefCountedBufferHolder  // src: GUESS (confidence: medium) (calls ReleaseRefCountedBuffer for the held buffer, if any)
// sub_140735130: if (*p) sub_140222700(*p); with a -2 EH frame (small thunk, try/rethrow).
void RefCountedBufferHolder::Destruct_140735130() noexcept {
    SKD_FN(140735130);
    RefCountedBufferHolder* p = this;
    try {
        Opaque_140735130_obj* obj = (Opaque_140735130_obj*)p->unk00;  // src: GUESS (low)
        if (obj)
            ReleaseRefCountedBuffer(obj);
    } catch (...) {
        throw;
    }
}
