// name: bnet::BethesdaNetClient::BethesdaNetClient  // src: GUESS (confidence: medium) (constructs a composite controller object with critical sections, shared_ptr pair, and observer link)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141460ce0: constructs a composite controller object with critical sections, shared_ptr pair, and observer link
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141460ce0_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141460ce0_v23 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141460ce0_v23) == 0x18, "Struct_141460ce0_v23 layout");
}

namespace {
// Struct_141460ce0_v24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141460ce0_v24 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141460ce0_v24) == 0x18, "Struct_141460ce0_v24 layout");
}

namespace {
// Struct_141460ce0_unk2248: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141460ce0_unk2248 {
    unsigned char _pad_0[0x78];
    void* unk78;  // 78
};
static_assert(sizeof(Struct_141460ce0_unk2248) == 0x80, "Struct_141460ce0_unk2248 layout");
}

namespace {
// Struct_141460ce0_lockObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141460ce0_lockObj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141460ce0_lockObj) == 0x10, "Struct_141460ce0_lockObj layout");
}

namespace {
// Struct_141460ce0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141460ce0_v9 {
    unsigned char _pad_0[0x10];
    unsigned char unk10;  // 10
};
static_assert(sizeof(Struct_141460ce0_v9) == 0x11, "Struct_141460ce0_v9 layout");
}

namespace {
// Struct_141460ce0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141460ce0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0x158];
    unsigned char unk178[0x8];          // 178  src: SHAPE (embedded object: address only)
    void* unk180;                       // 180
    unsigned char _pad_188[0x18];
    unsigned char unk1A0[0x28];         // 1A0  src: SHAPE (embedded object: address only)
    unsigned long long unk1C8;          // 1C8
    unsigned int unk1D0;                // 1D0
    unsigned char _pad_1D4[0x4];
    unsigned long long unk1D8;          // 1D8
    unsigned long long unk1E0;          // 1E0
    unsigned long long unk1E8;          // 1E8
    unsigned long long unk1F0;          // 1F0
    unsigned char _pad_1F8[0x1000];
    unsigned long long unk11F8;         // 11F8
    unsigned long long unk1200;         // 1200
    unsigned long long unk1208;         // 1208
    unsigned long long unk1210;         // 1210
    unsigned long long unk1218;         // 1218
    unsigned char _pad_1220[0x1000];
    unsigned short unk2220;             // 2220
    unsigned char unk2222;              // 2222
    unsigned char _pad_2223[0x5];
    unsigned char unk2228[0x18];        // 2228  src: SHAPE (embedded object: address only)
    void* unk2240;                      // 2240
    Struct_141460ce0_unk2248* unk2248;  // 2248
    unsigned char _pad_2250[0x8];
    unsigned long long unk2258;         // 2258
    unsigned long long unk2260;         // 2260
    unsigned long long unk2268;         // 2268
    unsigned long long unk2270;         // 2270
    unsigned long long unk2278;         // 2278
    void* unk2280;                      // 2280
    void* unk2288;                      // 2288
};
static_assert(sizeof(Struct_141460ce0_a1) == 0x2290, "Struct_141460ce0_a1 layout");
}

namespace {
// Struct_141460ce0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141460ce0_a2 {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141460ce0_a2) == 0x10, "Struct_141460ce0_a2 layout");
}

namespace {
// Struct_141460ce0_lock1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141460ce0_lock1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141460ce0_lock1) == 0x18, "Struct_141460ce0_lock1 layout");
}

namespace {
// Struct_141460ce0_lock2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141460ce0_lock2 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141460ce0_lock2) == 0x18, "Struct_141460ce0_lock2 layout");
}

namespace {
// Struct_141460ce0_sub1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141460ce0_sub1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_141460ce0_sub1) == 0x28, "Struct_141460ce0_sub1 layout");
}

namespace {
// Struct_141460ce0_sub2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141460ce0_sub2 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* lockObj;                        // 10  src: GUESS (medium)
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_141460ce0_sub2) == 0x20, "Struct_141460ce0_sub2 layout");
}

namespace {
// Struct_141460ce0_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141460ce0_v19 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0x158];
    unsigned char unk178[0x20];         // 178  src: SHAPE (embedded object: address only)
    void* unk198;                       // 198
    void* ctrl;                       // 1A0  src: GUESS (low)
};
static_assert(sizeof(Struct_141460ce0_v19) == 0x1A8, "Struct_141460ce0_v19 layout");
}

namespace {
// Struct_141460ce0_v25: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141460ce0_v25 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_141460ce0_v25) == 0x10, "Struct_141460ce0_v25 layout");
}

