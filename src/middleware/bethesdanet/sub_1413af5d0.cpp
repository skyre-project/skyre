// name: bnet::SessionLogin::CallCompletion  // src: GUESS (confidence: low) (release cached ctrl ref from bnet::(unknown)::GetShared, then take-and-invoke holder at a2 (conditional on v4))
// sub_1413af5d0: release cached ctrl ref from sub_141305a60, then take-and-invoke holder at a2 (conditional on v4).
#include <intrin.h>

namespace {
// Struct_1413af5d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413af5d0_a1 {
    unsigned char _pad_0[0x140];
    unsigned char unk140[0x8];  // 140  src: SHAPE (embedded object: address only)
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

extern "C" void* sub_1413af5d0(Struct_1413af5d0_a1* thisAdj /* src: GUESS (medium) */, Holder* a2) {
    SP sp;
    void* v4 = *(void**)bnet_unknown_GetShared((char*)&thisAdj->unk140, &sp);
    Ctrl* c = sp.c;
    if (c) {
        if (_InterlockedExchangeAdd(&c->strong, -1) == 1) {
            ((void (*)(Ctrl*))c->vt[0])(c);
            if (_InterlockedExchangeAdd(&c->weak, -1) == 1)
                ((void (*)(Ctrl*))c->vt[1])(c);
        }
    }
    void* result;
    if (v4) {
        Holder tmp = *a2;
        a2->obj = 0;
        a2->fn = 0;
        bnet_TaskList_AddTask((char*)thisAdj, &tmp);
        result = (void*)a2->fn;
        if (result)
            result = a2->fn(a2->obj);
        a2->obj = 0;
    } else {
        result = (void*)a2->fn;
        if (result)
            a2->fn(a2->obj);
        a2->obj = 0;
    }
    return result;
}
