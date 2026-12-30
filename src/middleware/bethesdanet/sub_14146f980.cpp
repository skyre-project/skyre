// name: BethesdaNetRequest::Send  // src: GUESS (confidence: low) (slot 6 of vtable off_141B1DC68; locks a weak target, builds a callback functor and starts a request through sub_141389f30)
// sub_14146f980: locks the weakly held target; if it is gone, reports error 0x3000000000002 through vtable slot 5. Otherwise it starts
// a request with a callback bound to this object, keeps the returned request id and moves the request's link node into this object.
#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// ControlBlock_14146f980: shared-count block of the weakly held target; src: SHAPE (uses/weaks counters, destroy/delete slots)
struct Struct_14146f980_ctrlVtbl {
    void (*destroy)(void* self);        // 00
    void (*deleteThis)(void* self);     // 08
};
struct Struct_14146f980_ctrl {
    Struct_14146f980_ctrlVtbl* vtbl;    // 00
    volatile long uses;                 // 08  // src: GUESS (confidence: high) (locked by compare-exchange when non-zero)
    volatile long weaks;                // 0C  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_14146f980_ctrl) == 0x10, "Struct_14146f980_ctrl layout");

// link node with a lock owner; src: SHAPE (unk<offset>)
struct Struct_14146f980_lock {
    unsigned char _pad_0[0x10];
    unsigned char cs[0x28];  // 10  critical section
};
struct Struct_14146f980_link {
    Struct_14146f980_link* next;        // 00
    Struct_14146f980_lock* lock;        // 08
    void* unk10;                        // 10  back pointer of the next node
};
static_assert(sizeof(Struct_14146f980_link) == 0x18, "Struct_14146f980_link layout");

// the object; src: SHAPE (unk<offset>)
struct Struct_14146f980_self {
    void** vtbl;  // 000
    unsigned char _pad_8[0x10];
    void* target;                       // 018  // src: GUESS (confidence: medium) (weak pointer value)
    Struct_14146f980_ctrl* ctrl;        // 020  // src: GUESS (confidence: medium) (weak pointer control block)
    uint64_t unk28;                     // 028
    void* dataBegin;                        // 030  src: GUESS (medium)
    void* dataEnd;                        // 038  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    uint64_t size;                     // 048  src: GUESS (medium)
    unsigned char inlineData[0x348];         // 050  inline storage  src: GUESS (medium)
    uint64_t requestId;                 // 398  // src: GUESS (confidence: low) (taken from the started request)
    Struct_14146f980_link link;         // 3A0  // src: GUESS (confidence: medium) (moved in from the request result)
};
static_assert(sizeof(Struct_14146f980_self) == 0x3B8, "Struct_14146f980_self layout");
static_assert(offsetof(Struct_14146f980_self, requestId) == 0x398, "requestId");
static_assert(offsetof(Struct_14146f980_self, link) == 0x3A0, "link");

// what sub_141389f30 writes into its result; src: SHAPE
struct Struct_14146f980_result {
    uint64_t unk0;                      // 00
    uint64_t requestId;                 // 08
    Struct_14146f980_link link;         // 10
};
static_assert(sizeof(Struct_14146f980_result) == 0x28, "Struct_14146f980_result layout");

// the callback functor bound to this object; src: SHAPE (unk<offset>)
struct Struct_14146f980_functor {
    const void* vtbl;                   // 000
    void* owner;                        // 008
    unsigned char _pad_10[0x50];
    int64_t unk60;  // 060
    unsigned char _pad_68[0x8];
    uint64_t unk70;                     // 070
    void* unk78;                        // 078  handle released through DAT_143356370
    uint64_t unk80;                     // 080
    uint64_t unk88;                     // 088
    uint64_t unk90;                     // 090
    unsigned char unk98;                // 098
    unsigned char _pad_99[0x1FF];
    uint64_t unk298;                    // 298
    unsigned char unk2A0;               // 2A0
    unsigned char _pad_2a1[0x7];
};
static_assert(sizeof(Struct_14146f980_functor) == 0x2A8, "Struct_14146f980_functor layout");

struct Struct_14146f980_holder {
    const void* vtbl;                   // 00
    Struct_14146f980_functor* target;   // 08
    void (*destroy)(void* callable);    // 10
    Struct_14146f980_functor functor;   // 18
};
static_assert(sizeof(Struct_14146f980_holder) == 0x2C0, "Struct_14146f980_holder layout");

struct Struct_14146f980_range {
    void* data;                         // 00
    uint64_t size;                      // 08
};
static_assert(sizeof(Struct_14146f980_range) == 0x10, "Struct_14146f980_range layout");
}

