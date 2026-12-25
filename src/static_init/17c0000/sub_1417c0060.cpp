// name: ReleaseGlobalSharedRef  // src: GUESS (confidence: medium) (decrements interlocked use count at +8 of global, then Destroy and weak-count DeleteThis on zero)
// sub_1417c0060: release the global shared-pointer control block DAT_1433d36b0 (use count at +8, weak count at +0xC).
#include <intrin.h>
namespace {
struct RefCountBase {
    virtual void Destroy();
    virtual void DeleteThis();
    long uses;
    long weaks;
};
}
extern "C" RefCountBase* DAT_1433d36b0;
extern "C" void sub_1417c0060() {
    RefCountBase* r = DAT_1433d36b0;
    if (r) {
        if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
            r->Destroy();
            if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) r->DeleteThis();
        }
    }
}
