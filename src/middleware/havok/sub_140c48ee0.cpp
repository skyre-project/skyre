// name: hkxSparselyAnimatedEnum::~hkxSparselyAnimatedEnum  // src: EXE (RTTI: slot 0 of hkxSparselyAnimatedEnum's vtable, the deleting destructor)
// sub_140c48ee0: release owned sub-object at +0x30, then conditional free/dispatch via TLS manager (flags a2).
#include "types/hkxSparselyAnimatedInt.h"
#include "types/hkxSparselyAnimatedEnum.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" void hkBaseObject_dtor_480e0(hkxSparselyAnimatedInt* self);  // 140c480e0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkxSparselyAnimatedEnum* sub_140c48ee0(hkxSparselyAnimatedEnum* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkxEnum* enumRef = self->enum_;
    if (enumRef)
        hkReferencedObject_RemoveReference(enumRef);
    self->enum_ = 0;
    hkBaseObject_dtor_480e0(self);
    havok::FinishDelete(self, deleteFlags, 0x38);
    return self;
}
