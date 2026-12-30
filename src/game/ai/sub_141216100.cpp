// name: MovementControllerAI::Activate<MovementControllerAI::ActiveArbiterSmartPtr>  // src: FO4_PDB (order: between 1412160e0 and 141216be0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 27, here 27)
// sub_141216100: clear low tag bit of *a1, call vfunc[+0x30] on the object, return 1.
#include "types/MovementArbiter.h"
#include <stdint.h>

namespace {
// Struct_141216100_tagged_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141216100_tagged_ptr {
    void* arbiter;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141216100_tagged_ptr) == 0x8, "Struct_141216100_tagged_ptr layout");
}

extern "C" int sub_141216100(Struct_141216100_tagged_ptr* tagged_ptr /* src: GUESS (medium) */) {
    // Low bit of the stored pointer is a tag flag; mask it off before use.
    MovementArbiter* obj = (MovementArbiter*)((uintptr_t)tagged_ptr->arbiter & ~(uintptr_t)1);  // src: GUESS (medium)
    obj->Activate();
    return 1;
}
