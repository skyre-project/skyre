// name: ReleaseGlobalSharedPtr  // src: GUESS (confidence: medium) (decrements use count of global DAT_143359750, destroys on zero, then releases weak count)
// sub_1417bb5a0: release the global shared-pointer control block DAT_143359750 (use count at +8, weak count at +0xC).
#include <intrin.h>
namespace {
struct RefCountBase {
    virtual void Destroy();
    virtual void DeleteThis();
    long uses;
    long weaks;
};
}
extern "C" RefCountBase* DAT_143359750;
extern "C" void sub_1417bb5a0() {
    RefCountBase* r = DAT_143359750;
    if (r) {
        if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
            r->Destroy();
            if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) r->DeleteThis();
        }
    }
}
