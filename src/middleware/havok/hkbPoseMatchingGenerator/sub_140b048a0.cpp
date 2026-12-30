// name: hkbPoseMatchingGenerator::Update  // src: COMMONLIB (vtable slot 0x5 of hkbPoseMatchingGenerator, declared by hkbPoseMatchingGenerator (CommonLib))
// sub_140b048a0: calls sub_140b04d20(a1,a2), then tail-calls sub_140b01990(a1,a2,a3).
#include "types/hkbPoseMatchingGenerator.h"
#include "types/hkbContext.h"
extern "C" void hkbPoseMatchingGenerator_updateInternal(void* a1, void* context, float);  // 140b04d20

extern "C" void* sub_140b048a0(hkbPoseMatchingGenerator* generator /* src: GUESS (high) */, hkbContext* context /* name src: FO4_PDB */, float timestep /* name src: FO4_PDB */) {
    hkbPoseMatchingGenerator_updateInternal(generator, context, timestep);
    return (void*)generator->update((char**)context, timestep);
}
