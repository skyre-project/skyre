// name: bhkThreadMemorySource::~bhkThreadMemorySource`adjustor{8}'  // src: COMMONLIB (vtable slot 0x0: ~IMemoryHeap() override = default)
// sub_1410e48f0: this-adjusting thunk (secondary base at +8) to the bhkThreadMemorySource deleting dtor sub_1410e4900.
#include "types/bhkThreadMemorySource.h"
#include "types/IMemoryHeap.h"
extern "C" bhkThreadMemorySource* bhkThreadMemorySource_dtor_e4900(char* self, unsigned int flags);  // 1410e4900

extern "C" bhkThreadMemorySource* sub_1410e48f0(IMemoryHeap* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (low) */) {
    return bhkThreadMemorySource_dtor_e4900((char*)self - 8, flags);
}
