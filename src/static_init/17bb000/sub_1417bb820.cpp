// name: ReleaseGlobalRefCountBlock  // src: GUESS (confidence: medium) (atomically decrements uses/weaks of global control block, then calls Destroy and DeleteThis)
// sub_1417bb820: release std::_Ref_count_base at DAT_1433597d0
#include <intrin.h>

namespace {
struct RefCountBase {
    virtual void Destroy() = 0;
    virtual void DeleteThis() = 0;
    volatile long uses;
    volatile long weaks;
};
}

extern "C" RefCountBase* DAT_1433597d0;

extern "C" void sub_1417bb820(void) {
    RefCountBase* p = DAT_1433597d0;
    if (p) {
        if (_InterlockedExchangeAdd(&p->uses, -1) == 1) {
            p->Destroy();
            if (_InterlockedExchangeAdd(&p->weaks, -1) == 1) {
                p->DeleteThis();
            }
        }
    }
}
