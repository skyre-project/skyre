// name: std::weak_ptr::weak_ptr  // src: GUESS (confidence: high) (adds a weak share and gives the parameter's own share back)
// Makes a weak pointer from a shared one, which is the function's own.
#include "bnet_shared_ptr.h"

extern "C" msvc::SharedPointer* sub_141413240(msvc::SharedPointer* self, msvc::SharedPointer* shared) {
    *self = {};
    if (shared->count)
        _InterlockedIncrement(&shared->count->weaks);
    *self = *shared;
    if (shared->count)
        shared->count->Release();
    return self;
}
