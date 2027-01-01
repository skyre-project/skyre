// name: hkpGroupFilter::~hkpGroupFilter  // src: EXE (RTTI: slot 0 of hkpGroupFilter's vtable, the deleting destructor)
// sub_140b3c530: flag-gated dispatch via TLS object vtable slot 0x10 (or sub_141177a80 when bit 2 set)
#include "types/hkpGroupFilter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char* hkpRayCollidableFilter_dtor_3c0d0(char* a);  // 140b3c0d0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpGroupFilter* sub_140b3c530(hkpGroupFilter* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkpRayCollidableFilter_dtor_3c0d0((char*)self);
    havok::FinishDelete(self, flags, 0x110);
    return self;
}
