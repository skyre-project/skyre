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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413abef0(char* object /* src: GUESS (low) */, Holder* callbackHolder /* src: GUESS (medium) */) {
    if (bnet_TokenUpgradeTask_HasUser(object - 0x18)) {
        Holder movedHolder;
        movedHolder.obj = callbackHolder->obj;
        movedHolder.fn = callbackHolder->fn;
        callbackHolder->obj = 0;
        callbackHolder->fn = 0;
        bnet_TaskList_AddTask(object, &movedHolder);
        ClearObj g{callbackHolder};
        if (callbackHolder->fn)
            return callbackHolder->fn(callbackHolder->obj);
        return 0;
    }
    ClearObj g{callbackHolder};
    if (callbackHolder->fn)
        return callbackHolder->fn(callbackHolder->obj);
    return 0;
}
