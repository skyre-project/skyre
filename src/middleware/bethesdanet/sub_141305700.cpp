// name: bnet::SharedOperation::GetUser  // src: GUESS (confidence: medium) (copies the shared pointer at +8; the caller asks that object for its session, as one asks a User)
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
