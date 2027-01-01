// name: hkbCharacterSetup::~hkbCharacterSetup  // src: COMMONLIB (vtable slot 0x0: ~hkReferencedObject() override = default)
// sub_140b000d0: conditional init/teardown of a[0x0..] object via TLS-held dispatcher (vcall +0x10)
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkbCharacterSetup.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void** hkbCharacterSetup_dtor_ffd40(hkbCharacterSetup* self);  // 140affd40

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140b000d0(hkbCharacterSetup* self, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkbCharacterSetup_dtor_ffd40(self);
    havok::FinishDelete(self, deleteFlags, 0x58);
    return (char*)self;
}
