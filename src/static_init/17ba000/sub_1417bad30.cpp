// name: StaticDeinit_ReleaseGlobalRefObj  // src: GUESS (confidence: medium) (nulls-checks global DAT_1433595c0, decrements two refcounts, invokes vtable slots 0 and 1 on zero)
// Release global refcounted object DAT_1433595c0: drop +8 count -> vt[0]; drop +0xc count -> vt[1].
#include <intrin.h>
#include "public_slots.h"

namespace {
struct RefObjRel {
    void** vt;
    volatile long rc1;
    volatile long rc2;
};

extern "C" void* DAT_1433595c0;

}  // namespace
extern "C" void sub_1417bad30() {
    RefObjRel* p = (RefObjRel*)DAT_1433595c0;
    if (p) {
        if (_InterlockedExchangeAdd(&p->rc1, -1) == 1) {
            ((void (*)(void *))(*(const StdRefCountBase_vtbl**)p)->Destroy)(p);  // class: GUESS (confidence: low) (read, not recorded)
            if (_InterlockedExchangeAdd(&p->rc2, -1) == 1) {
                ((void (*)(void *))(*(const StdRefCountBase_vtbl**)p)->DeleteThis)(p);  // class: GUESS (confidence: low) (read, not recorded)
            }
        }
    }
}
