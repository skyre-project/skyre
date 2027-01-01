// name: hkbCharacterStringData::~hkbCharacterStringData  // src: COMMONLIB (vtable slot 0x0: ~hkReferencedObject() override = default)
// sub_140ae2360: flag-driven object release/reset; if bit0 set, optionally clears via sub_141177a80 or dispatches a vtable op on the TLS-held object.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbCharacterStringData.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" void hkbCharacterStringData_ReleaseMembers(hkbCharacterStringData*);  // 140ae05c0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140ae2360(hkbCharacterStringData* self, unsigned deleteFlags) throw(...) {
    hkbCharacterStringData_ReleaseMembers(self);
    havok::FinishDelete(self, deleteFlags, 0xc0);
    return ((__int64)self);
}
