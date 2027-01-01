// name: hkxAttributeHolder::~hkxAttributeHolder  // src: EXE (RTTI: slot 0 of hkxAttributeHolder's vtable, the deleting destructor)
// sub_140c486a0: conditional dispatch on flag bits of a2 (tls-backed virtual call with size from a1+8).
#include "types/hkxAttributeHolder.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" void hkxAttributeHolder_dtor_a1fb0(hkxAttributeHolder*);  // 140ca1fb0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkxAttributeHolder* sub_140c486a0(hkxAttributeHolder* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkxAttributeHolder_dtor_a1fb0(self);
    havok::FinishDelete(self, deleteFlags, 0x20);
    return self;
}
