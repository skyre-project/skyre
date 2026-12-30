// name: BSPlatform::BNet::UserContentManager::RequestDetailsFromAll  // src: GUESS (confidence: medium) (BSPlatform user-content request fan-out. For every provider in the list at a1+8 (count a1+0x18), builds a completion lambda (std::function no-alloc impl))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412bfa00: BSPlatform user-content request fan-out. For every provider in the list at a1+8 (count a1+0x18),
// builds a completion lambda (std::function no-alloc impl, vtable DAT_141adeba8, sharing a refcounted context),
// clones the request a2 (two ids + two strings), issues it through the provider (vtable slot 9) and records the
// returned handle both in the context's handle array (+0x50 BSTArray<void*>) and in its "last" slot (+0x48).
// Returns the last handle, or -1 when no provider is active; finally runs sub_14125ad10(a2) and destroys the
// callable wrapper a3.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412bfa00_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412bfa00_unk00 {
    unsigned char _pad_0[0xA];
    unsigned char unk0A;  // 0A
};
static_assert(sizeof(Struct_1412bfa00_unk00) == 0xB, "Struct_1412bfa00_unk00 layout");
}

namespace {
// Struct_1412bfa00_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bfa00_v10 {
    unsigned char _pad_0[0x48];
    unsigned long long lastRequestId;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bfa00_v10) == 0x50, "Struct_1412bfa00_v10 layout");
}

namespace {
// Struct_1412bfa00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bfa00_a1 {
    Struct_1412bfa00_unk00* service;      // 00  src: GUESS (medium)
    char* providers;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int providerCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412bfa00_a1) == 0x20, "Struct_1412bfa00_a1 layout");
}

namespace {
// Struct_1412bfa00_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bfa00_a2 {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    char* nameValue;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_1412bfa00_a2) == 0x20, "Struct_1412bfa00_a2 layout");
}

namespace {
// Struct_1412bfa00_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bfa00_a3 {
    unsigned char _pad_0[0x38];
    char* impl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bfa00_a3) == 0x40, "Struct_1412bfa00_a3 layout");
}

namespace {
// Struct_1412bfa00_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bfa00_v12 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bfa00_v12) == 0x18, "Struct_1412bfa00_v12 layout");
}

extern "C" void sub_1412c2230(long long* out, void* in);
extern "C" void BSString_Set_0d710(void* str, const char* s, int n);  // 14010d710
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSPlatform_ContentId_dtor(void* req);  // 14125ad10
extern "C" char DAT_141adeba8[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct AllocFunctor {
    void* vt;
    char* data;
    AllocFunctor(char* d) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), data(d) {}
    ~AllocFunctor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
struct Lambda {  // std::_Func_impl_no_alloc<lambda, void, BNetResult, u64, BSUserContent const&>
    void* vt;
    long long ctx;
    long long block;  // refcounted control block (count +8)
    long long pad[4];
    void* self;
};
struct Request {
    unsigned a, b;
    char s1[16];
    char s2[16];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_1412bfa00(Struct_1412bfa00_a1* self /* src: GUESS (medium) */, Struct_1412bfa00_a2* object /* src: GUESS (low) */, Struct_1412bfa00_a3* onResult /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    unsigned long long unk48 = 0xFFFFFFFFFFFFFFFFull;
    if (self->service && self->service->unk0A) {
        alignas(8) unsigned char v32_ff[0x40];  // frame_fix: retail frame object onDone (onDone,v33), class 25
        typedef char v32_ff_t[56];
        v32_ff_t& onDone = *reinterpret_cast<v32_ff_t*>(v32_ff + 0x0);
        typedef long long v33_ff_t;
        v33_ff_t& copy = *reinterpret_cast<v33_ff_t*>(v32_ff + 0x38);
        copy = 0;
        char* fn = onResult->impl;
        if (fn)
            copy = (**(long long (***)(char*, char*))fn)(fn, onDone);
        long long ctx[2];
        sub_1412c2230(ctx, onDone);
        unsigned index = 0;
        Struct_1412bfa00_v10* contextState = (Struct_1412bfa00_v10*)ctx[0];
        long long block = ctx[1];
        if (self->providerCount) {
            Struct_1412bfa00_v12* results = (Struct_1412bfa00_v12*)(ctx[0] + 0x50);
            long long* contextLock = (long long*)(ctx[0] + 0x48);
            do {
                char* provider = *(char**)(self->providers + 8ull * index);
                if (block) {
                    _InterlockedIncrement((volatile long*)(block + 8));
                    block = ctx[1];
                    contextState = (Struct_1412bfa00_v10*)ctx[0];
                }
                Lambda l;
                l.vt = std_Func_impl_no_alloc_lambda_558dbc05176e681898996975ea8f068c_void_BSPlatform_BNetResult_unsigned_int64_BSPla;
                l.ctx = (long long)contextState;
                l.block = block;
                l.self = &l;
                unsigned contentPair[2];
                contentPair[0] = object->unk00;
                contentPair[1] = object->unk04;
                struct {
                    long long a;
                    int b;
                } v25_s = {};  // BSString {data, len|cap}: one object (callee reads +8..+0xb)
                long long& nameText = v25_s.a;
                int& nameSize = v25_s.b;
                const char* nameValue = str_Empty_19;
                if (object->nameValue) nameValue = object->nameValue;
                BSString_Set_0d710(&nameText, nameValue, 0);
                struct {
                    long long a;
                    int b;
                } v27_s = {};  // BSString {data, len|cap}: one object (callee reads +8..+0xb)
                long long& valueText = v27_s.a;
                int& valueSize = v27_s.b;
                const char* p2 = str_Empty_19;
                if (object->unk18) p2 = object->unk18;
                BSString_Set_0d710(&valueText, p2, 0);
                long long requestId = (*(long long (**)(char*, void*, void*, unsigned int))(*(char**)provider + 0x48))(provider, contentPair, &l, flag);
                AllocFunctor f(((char*)results));
                unsigned slotIndex = BSTArrayBase_AddUninitialized((unsigned*)&results->count, &f, results->capacity, 8u);
                if (slotIndex != 0xFFFFFFFFu)
                    *(long long*)(*(char**)results + 8ull * slotIndex) = requestId;
                *contextLock = requestId;
                ++index;
            } while (index < self->providerCount);
        }
        unk48 = contextState->lastRequestId;
        if (block) {
            if (_InterlockedExchangeAdd((volatile long*)(block + 8), -1) == 1) {
                long long contextBlock = ctx[1];
                (**(void (***)(long long))contextBlock)(contextBlock);
                if (_InterlockedExchangeAdd((volatile long*)(contextBlock + 0xC), -1) == 1)
                    (*(void (**)(long long))(*(char**)ctx[1] + 8))(ctx[1]);
            }
        }
    }
    BSPlatform_ContentId_dtor(object);
    char* unk38 = onResult->impl;
    if (unk38) {
        (*(void (**)(char*, bool))(*(char**)unk38 + 0x20))(unk38, unk38 != (char*)onResult);
        onResult->impl = 0;
    }
    return unk48;
}
