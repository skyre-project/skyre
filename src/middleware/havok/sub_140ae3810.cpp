// name: hkbFootIkModifier::~hkbFootIkModifier  // src: EXE (RTTI: slot 0 of hkbFootIkModifier's vtable, the deleting destructor)
// sub_140ae3810: scalar deleting destructor for 0x100-byte Havok object
#include "types/hkMemoryAllocator.h"
#include "types/hkbFootIkModifier.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"


extern "C" void** hkbFootIkModifier_dtor_0ad40(hkbFootIkModifier* self);  // 140b0ad40

extern "C" hkbFootIkModifier* sub_140ae3810(hkbFootIkModifier* self /* src: GUESS (high) */, unsigned flags) throw(...) {
    hkbFootIkModifier_dtor_0ad40(self);
    havok::FinishDelete(self, flags, 0x100);
    return self;
}
