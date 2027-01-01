// name: ReleaseRefcountedPair  // src: GUESS (confidence: low) (releases two refcounted pointers from one struct via interlocked decrement and vtable dispose; no ca)
#include "types/NiRefObject.h"
#include <intrin.h>
// Release two refcounted pointers held in a1[0]/a1[1] (control block at +0x20, rc at +8, dispose via vtbl[1]).
struct Ctl {
    void** vt;
    volatile long rc;
};
struct Pair {
    char* p0;
    char* p1;
};

namespace {
__forceinline void rel_ctl(char* obj /* src: GUESS (medium) */) {
    if (!obj) return;
    Ctl* c = (Ctl*)(obj + 0x20);
    unsigned remaining = (unsigned)_InterlockedExchangeAdd(&c->rc, -1) - 1;  // src: GUESS (medium)
    if ((remaining & 0x3FF) == 0)
        ((NiRefObject*)c)->DeleteThis();
}

}  // namespace
extern "C" void sub_140408600(Pair* pair /* src: GUESS (medium) */) noexcept {
    rel_ctl(pair->p1);
    rel_ctl(pair->p0);
}
