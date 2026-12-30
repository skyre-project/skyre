// name: ResetCursorAndFlush  // src: GUESS (confidence: low) (copies obj[0] into obj[1] cursor reset then tail-calls a helper on obj; callee unidentified)
#include "skd_ints.h"
// sub_14161f100: if a1->+0x58 non-null, call sub_1415c1c10(0x17), copy *p into p[1], tail-call sub_1415ee420(p,0,0,0).

namespace {
// Struct_14161f100_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161f100_self {
    unsigned char _pad_0[0x58];
    void* targetPage;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_14161f100_self) == 0x60, "Struct_14161f100_self layout");
}
extern "C" void SendMarketplaceEvent(unsigned int code /* src: GUESS (medium) (GetCodedResultList selector 0x17) */);  // 1415c1c10
extern "C" unsigned long long UIPageManager_NavigateToPage_ee420(const void* p /* src: GUESS (medium) (object whose [1] is reset) */, int a /* src: GUESS (low) */, long long /* unnamed in source */, char c /* src: GUESS (low) */);  // 1415ee420

extern "C" unsigned long long sub_14161f100(Struct_14161f100_self* self /* src: GUESS (medium) */) {
    u64 retval;  // src: GUESS (low) (uninitialised fallthrough return)
    if (self->targetPage) {
        SendMarketplaceEvent(0x17u);
        // reload after the call: the callee may have changed self+0x58
        void** obj = (void**)self->targetPage;  // src: GUESS (medium) (object at self+0x58)
        obj[1] = *obj;
        return UIPageManager_NavigateToPage_ee420(self->targetPage, 0, 0, 0);
    }
    return retval;  // src: GUESS (low)
}
