// name: bnet::Account::IsUserKnown  // src: GUESS (confidence: low) (call getter into {key, obj}; return key != DAT_1433514a0 after releasing obj refs)
#include <intrin.h>
// sub_1412905c0: call getter into {key, obj}; return key != DAT_1433514a0 after releasing obj refs.
#include <windows.h>

struct Out {
    unsigned long long first;
    void* second;
};
struct Obj {
    void** vt;
    volatile long rc;
    volatile long wk;
};

extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" unsigned long long DAT_1433514a0;

extern "C" bool sub_1412905c0(unsigned long long key /* src: GUESS (medium) */) {
    Out o;
    bnet_UserRegistry_Find(&o, key);
    Obj* p = (Obj*)o.second;
    bool r = o.first != DAT_1433514a0;
    if (!p)
        return r;
    if (_InterlockedDecrement(&p->rc) == 0) {
        ((void (*)(void*))p->vt[0])(p);
        if (_InterlockedExchangeAdd(&p->wk, -1) == 1)
            ((void (*)(void*))p->vt[1])(p);
    }
    return r;
}
