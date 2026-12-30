// name: CheckEndReachedFunctorMapper::~CheckEndReachedFunctorMapper  // src: GUESS (confidence: medium) (resets vptr, conditionally releases scrap array, then calls base cleanup; destructor body)
// CheckEndReachedFunctorMapper cleanup: reset vptr, release scrap array if live, chain to base free.
#include "types/MovementAgentPathFollowerStandard.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411d27d0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411d27d0_self {
    unsigned char _pad_0[0x20];
    unsigned int entryCount;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1411d27d0_self) == 0x24, "Struct_1411d27d0_self layout");
}
struct ScrapArray;
extern "C" char DAT_141abe4b0[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void ICheckEndReachedFunctorMapper_dtor(void* a);  // 1412456c0

extern "C" void sub_1411d27d0(MovementAgentPathFollowerStandard* self) {
    try {
        (*(void**)self) = CheckEndReachedFunctorMapper_vftable;  // reset to this class's vtable
        if (self->movementState) {
            BSScrapArrayAllocator_Deallocate(&self->_refCount);
            ((Struct_1411d27d0_self*)self)->entryCount = 0;
        } else {
            BSTArrayBase_dtor_e0ca0(&((Struct_1411d27d0_self*)self)->entryCount);
        }
        ICheckEndReachedFunctorMapper_dtor(self);
    } catch (...) {
        throw;
    }
}
