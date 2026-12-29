// name: TESWorldSpace::~TESWorldSpace`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~TESModel() override)
// Adjustor thunk (-0x30) forwarding to sub_140314930.
#include "types/TESWorldSpace.h"
#include "types/TESModel.h"
struct TESWorldSpace;
extern "C" TESWorldSpace* TESWorldSpace_dtor_14930(TESWorldSpace* self, char deleteFlags);  // 140314930

extern "C" TESWorldSpace* sub_14031484c(TESModel* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return TESWorldSpace_dtor_14930((TESWorldSpace*)((char*)subobject - 0x30), deleteFlags);
}
