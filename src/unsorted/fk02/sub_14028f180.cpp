// name: TESSoulGem::~TESSoulGem`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// Virtual adjustor thunk (-0x40) forwarding to sub_14028f1e0
#include "types/TESSoulGem.h"
#include "types/TESModelTextureSwap.h"
struct TESSoulGem;
extern "C" TESSoulGem* TESSoulGem_dtor_8f1e0(TESSoulGem* a1_, char flags);  // 14028f1e0

extern "C" TESSoulGem* sub_14028f180(TESModelTextureSwap* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return TESSoulGem_dtor_8f1e0((TESSoulGem*)((char*)subobject - 0x40), deleteFlags);
}
