// name: hkpPhysicsData::~hkpPhysicsData  // src: EXE (RTTI: slot 0 of hkpPhysicsData's vtable, the deleting destructor)
// sub_140b9c300: dispatch a1 through TLS-held vtable slot 0xB+0x10 with a size (0x28 if 0xFFFF), or sub_141177a80 for flag 4.
#include "types/hkpPhysicsData.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" void hkpPhysicsData_dtor_a1a90(hkpPhysicsData*);  // 140ba1a90

extern "C" hkpPhysicsData* sub_140b9c300(hkpPhysicsData* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkpPhysicsData_dtor_a1a90(self);
    havok::FinishDelete(self, flags, 0x28);
    return self;
}
