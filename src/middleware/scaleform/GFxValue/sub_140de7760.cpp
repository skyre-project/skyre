// name: ScopeFunctionTimer::~ScopeFunctionTimer  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.688, 1 matched callees agree; declared ScopeFunctionTimer::~ScopeFunctionTimer(void))
// sub_140de7760: if (obj->+8) sub_140dea9b0(obj->+8, obj->+0x10, obj->+0x14, sub_140df0ed0() - obj->[0]).
#include "skd_ints.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140de7760_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de7760_p {
    long long startTicks;                    // 00  src: GUESS (medium)
    void* statistics;                        // 08  src: GUESS (medium)
    unsigned int statId;                 // 10  src: GUESS (low)
    unsigned int unk14;                 // 14
};
static_assert(sizeof(Struct_140de7760_p) == 0x18, "Struct_140de7760_p layout");
}

extern "C" long long GTimer_GetProfileTicks();  // 140df0ed0
extern "C" void sub_140dea9b0(void*, unsigned int, unsigned int, long long);

extern "C" void sub_140de7760(Struct_140de7760_p* timer /* src: GUESS (low) */) {
    Struct_140de7760_p* p = timer;
    if (p->statistics) {
        s64 v = GTimer_GetProfileTicks();
        sub_140dea9b0(p->statistics, p->statId, p->unk14, v - p->startTicks);
    }
}
