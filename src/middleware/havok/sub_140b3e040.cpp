// name: hkpMoppBvTreeShape::~hkpMoppBvTreeShape  // src: COMMONLIB (vtable slot 0x0: ~hkpMoppBvTreeShape() override)
#include "types/hkReferencedObject.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" void hkpMoppBvTreeShape_dtor_41370(long long);  // 140b41370

// Flag-dispatched object op: calls sub_140b41370, then sub_141177a80 or a TLS-vtable method.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140b3e040(hkReferencedObject* self, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkpMoppBvTreeShape_dtor_41370((long long)self);
    havok::FinishDelete(self, flags, 0x70);
    return (long long)self;
}
