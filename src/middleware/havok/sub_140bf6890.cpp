// name: hkaDefaultAnimationControl::~hkaDefaultAnimationControl  // src: COMMONLIB (vtable slot 0x0: ~hkaDefaultAnimationControl() override)
// sub_140bf6890: flag-driven dispatch on a TLS-held object; returns its first argument.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkaDefaultAnimationControl_dtor_f5e50(void* self);  // 140bf5e50

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140bf6890(__int64 self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkReferencedObject* const self_ = (hkReferencedObject*)self;
    hkaDefaultAnimationControl_dtor_f5e50((void*)self);
    havok::FinishDelete((void*)self, deleteFlags, 0xc0);
    return self;
}
