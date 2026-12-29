// name: bnet::OwnedCallback::CallOnce  // src: GUESS (confidence: medium) (conditional take-and-invoke of a {obj, fn} holder; returns the callback's result)
// sub_1413abef0: conditional take-and-invoke of a {obj, fn} holder; returns the callback's result.
#include <intrin.h>
struct Holder {
    void* obj;
    void* (*fn)(void*);
};

extern "C" bool bnet_TokenUpgradeTask_HasUser(void* self);  // 1413aa5e0
extern "C" void bnet_TaskList_AddTask(char* thisAdj, Holder* h);  // 141382d60

namespace {
struct ClearObj {
    Holder* h;
    __forceinline ~ClearObj() { h->obj = 0; }
};
}

extern "C" void* sub_1413abef0(char* object /* src: GUESS (low) */, Holder* a2) {
    if (bnet_TokenUpgradeTask_HasUser(object - 0x18)) {
        Holder v5;
        v5.obj = a2->obj;
        v5.fn = a2->fn;
        a2->obj = 0;
        a2->fn = 0;
        bnet_TaskList_AddTask(object, &v5);
        ClearObj g{a2};
        if (a2->fn)
            return a2->fn(a2->obj);
        return 0;
    }
    ClearObj g{a2};
    if (a2->fn)
        return a2->fn(a2->obj);
    return 0;
}
