// name: hkpSampledHeightFieldShape::~hkpSampledHeightFieldShape  // src: EXE (RTTI: slot 0 of hkpSampledHeightFieldShape's vtable, the deleting destructor)
// sub_140b3f4a0: flag-driven dispatch via TLS-held object vtable (+0x10) or sub_141177a80.
#include "types/hkpSampledHeightFieldShape.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkBaseObject_dtor_46df0(void** a);  // 140b46df0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpSampledHeightFieldShape* sub_140b3f4a0(hkpSampledHeightFieldShape* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkBaseObject_dtor_46df0((void**)self);
    havok::FinishDelete(self, flags, 0x70);
    return self;
}
