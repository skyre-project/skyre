// name: ReleaseSharedControlBlock  // src: GUESS (confidence: medium) (atomically decrements strong count at +8, disposes via vtable[0] on zero, then weak count and vtable)
#include "msvc_shared_ptr.h"
#include <intrin.h>
#include <windows.h>

extern "C" void sub_140575800(msvc::SharedPointer* self) {
    if (msvc::RefCount* count = self->count)
        count->Release();
}
