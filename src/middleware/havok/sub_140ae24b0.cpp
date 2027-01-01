// name: hkbClipTriggerArray::~hkbClipTriggerArray  // src: COMMONLIB (vtable slot 0x0: ~hkbClipTriggerArray() override)
// sub_140ae24b0: flag-gated dispatch via TLS object's vtable slot 2 (returns a1)
#include "types/hkMemoryAllocator.h"
#include "types/hkbClipTriggerArray.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkbClipTriggerArray_dtor_e09b0(hkbClipTriggerArray*);  // 140ae09b0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ae24b0(hkbClipTriggerArray* self, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkbClipTriggerArray_dtor_e09b0(self);
    havok::FinishDelete(self, deleteFlags, 0x20);
    return self;
}
