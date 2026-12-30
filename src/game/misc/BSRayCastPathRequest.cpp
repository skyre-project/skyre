// BSRayCastPathRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSRayCastPathRequest.h
#include "types/BSRayCastPathRequest.h"
#include "polymorphic_object.h"
#include <intrin.h>
#include "types/BSPathingSearchRayCast.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
namespace {
// Struct_1408e3420_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e3420_owner {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);
extern "C" void BSTArrayHeapAllocator_dtor(void* self);
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);

// sub_1408e3420  name: BSRayCastPathRequest::~BSRayCastPathRequest  // src: FO4_PDB (order: between 1408e16b0 and 1408e3810; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 114, here 141)
void BSRayCastPathRequest::Destruct() {
    SKD_FN(1408e3420);
    BSPathingSearchRayCast* self = (BSPathingSearchRayCast*)this;
    try {
        if (*(void**)&self->type) {
            BSTArrayHeapAllocator_Deallocate((void**)&self->type);
            *(unsigned int*)&self->boundsMax.x = 0;
            BSTArrayBase_dtor_e0ca0(&self->boundsMax.x);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->boundsMax.x);
        }
        BSTArrayHeapAllocator_dtor(&self->type);
        BSPathingLocation_dtor_b6ab0(&self->goalLocationLocationZ);
        BSPathingLocation_dtor_b6ab0(&self->startLocation[8]);
        Struct_1408e3420_owner* owner = (Struct_1408e3420_owner*)*(char**)&self->startLocation;  // held self at +8; class not known (src: GUESS (low))
        if (owner) {
            long prevRefCount = _InterlockedExchangeAdd((volatile long*)&owner->refCount, -1);  // refcount value before decrement (src: GUESS (medium))
            if (prevRefCount == 1) {
                ((PolymorphicObject*)owner)->DeletingDtor(1);  // last ref: destroy via vtbl slot 0
            }
        }
    } catch (...) {
        throw;
    }
}
