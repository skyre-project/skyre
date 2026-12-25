// name: TESSoulGem::~TESSoulGem`adjustor{168}'  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// Adjustor thunk (-0xA8) to sub_14028f1e0
#include "types/TESSoulGem.h"
#include "types/BGSDestructibleObjectForm.h"
struct TESSoulGem;
extern "C" TESSoulGem* TESSoulGem_dtor_8f1e0(TESSoulGem* a1_, char a2);  // 14028f1e0

extern "C" TESSoulGem* sub_14028f1b0(BGSDestructibleObjectForm* a1, char a2) {
    return TESSoulGem_dtor_8f1e0((TESSoulGem*)((char*)a1 - 0xA8), a2);
}
