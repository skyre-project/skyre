// name: std::shared_ptr::~shared_ptr_1412d1b40  // src: GUESS (confidence: high) (drops the reference and destroys the object and the count block with the last one)
// sub_1412d1b40: release a refcounted ptr at a1+8 (strong count +8, weak +0xC; vtbl[0]=dispose, vtbl[1]=delete)
#include "msvc_shared_ptr.h"
#include <intrin.h>

extern "C" void sub_1412d1b40(msvc::SharedPointer* self) {
    if (msvc::RefCount* count = self->count)
        count->Release();
}
