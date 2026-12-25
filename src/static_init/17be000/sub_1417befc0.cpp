// name: AtExit_ReleaseSharedPtr_14335a2f8  // src: GUESS (confidence: high) (exit handler: gives up a global std::shared_ptr (use count, then weak count))
// sub_1417befc0: release the global shared-pointer control block DAT_14335a2f8 (use count at +8, weak count at +0xC).
#include <intrin.h>
namespace {
struct RefCountBase {
    virtual void Destroy();
    virtual void DeleteThis();
    long uses;
    long weaks;
};
}
extern "C" RefCountBase* DAT_14335a2f8;
extern "C" void sub_1417befc0() {
    RefCountBase* r = DAT_14335a2f8;
    if (r) {
        if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
            r->Destroy();
            if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) r->DeleteThis();
        }
    }
}
