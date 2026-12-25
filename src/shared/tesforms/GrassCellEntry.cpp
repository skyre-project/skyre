// GrassCellEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GrassCellEntry.h
#include "types/GrassCellEntry.h"
#include "ref_release.h"
#include <intrin.h>
// Opaque_1402b7730_refObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402b7730_refObj;
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSFixedString_Release(void*);  // 140eb1100
namespace {
// Drops one reference; at zero, calls the object's slot-1 destructor/free.
__forceinline void rel(long long* refObj /* src: GUESS (medium) */) {
    refs::Release((NiRefObject*)refObj);
}
}

// sub_1402b7730  name: GrassCellEntry::~GrassCellEntry  // src: GUESS (confidence: low) (dtor body releasing refcounted +0x10, tearing down two arrays, chaining to base dtor at +8; caller i)
// sub_1402b7730 -- dtor body: release a ref-counted member (+0x10), tear down two small arrays (+0x30/+0x40, +0x18/+0x28),
// release the member again, then chain to the base-part dtor at +8.
void GrassCellEntry::Destruct() {
    SKD_FN(1402b7730);
    Opaque_1402b7730_refObj* refObj = (Opaque_1402b7730_refObj*)this->data;  // src: GUESS (medium)
    if (refObj) {
        this->data = 0;
        rel((long long*)refObj);
    }
    if (this->next != 0) {
        BSTArrayHeapAllocator_Deallocate(&this->next);
        this->flags = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->flags);
    BSTArrayHeapAllocator_dtor(&this->next);
    if (this->owner != 0) {
        BSTArrayHeapAllocator_Deallocate(&this->owner);
        this->count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->count);
    BSTArrayHeapAllocator_dtor(&this->owner);
    refObj = (Opaque_1402b7730_refObj*)this->data;
    if (refObj) rel((long long*)refObj);
    BSFixedString_Release(&this->unk08);
}
