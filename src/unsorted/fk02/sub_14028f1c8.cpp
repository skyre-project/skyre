// name: TESSoulGem::~TESSoulGem`adjustor{208}'  // src: COMMONLIB (vtable slot 0x0: ~BGSPickupPutdownSounds() override)
// Adjustor thunk subtracting 0xD0 from this and tail-calling sub_14028f1e0.
#include "types/TESSoulGem.h"
#include "types/BGSPickupPutdownSounds.h"
struct TESSoulGem;

extern "C" TESSoulGem* TESSoulGem_dtor_8f1e0(TESSoulGem* a1_, char flags);  // 14028f1e0

extern "C" TESSoulGem* sub_14028f1c8(BGSPickupPutdownSounds* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return TESSoulGem_dtor_8f1e0((TESSoulGem*)((char*)subobject - 0xD0), deleteFlags);
}
