// name: hkaDefaultAnimationControlMapperData::~hkaDefaultAnimationControlMapperData  // src: EXE (RTTI: slot 0 of hkaDefaultAnimationControlMapperData's vtable, the deleting destructor)
// Reconstructed sub_140bf6910: flag-driven release/dispatch via TLS-held vtable object.
#include "types/hkaDefaultAnimationControlMapperData.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkaDefaultAnimationControlMapperData_dtor_f67b0(hkaDefaultAnimationControlMapperData* p);  // 140bf67b0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkaDefaultAnimationControlMapperData* sub_140bf6910(hkaDefaultAnimationControlMapperData* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkaDefaultAnimationControlMapperData_dtor_f67b0(self);
    havok::FinishDelete(self, deleteFlags, 0x48);
    return self;
}
