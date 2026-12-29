// name: bnet_std::Functional::CopyableCallable::Copy_WithSharedPtr_141394a80  // src: GUESS (confidence: medium) (invokes bnet_std::Functional::Functional with a ref-counted handle copy and transfers the returned deleter pair to out)
// sub_141394a80: invokes sub_14138c050 with a ref-counted handle copy and transfers the returned deleter pair to out.
#include <intrin.h>

extern "C" void** bnet_std_Functional_ctor_8c050(void** self, void** a2, void** out, unsigned long long a4);  // 14138c050

namespace {
struct RefCtrl {
    void** vtbl;
    int pad;
    volatile long count;
};

struct Shared {
    void* ptr;
    RefCtrl* ctrl;
    ~Shared() {
        if (ctrl && _InterlockedExchangeAdd(&ctrl->count, -1) == 1) {
            (*(void (**)(RefCtrl*))((char*)ctrl->vtbl + 8))(ctrl);
        }
    }
};

struct Unique {
    void* ptr;
    void (*del)(void*);
    ~Unique() {
        if (del)
            del(ptr);
        ptr = nullptr;
    }
};
}

extern "C" void** sub_141394a80(void** a1, void** out /* src: GUESS (medium) */, void** buffer /* src: GUESS (low) */, unsigned long long room /* src: GUESS (medium) */) {
    RefCtrl* c = (RefCtrl*)a1[2];
    if (c) {
        _InterlockedIncrement(&c->count);
        c = (RefCtrl*)a1[2];
    }
    Shared sh{a1[1], c};
    Unique uq;
    void** res = bnet_std_Functional_ctor_8c050((void**)&uq, (void**)&sh, buffer, room);
    out[0] = res[0];
    out[1] = res[1];
    res[0] = nullptr;
    res[1] = nullptr;
    return out;
}
