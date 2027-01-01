// name: hkbCharacterData::~hkbCharacterData  // src: COMMONLIB (vtable slot 0x0: ~hkReferencedObject() override = default)
// sub_140b00e60: flag-driven dispatch on `this` (calls sub_140b00d40, then sub_141177a80 or TLS-object vfunc +0x10), returns this.
#include "types/hkbCharacterData.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" void hkbCharacterData_dtor_00d40(hkbCharacterData*);  // 140b00d40

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b00e60(hkbCharacterData* self, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkbCharacterData_dtor_00d40(self);
    havok::FinishDelete(self, deleteFlags, 0xb0);
    return self;
}
