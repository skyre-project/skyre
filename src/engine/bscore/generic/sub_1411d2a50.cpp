// name: `anonymous namespace'::CheckEndReachedFunctorMapper::`scalar deleting destructor'  // src: FO4_PDB (order: between 1411d2870 and 1411d2ad0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 141, here 127)
// Scalar deleting dtor for CheckEndReachedFunctorMapper: resets vptr, tears down scrap array, optional sized delete.
#include "types/_A0xaf90dab6__CheckEndReachedFunctorMapper.h"
#include "global_names.h"  // global names

struct ScrapArray;
extern "C" char DAT_141abe4b0[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void ICheckEndReachedFunctorMapper_dtor(void* a);  // 1412456c0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0xaf90dab6__CheckEndReachedFunctorMapper* sub_1411d2a50(_A0xaf90dab6__CheckEndReachedFunctorMapper* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (medium) */) {
    _A0xaf90dab6__CheckEndReachedFunctorMapper* obj = (_A0xaf90dab6__CheckEndReachedFunctorMapper*)self;  // src: GUESS (medium)
    try {
        (*(void**)obj) = CheckEndReachedFunctorMapper_vftable;
        if (self->functors.data != nullptr) {
            // sub_140ce11f0 is BSScrapArray::Clear
            BSScrapArrayAllocator_Deallocate(&obj->unk08);  // src: GUESS (low)
            self->functors.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&obj->functors.size);
        ICheckEndReachedFunctorMapper_dtor(obj);  // src: GUESS (low)
        // bit 0 of the flags requests the sized delete
        if ((deleteFlags & 1) != 0)
            operator_delete_sized(obj, 0x28);
    } catch (...) {
        throw;
    }
    return (_A0xaf90dab6__CheckEndReachedFunctorMapper*)obj;  // src: GUESS (low)
}
