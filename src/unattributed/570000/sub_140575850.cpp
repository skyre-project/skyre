// name: SharedPtr_Release  // src: GUESS (confidence: medium) (decrements strong count at ctrl+8, disposes on zero, then weak count at ctrl+0xC destroys the contro)
#include "msvc_shared_ptr.h"
#include <intrin.h>

extern "C" void sub_140575850(msvc::SharedPointer* self) {
    if (msvc::RefCount* count = self->count)
        count->Release();
}