namespace {

struct Holder {
    void* ptr;
    void* (*deleter)(void*);
};

struct SharedPair {
    void* ptr;
    void* ctrl;
};

struct LinkSlot {
    void* target;
    void* lockObj;
    char flag;
};

struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

__forceinline void ReleaseRefBlock(RefBlock* b) {
    if (b) {
        if (_InterlockedExchangeAdd(&b->uses, -1) == 1) {
            b->vtbl[0](b);
            if (_InterlockedExchangeAdd(&b->weaks, -1) == 1) {
                b->vtbl[1](b);
            }
        }
    }
}

struct EHGuard {
    ~EHGuard() {}
};

}  // namespace

extern "C" char vtbl_141ae6538[];
extern "C" char vtbl_141ae6588[];
extern "C" char vtbl_141ae87c8[];
extern "C" char vtbl_141b0d378[];
extern "C" char vtbl_141b0d3c8[];
extern "C" char vtbl_141b1c8d8[];
extern "C" char vtbl_141b1cc50[];
extern "C" char vtbl_141b1ccc8[];
extern "C" char vtbl_141b1cd18[];
extern "C" char vtbl_141b1cd28[];
extern "C" char vtbl_141b1cda0[];
extern "C" char vtbl_141b1cdf0[];
extern "C" char vtbl_141b1ce00[];
extern "C" void* (*DAT_143356368)(size_t);

