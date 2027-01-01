// name: hkMemoryResourceContainer::~hkMemoryResourceContainer  // src: EXE (RTTI: slot 0 of hkMemoryResourceContainer's vtable, the deleting destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b33f00: flag-driven dispatch on a1 via TLS object vtable slot +0x10; returns a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryResourceContainer.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkMemoryResourceContainer_dtor_33280(hkMemoryResourceContainer*, unsigned);  // 140b33280

extern "C" hkMemoryResourceContainer* sub_140b33f00(hkMemoryResourceContainer* self, unsigned flags) throw(...) {
    hkMemoryResourceContainer_dtor_33280(self, flags);
    havok::FinishDelete(self, flags, 0x40);
    return self;
}
