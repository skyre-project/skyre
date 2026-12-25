// name: MovementPlannerAgentNavmeshBounds::~MovementPlannerAgentNavmeshBounds  // src: GUESS (confidence: low) (conditionally frees self-owned array at +8 flag, zeroes count at +0x18, then tears down inner array)
// sub_14122eb10: if ([a1+8]) { sub_140ce11f0(a1); [a1+0x18]=0; } then sub_140ce0ca0(a1+0x18)
#include "types/MovementPlannerAgentNavmeshBounds.h"

namespace {
// Struct_14122eb10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14122eb10_self {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_14122eb10_self) == 0x1C, "Struct_14122eb10_self layout");
}

struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14122eb10(MovementPlannerAgentNavmeshBounds* self /* src: GUESS (high) */) {
    try {
        if (*(long long*)&static_cast<BSIntrusiveRefCounted&>(*self)) {
            BSScrapArrayAllocator_Deallocate(self);  // BSScrapArray::Clear on the owned array at +0
            ((Struct_14122eb10_self*)self)->unk18 = 0;  // slot at 0x18 is cleared when the flag at 0x8 is set
        }
        BSTArrayBase_dtor_e0ca0(&((Struct_14122eb10_self*)self)->unk18);  // tears down the inner array at +0x18
    } catch (...) {
        throw;
    }
}
