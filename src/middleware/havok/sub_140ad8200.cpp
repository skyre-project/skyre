// name: hkbCharacter::~hkbCharacter  // src: COMMONLIB (vtable slot 0x0: ~hkbCharacter() override)
// sub_140ad8200: conditional TLS-dispatched release/dispatch helper on a1 with flag byte a2
#include "types/hkbCharacter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkbCharacter_dtor_d7500(hkbCharacter* self);  // 140ad7500

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbCharacter* sub_140ad8200(hkbCharacter* self, unsigned flags) throw(...) {
    hkbCharacter_dtor_d7500(self);
    havok::FinishDelete(self, flags, 0xa0);
    return self;
}
