// name: hkJobQueueHwSetup::hkJobQueueHwSetup  // src: HAVOK_SDK (between matched neighbours of the same object 0.882, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkJobQueueHwSetup::hkJobQueueHwSetup(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bf84e0: init record (flags/state fields), call sub_140ab37d0 for +0xC value, return self
#include "types/hkJobQueueHwSetup.h"

extern "C" void hkGetHardwareInfo(unsigned* out);  // 140ab37d0

extern "C" void* sub_140bf84e0(hkJobQueueHwSetup* self) {
    hkJobQueueHwSetup* p = self;
    unsigned unk0C;
    p->threadIdsSharingCaches.data = 0;
    p->threadIdsSharingCaches.size = 0;
    p->threadIdsSharingCaches.capacityAndFlags = 0x80000000u;
    p->cellRules = 1;
    hkGetHardwareInfo(&unk0C);
    p->numCpuThreads = unk0C;
    p->spuSchedulePolicy = 0;
    p->noSpu = 1;
    return self;
}
