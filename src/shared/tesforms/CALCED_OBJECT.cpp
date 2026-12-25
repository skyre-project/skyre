// CALCED_OBJECT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CALCED_OBJECT.h
#include "types/CALCED_OBJECT.h"
// sub_1401de2d0: if (a1->+8) { sub_140ce11f0(a1); *(int*)(a1+0x18)=0; } then sub_140ce0ca0(a1+0x18)
namespace {
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);

// sub_1401de2d0  name: CALCED_OBJECT::~CALCED_OBJECT  // src: FO4_PDB (??1CALCED_OBJECT@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 5.3)
// sub_1401de2d0: if (a1->+8) { sub_140ce11f0(a1); *(int*)(a1+0x18)=0; } then sub_140ce0ca0(a1+0x18)
void CALCED_OBJECT::Destruct_1401de2d0() {
    SKD_FN(1401de2d0);
    CALCED_OBJECT* self /* src: GUESS (medium) */ = this;
    try {
        // Clear the count only when the array at +8 is populated.
        if (self->unk08) {
            BSScrapArrayAllocator_Deallocate(self);
            self->unk18 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->unk18);
    } catch (...) {
        throw;
    }
}
