// name: ReleaseGlobalSharedControlBlock  // src: GUESS (confidence: low) (decrements refcount of global pointer, disposes at zero, then decrements weak count and destroys)
// sub_1417bd3f0: release the global refcounted control block (strong at +8 -> dispose vt[0], weak at +0xC -> destroy vt[1])
#include <windows.h>
#include <intrin.h>

namespace {
struct CB {
    virtual void dispose() = 0;
    virtual void destroy() = 0;
    volatile long rc;
    volatile long weak;
};
}

extern "C" CB* DAT_143359d88;

extern "C" void sub_1417bd3f0() {
    CB* p = DAT_143359d88;
    if (p) {
        if (_InterlockedExchangeAdd(&p->rc, -1) == 1) {
            p->dispose();
            if (_InterlockedExchangeAdd(&p->weak, -1) == 1)
                p->destroy();
        }
    }
}
