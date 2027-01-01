// name: hkpDisplayBindingData::~hkpDisplayBindingData  // src: EXE (RTTI: slot 0 of hkpDisplayBindingData's vtable, the deleting destructor)
#include "types/hkpDisplayBindingData.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkpDisplayBindingData_dtor_9bab0(hkpDisplayBindingData*);  // 140b9bab0

// Tags/dispatches object self via TLS-held handler (size-tagged virtual call), returns self.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpDisplayBindingData* sub_140b9c140(hkpDisplayBindingData* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkpDisplayBindingData_dtor_9bab0(self);
    havok::FinishDelete(self, flags, 0x30);
    return self;
}
