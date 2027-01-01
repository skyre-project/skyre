// name: hkpHingeLimitsData::~hkpHingeLimitsData  // src: EXE (RTTI: slot 0 of hkpHingeLimitsData's vtable, the deleting destructor)
#include "types/hkpHingeLimitsData.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpHingeLimitsData* sub_140b51fe0(hkpHingeLimitsData* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0xb0);
    return self;
}
