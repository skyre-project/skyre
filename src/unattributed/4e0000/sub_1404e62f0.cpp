// name: BSTArrayBase::ReserveToOwnerCapacity  // src: GUESS (confidence: low) (forwards a1+4 array to ReserveSlot with cap from *a1 and a stack allocator functor)
// Calls sub_140ce0a20 on the array at a1+4 with a stack BSTArrayAllocatorFunctor (cap = *a1 & 0x7FFFFFFF, arg 8).
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_141835d38[];

extern "C" unsigned sub_1404e62f0(unsigned* header /* src: GUESS (medium) */) {
    struct Fn {
        void* vt;
        unsigned* owner;
    } f;
    f.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_8_vftable;
    f.owner = header;
    try {
        // header[0] holds the owner capacity (high bit masked off); the array starts at header+4.
        return BSTArrayBase_AddUninitialized(header + 4, &f, *header & 0x7FFFFFFFu, 8);
    } catch (...) {
        throw;
    }
}