extern "C" void* bnet_CriticalSection_ctor(void* cs);  // 1412ed460
extern "C" void bnet_CriticalSection_Lock(void* cs);  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock(void* cs);  // 1412ed4a0
extern "C" void bnet_TaskList_AddTask(char* thisAdj, Holder* h);  // 141382d60
extern "C" void* bnet_DeleteObject_5d1c0(void* p);  // 14145d1c0
extern "C" SharedPair* sub_14145fec0(void* out, void* tag, void* a1, void* z, void* pA1);
extern "C" SharedPair* sub_1414600a0(void* out, void* tag, void* queue, void* z, void* pA1);
extern "C" void* bnet_Composite_bnet_ta_ThreadSafe_ctor(void* p);  // 141460280
extern "C" void bnet_SharedStateHolder_Release(void** self);  // 14146c0b0
extern "C" void* sub_14147c510(void* p);

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char* sub_141460ce0(Struct_141460ce0_a1* self, const Struct_141460ce0_a2* object /* src: GUESS (low) */, void** origin /* src: GUESS (low) */, void* factory /* src: GUESS (low) */) {
    EHGuard eh;

    bnet_Composite_bnet_ta_ThreadSafe_ctor(self);
    self->unk00 = vtbl_141ae6538;
    self->unk18 = vtbl_141ae6588;

    Struct_141460ce0_sub1* sub1 = (Struct_141460ce0_sub1*)&self->unk178;
    sub_14147c510(sub1);
    sub1->unk00 = vtbl_141b1c8d8;
    sub1->unk10 = nullptr;

    Struct_141460ce0_lock1* lock1 = (Struct_141460ce0_lock1*)g_bnet_ModDetails_dtor_pItem(0x38);
    void* lockRef = lock1;
    lock1->unk08 = 1;
    lock1->unk00 = vtbl_141ae87c8;
    bnet_CriticalSection_ctor(&lock1->unk10);
    sub1->unk18 = lock1;
    sub1->unk20 = nullptr;

    self->unk00 = vtbl_141b1cda0;
    self->unk18 = vtbl_141b1cdf0;
    sub1->unk00 = vtbl_141b1ce00;
    bnet_CriticalSection_ctor(&self->unk1A0);

    self->unk1C8 = object->unk00;
    self->unk1D0 = object->unk08;
    self->unk1D8 = 0;
    self->unk1E0 = 0;
    self->unk1E8 = 0;
    self->unk1F0 = 0;
    self->unk11F8 = 0;
    self->unk1200 = 0;
    self->unk1208 = 0;
    self->unk1210 = 0;
    self->unk1218 = 0;
    self->unk2220 = 0;
    self->unk2222 = 0;

    Struct_141460ce0_v9* unk2228 = (Struct_141460ce0_v9*)&self->unk2228;
    ((void**)unk2228)[0] = nullptr;
    ((void**)unk2228)[1] = nullptr;
    unk2228->unk10 = 0;

    self->unk2240 = *origin;
    (*(void (**)(void*, void*))(*(void***)factory + 3))(factory, &self->unk2248);

    self->unk2258 = 0;
    self->unk2260 = 0;
    self->unk2268 = 0;
    self->unk2270 = 0;
    self->unk2278 = 0;
    self->unk2280 = 0;
    self->unk2288 = 0;

    RefBlock* leftoverCtrl = nullptr;
    if (*(const char*)object != 0) {
        void* selfPtr = self;
        void* emptyTask = nullptr;
        SharedPair sharedPair;
        SharedPair* res = sub_14145fec0(&sharedPair, &lockRef, self, &emptyTask, &selfPtr);
        void* p = res->ptr;
        RefBlock* c = (RefBlock*)res->ctrl;
        res->ptr = nullptr;
        res->ctrl = nullptr;
        self->unk2280 = p;
        RefBlock* old = (RefBlock*)self->unk2288;
        self->unk2288 = c;
        ReleaseRefBlock(old);
        leftoverCtrl = (RefBlock*)sharedPair.ctrl;
    } else {
        void* selfRef = self;
        void* v32_0 = nullptr;
        char allocatorTag;
        uint64_t pairBuffer[14];
        SharedPair* res = sub_1414600a0(pairBuffer, &allocatorTag, self, &v32_0, &selfRef);
        void* p = res->ptr;
        RefBlock* c = (RefBlock*)res->ctrl;
        res->ptr = nullptr;
        res->ctrl = nullptr;
        self->unk2280 = p;
        RefBlock* old = (RefBlock*)self->unk2288;
        self->unk2288 = c;
        ReleaseRefBlock(old);
        leftoverCtrl = (RefBlock*)pairBuffer[1];
    }
    ReleaseRefBlock(leftoverCtrl);

    self->unk2248->unk78 = self->unk180;

    Struct_141460ce0_v19* ptr = (Struct_141460ce0_v19*)g_bnet_ModDetails_dtor_pItem(0x1a8);
    SharedPair queueReference = {nullptr, nullptr};
    RefBlock* c20 = (RefBlock*)self->unk2288;
    if (c20) {
        _InterlockedIncrement(&c20->uses);
        c20 = (RefBlock*)self->unk2288;
    }
    queueReference.ptr = self->unk2280;
    queueReference.ctrl = c20;

    bnet_Composite_bnet_ta_ThreadSafe_ctor(ptr);
    ptr->unk00 = vtbl_141b0d378;
    ptr->unk18 = vtbl_141b0d3c8;

    Struct_141460ce0_sub2* sub2 = (Struct_141460ce0_sub2*)&ptr->unk178;
    sub2->unk00 = vtbl_141b1cc50;
    sub2->unk08 = nullptr;

    Struct_141460ce0_lock2* lock2 = (Struct_141460ce0_lock2*)g_bnet_ModDetails_dtor_pItem(0x38);
    lock2->unk08 = 1;
    lock2->unk00 = vtbl_141ae87c8;
    bnet_CriticalSection_ctor(&lock2->unk10);
    sub2->lockObj = lock2;
    sub2->unk18 = 0;

    ptr->unk00 = vtbl_141b1ccc8;
    ptr->unk18 = vtbl_141b1cd18;
    sub2->unk00 = vtbl_141b1cd28;
    ptr->unk198 = nullptr;
    ptr->ctrl = nullptr;

    RefBlock* ctrl = (RefBlock*)queueReference.ctrl;
    if (ctrl) {
        _InterlockedIncrement(&ctrl->uses);
        ctrl = (RefBlock*)queueReference.ctrl;
    }
    ptr->unk198 = queueReference.ptr;
    ptr->ctrl = ctrl;
    ReleaseRefBlock(ctrl);

    LinkSlot linkSlot;
    linkSlot.target = sub2;
    linkSlot.lockObj = nullptr;
    linkSlot.flag = 0;
    if (sub2 != nullptr) {
        linkSlot.lockObj = sub2->lockObj;
        sub2->unk08 = &linkSlot;
        _InterlockedExchangeAdd((volatile long*)((Struct_141460ce0_lockObj*)linkSlot.lockObj)->unk08, 1);
    }

    bnet_SharedStateHolder_Release((void**)unk2228);

    Struct_141460ce0_v23* lockObj = (Struct_141460ce0_v23*)linkSlot.lockObj;
    Struct_141460ce0_v24* savedLockObj = (Struct_141460ce0_v24*)lockObj;
    if (lockObj) {
        bnet_CriticalSection_Lock(&lockObj->unk10);
        lockObj = (Struct_141460ce0_v23*)linkSlot.lockObj;
    }
    ((void**)unk2228)[1] = lockObj;
    Struct_141460ce0_v25* target = (Struct_141460ce0_v25*)linkSlot.target;
    ((void**)unk2228)[0] = target;
    if (target) {
        target->unk08 = unk2228;
    }
    linkSlot.target = nullptr;
    linkSlot.lockObj = nullptr;
    if (savedLockObj) {
        bnet_CriticalSection_Unlock(&savedLockObj->unk10);
    }
    bnet_SharedStateHolder_Release((void**)&linkSlot);

    Holder holder;
    holder.ptr = ptr;
    holder.deleter = bnet_DeleteObject_5d1c0;
    bnet_TaskList_AddTask((char*)&self->unk18, &holder);

    return (char*)self;
}
