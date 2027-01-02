// name: hkpPoweredChainMapper::getMotors  // src: HAVOK_SDK (similar code, object vote 0.849, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpPoweredChainMapper::getMotors(int,int,hkArray<hkpConstraintMotor *,hkContainerHeapAllocator> &))
// Collects the motors of one link: one link can be driven by several chains at once.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_object.h"
#include "types/hkpPoweredChainData.h"
#include "types/hkpPoweredChainData__ConstraintInfo.h"
#include "types/hkpPoweredChainMapper.h"
#include "types/hkpPoweredChainMapper__LinkInfo.h"
#include "types/hkpPoweredChainMapper__Target.h"

extern "C" void sub_140ba5420(const hkpPoweredChainMapper* self, int linkIndex, int motorIndex, clib::hkArrayOf<hkpConstraintMotor*>* motors) {
    const hkpPoweredChainMapper__LinkInfo& link = self->links.items[linkIndex];
    for (int i = 0; i < link.numTargets; ++i) {
        const hkpPoweredChainMapper__Target& target = self->targets.items[link.firstTargetIdx + i];
        hkpConstraintMotor* motor = target.chain->infos.items[target.infoIndex].motors[motorIndex];
        if (motor) havok::PushBack(*motors, motor);
    }
}
