// name: bnet::Telemetry::EventOperation::Send  // src: GUESS (confidence: low) (when the network is there, starts the request for the operation's event and stores the result)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_14130e670_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130e670_b {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x48];          // 08  src: SHAPE (embedded object: address only)
    void* unk50;                        // 50
};
static_assert(sizeof(Struct_14130e670_b) == 0x58, "Struct_14130e670_b layout");
}

namespace {
// Struct_14130e670_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130e670_p {
    unsigned char _pad_0[0x1A70];
    char* service;  // 1A70  src: GUESS (medium)
    unsigned char _pad_1A78[0x9AF9];
    unsigned char isStopping;  // B571  src: GUESS (low)
    unsigned char _pad_B572[0x6];
};
static_assert(sizeof(Struct_14130e670_p) == 0xB578, "Struct_14130e670_p layout");
}

namespace {
// Struct_14130e670_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130e670_r {
    unsigned char _pad_0[0x160];
    float progress;                       // 160  src: GUESS (medium)
    float progressStep;                       // 164  src: GUESS (medium)
};
static_assert(sizeof(Struct_14130e670_r) == 0x168, "Struct_14130e670_r layout");
}

namespace {
// Struct_14130e670_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130e670_self {
    unsigned char _pad_0[0x8];
    char* tracker;                        // 08  src: GUESS (low)
    unsigned char userRef[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14130e670_self) == 0x18, "Struct_14130e670_self layout");
}
// Conditional release of a refcounted ref from a[0x8] plus float accumulate on the owner at +0x160/+0x164.
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void MoveStringUnderLock(void*, void*);  // 1413091c0
extern "C" void** std_shared_ptr_shared_ptr_FromAt18(void*, void*);  // 141305a30

extern "C" unsigned long long sub_14130e670(Struct_14130e670_self* self /* src: GUESS (medium) */, Struct_14130e670_b* b) {
    struct Out {
        long long v7;
        volatile long* v8;
    } loc;
    Struct_14130e670_p* p = (Struct_14130e670_p*)bnet_GetGlobalContext();
    p = (Struct_14130e670_p*)p->service;
    if (!p->isStopping && !b->unk50) {
        void** user = std_shared_ptr_shared_ptr_FromAt18(&self->userRef, &loc);
        MoveStringUnderLock(*user, &b->unk08);
        volatile long* controlBlock = loc.v8;
        if (controlBlock) {
            if (_InterlockedExchangeAdd(controlBlock + 2, -1) == 1) {
                void* obj = (void*)controlBlock;
                (*(void (**)(void*))(*(char**)obj))(obj);
                if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1)
                    (*(void (**)(void*))(*(char**)obj + 8))(obj);
            }
        }
    }
    _InterlockedExchangeAdd((volatile long*)(self->tracker + 0x168), -1);
    Struct_14130e670_r* r = (Struct_14130e670_r*)self->tracker;
    r->progress = r->progressStep + r->progress;
    return (unsigned long long)self->tracker;
}