extern "C" void std_shared_ptr_dtor_84e80(void* link);  // 141284e80
extern "C" Struct_14146f980_result* sub_141389f30(Struct_14146f980_result* out, void* target, Struct_14146f980_range* range,
                                                  uint64_t unk, void** extra, Struct_14146f980_holder* callback);
extern "C" void DestroyObject_6fd10(void* callable);  // 14146fd10
extern "C" void bnet_CriticalSection_Lock();  // 1412ed490: enters the critical section passed in RCX
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0: leaves the critical section passed in RCX

extern "C" const void* const vtbl_141b1df18[];
extern "C" const void* const vtbl_141ae7b00[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
typedef void (*CriticalSectionFn)(void* cs);

static __forceinline void EnterLock(Struct_14146f980_lock* lock) {
    ((CriticalSectionFn)&bnet_CriticalSection_Lock)(lock->cs);
}

static __forceinline void LeaveLock(Struct_14146f980_lock* lock) {
    ((CriticalSectionFn)&bnet_CriticalSection_Unlock)(lock->cs);
}
}

extern "C" void sub_14146f980(Struct_14146f980_self* self /* src: GUESS (high) */) {
    void* target = nullptr;
    Struct_14146f980_ctrl* ctrl = nullptr;
    Struct_14146f980_ctrl* weak = self->ctrl;
    if (weak) {
        long uses = weak->uses;
        while (uses != 0) {
            if (_InterlockedCompareExchange(&weak->uses, uses + 1, uses) == uses) {
                target = self->target;
                ctrl = self->ctrl;
                break;
            }
            uses = weak->uses;
        }
    }

    if (!target) {
        ((void (*)(Struct_14146f980_self*, uint64_t))self->vtbl[5])(self, 0x3000000000002ull);
    } else {
        Struct_14146f980_holder callback;
        callback.functor.owner = self;
        callback.functor.vtbl = vtbl_141b1df18;
        callback.target = &callback.functor;
        callback.destroy = DestroyObject_6fd10;
        callback.functor.unk60 = -1;
        callback.functor.unk70 = 0;
        callback.functor.unk78 = nullptr;
        callback.functor.unk88 = 0;
        callback.functor.unk90 = 0;
        callback.functor.unk98 = 0;
        callback.functor.unk80 = 0;
        callback.functor.unk298 = 0;
        callback.functor.unk2A0 = 0;
        callback.vtbl = vtbl_141ae7b00;

        Struct_14146f980_range range;
        range.size = self->size;
        range.data = self->dataBegin == self->dataEnd ? (void*)self->inlineData : self->dataBegin;
        void* extra = nullptr;

        Struct_14146f980_result temp;
        Struct_14146f980_result* result = sub_141389f30(&temp, target, &range, self->unk28, &extra, &callback);
        self->requestId = result->requestId;
        result->requestId = -1;

        // move the request's link node into this object
        std_shared_ptr_dtor_84e80(&self->link);
        Struct_14146f980_lock* lock = result->link.lock;
        if (lock)
            EnterLock(lock);
        self->link.lock = result->link.lock;
        Struct_14146f980_link* next = result->link.next;
        self->link.next = next;
        self->link.unk10 = result->link.unk10;
        if (next)
            next->unk10 = &self->link;
        result->link.unk10 = nullptr;
        result->link.next = nullptr;
        result->link.lock = nullptr;
        if (lock)
            LeaveLock(lock);
        std_shared_ptr_dtor_84e80(&temp.link);

        if (callback.functor.unk78) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(callback.functor.unk78);
            callback.functor.unk78 = nullptr;
            callback.functor.unk80 = 0;
            callback.functor.unk88 = 0;
        }
        if (callback.destroy)
            callback.destroy(callback.target);
    }

    if (ctrl && _InterlockedExchangeAdd(&ctrl->uses, -1) == 1) {
        ctrl->vtbl->destroy(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weaks, -1) == 1)
            ctrl->vtbl->deleteThis(ctrl);
    }
}
