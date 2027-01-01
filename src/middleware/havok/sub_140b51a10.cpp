// name: hkpCachingShapePhantom::~hkpCachingShapePhantom  // src: COMMONLIB (vtable slot 0x0: ~hkpCachingShapePhantom() override)
// sub_140b51a10: flag-gated dispatch on this+8 size word via TLS object vtable slot 2
#include "types/hkMemoryAllocator.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkpCachingShapePhantom_dtor_660e0(void*, char);  // 140b660e0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b51a10(hkReferencedObject* self, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkpCachingShapePhantom_dtor_660e0(self, flags);
    havok::FinishDelete(self, flags, 0x1c0);
    return self;
}
