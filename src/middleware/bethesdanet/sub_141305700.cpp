// name: bnet::SharedOperation::GetSession  // src: GUESS (confidence: low) (returns a copy of the shared pointer at +8)
// Returns another share of the object that this one holds.
#include "bnet_shared_ptr.h"

struct SessionOwner {
    const void* vtbl;                   // 00
    msvc::SharedPointer session;        // 08
};

extern "C" msvc::SharedPointer* sub_141305700(const SessionOwner* self, msvc::SharedPointer* result) {
    bnet::CopyShared(result, &self->session);
    return result;
}
