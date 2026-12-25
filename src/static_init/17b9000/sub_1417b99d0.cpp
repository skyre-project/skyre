// name: ReleaseGlobalSharedPtr  // src: GUESS (confidence: medium) (decrements use count of global DAT_1433591e0 via interlocked add, destroys object at zero, then drop)
// sub_1417b99d0: release the global shared-pointer control block DAT_1433591e0 (use count at +8, weak count at +0xC).
#include <intrin.h>
namespace {
struct RefCountBase {
    virtual void Destroy();
    virtual void DeleteThis();
    long uses;
    long weaks;
};
}
extern "C" RefCountBase* DAT_1433591e0;
extern "C" void sub_1417b99d0() {
    RefCountBase* r = DAT_1433591e0;
    if (r) {
        if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
            r->Destroy();
            if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) r->DeleteThis();
        }
    }
}
