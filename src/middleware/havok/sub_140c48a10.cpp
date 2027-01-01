// name: hkxMaterial::~hkxMaterial  // src: EXE (RTTI: slot 0 of hkxMaterial's vtable, the deleting destructor)
#include "types/hkxMaterial.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" void hkxMaterial_dtor_a2ff0(hkxMaterial*);  // 140ca2ff0

// Flag-dispatched release/route of object self via TLS-held manager vtable slot +0x10.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkxMaterial* sub_140c48a10(hkxMaterial* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkxMaterial_dtor_a2ff0(self);
    havok::FinishDelete(self, deleteFlags, 0xb0);
    return self;
}
