// name: bnet::SessionLogin::CallCompletion  // src: GUESS (confidence: low) (release cached ctrl ref from bnet::(unknown)::GetShared, then take-and-invoke holder at a2 (conditional on v4))
// sub_1413af5d0: release cached ctrl ref from sub_141305a60, then take-and-invoke holder at a2 (conditional on v4).
#include <intrin.h>

namespace {
// Struct_1413af5d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413af5d0_a1 {
    unsigned char _pad_0[0x140];
    unsigned char weakUser[0x8];  // 140  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413af5d0_a1) == 0x148, "Struct_1413af5d0_a1 layout");
}

struct Holder {
    void* obj;
    void* (*fn)(void*);
};

extern "C" void bnet_TaskList_AddTask(char* thisAdj, Holder* h);  // 141382d60
extern "C" void* bnet_unknown_GetShared(char* self, void* out);  // 141305a60

namespace {
struct Ctrl {
    void** vt;
    volatile long strong;
    volatile long weak;
};
struct SP {
    void* p;
    Ctrl* c;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413af5d0(Struct_1413af5d0_a1* thisAdj /* src: GUESS (medium) */, Holder* callbackHolder /* src: GUESS (medium) */) {
    SP sp;
    void* sharedObject = *(void**)bnet_unknown_GetShared((char*)&thisAdj->weakUser, &sp);
    Ctrl* c = sp.c;
    if (c) {
        if (_InterlockedExchangeAdd(&c->strong, -1) == 1) {
            ((void (*)(Ctrl*))c->vt[0])(c);
            if (_InterlockedExchangeAdd(&c->weak, -1) == 1)
                ((void (*)(Ctrl*))c->vt[1])(c);
        }
    }
    void* result;
    if (sharedObject) {
        Holder tmp = *callbackHolder;
        callbackHolder->obj = 0;
        callbackHolder->fn = 0;
        bnet_TaskList_AddTask((char*)thisAdj, &tmp);
        result = (void*)callbackHolder->fn;
        if (result)
            result = callbackHolder->fn(callbackHolder->obj);
        callbackHolder->obj = 0;
    } else {
        result = (void*)callbackHolder->fn;
        if (result)
            callbackHolder->fn(callbackHolder->obj);
        callbackHolder->obj = 0;
    }
    return result;
}
