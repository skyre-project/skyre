#include "types/GSemaphore.h"
#include "types/GVClass_141a3dc40.h"
#include "global_names.h"
// name: GSemaphore::GSemaphore  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.833, 3 matched callees agree; declared GSemaphore::GSemaphore(int,bool))
// sub_140d747d0: object init; sets vptrs at +0x0/+0x18, inits sub-objects at +0x28/+0x50, stores a2 at +0x20, zeroes +0x24, returns this.

namespace {
// Struct_140d747d0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d747d0_p {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* gSemaphoreVtbl;                        // 18  src: GUESS (medium)
    int maxValue;                          // 20  src: GUESS (low)
    int currentValue;                          // 24  src: GUESS (medium)
    long long valueMutex;                    // 28  src: GUESS (medium)
    unsigned char _pad_30[0x20];
    long long valueCondition;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d747d0_p) == 0x58, "Struct_140d747d0_p layout");
}
extern "C" void** GWaitable_ctor(void** self, char flag);  // 140d74900
extern "C" GVClass_141a3dc40* GMutex_ctor(long long* self, unsigned char a, unsigned char b);  // 140e13690
extern "C" long long* GWaitCondition_ctor(long long* out);  // 140e13960
extern "C" char DAT_141a2d400[];
extern "C" char DAT_141a2d418[];

extern "C" void* sub_140d747d0(GSemaphore* self, int maxValue, unsigned char multiWait) {
    Struct_140d747d0_p* p = (Struct_140d747d0_p*)self;
    GWaitable_ctor((void**)self, multiWait);
    p->vtbl = GSemaphore_vftable;
    p->gSemaphoreVtbl = GSemaphore_vftable_GAcquireInterface;
    GMutex_ctor(&p->valueMutex, 1, 0);
    GWaitCondition_ctor(&p->valueCondition);
    p->maxValue = maxValue;
    p->currentValue = 0;
    return p;
}
