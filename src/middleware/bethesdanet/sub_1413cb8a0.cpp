// name: bnet::Account::VerifyAgeTask::HasUser  // src: GUESS (confidence: medium) (Predicate on a1+0x148 shared handle, releases handle ref on exit; returns bool)
// locals: src: GUESS (confidence: medium) (named from their use)
// Predicate on a1+0x148 shared handle, releases handle ref on exit; returns bool.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1413cb8a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413cb8a0_a1 {
    unsigned char _pad_0[0x148];
    unsigned char weakState[0x28];         // 148  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* request;                       // 170  src: GUESS (low)
};
static_assert(sizeof(Struct_1413cb8a0_a1) == 0x178, "Struct_1413cb8a0_a1 layout");
}

extern "C" void* bnet_unknown_GetShared(char* a, void* out);  // 141305a60
extern "C" void bnet_SharedState_IsFinished_AtOffset_0x40(char* a);  // 141308f30
extern "C" bool bnet_Task_IsFinished(char* a);  // 141382d00

namespace {
struct Ctrl {
    char* vt;
    volatile long use;
    volatile long weak;
};
struct SPRef {
    void* p;
    Ctrl* c;
    __forceinline ~SPRef() {
        if (c) {
            if (_InterlockedExchangeAdd(&c->use, -1) == 1) {
                (*(void (**)(void*))(*(char**)c))(c);
                if (_InterlockedExchangeAdd(&c->weak, -1) == 1)
                    (*(void (**)(void*))(*(char**)c + 8))(c);
            }
        }
    }
};
typedef unsigned char (*PredFn)(char*);
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1413cb8a0(Struct_1413cb8a0_a1* self /* src: GUESS (medium) */) {
    SPRef r;
    char* sharedState = *(char**)bnet_unknown_GetShared((char*)&self->weakState, &r);
    bool result = !reinterpret_cast<PredFn>(&bnet_SharedState_IsFinished_AtOffset_0x40)(sharedState) && bnet_Task_IsFinished((char*)self) && !self->request;
    return (unsigned int)(bool)(result);
}
