// name: std::shared_ptr::ReleaseAndTest  // src: GUESS (confidence: medium) (shared_ptr-style "release and test": returns (ptr != 0) after dropping the control block ref ctrl = {vtbl; long uses @+8; long weaks @+0xc}; if)
// sub_141305bc0 -- shared_ptr-style "release and test": returns (ptr != 0) after dropping the control block ref
//   ctrl = {vtbl; long uses @+8; long weaks @+0xc}; if (--uses == 0) { vfn[0](ctrl) /*destroy*/; if (weaks-- == 1) vfn[1](ctrl) /*delete*/ }
// True extent 111 bytes (functions.csv truncates at the first ret).
#include <intrin.h>
namespace {
struct Ctrl {
    void** vt;
    volatile long uses;
    volatile long weaks;
};
struct SP {
    void* ptr;
    Ctrl* ctrl;
};
}
extern "C" bool sub_141305bc0(SP* p) {
    bool b = p->ptr != 0;
    Ctrl* c = p->ctrl;
    if (c) {
        if (_InterlockedDecrement(&c->uses) == 0) {
            ((void (*)(Ctrl*))c->vt[0])(c);
            if (_InterlockedExchangeAdd(&c->weaks, -1) == 1)
                ((void (*)(Ctrl*))c->vt[1])(c);
        }
    }
    return b;
}
