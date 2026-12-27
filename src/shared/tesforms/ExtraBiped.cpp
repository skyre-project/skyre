// ExtraBiped: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraBiped.h
#include "types/ExtraBiped.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BipedAnim;
extern "C" void BipedAnim_dtor(BipedAnim* self);  // 140217d30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14018ee40  name: ExtraBiped::~ExtraBiped  // src: COMMONLIB (vtable slot 0x0: ~ExtraBiped() override)
ExtraBiped* ExtraBiped::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14018ee40);
    volatile long* refPtr = (volatile long*)this->biped;  // src: GUESS (medium) refcounted object at +0x10
    if (refPtr && _InterlockedExchangeAdd(refPtr, -1) == 1) {
        BipedAnim_dtor((BipedAnim*)refPtr);
        operator_delete_sized((void*)refPtr, 0x2778);
    }
    *(void**)this = BSExtraData_vftable;
    if (freeFlags & 1)
        operator_delete_sized(this, 0x18);
    return this;
}
