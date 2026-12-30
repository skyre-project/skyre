// name: BNetServiceGroup::DispatchContentRequest  // src: GUESS (confidence: low) (loops over provider array calling vslot 0x50 with request and callback, stores handles in result arr)
// sub_1412bfe40: dispatches user content requests across registered BNet providers and collects handles
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_1412bfe40_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bfe40_v11 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bfe40_v11) == 0xC, "Struct_1412bfe40_v11 layout");
}

namespace {
// Struct_1412bfe40_arr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412bfe40_arr_2 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bfe40_arr_2) == 0x14, "Struct_1412bfe40_arr_2 layout");
}

namespace {
// Struct_1412bfe40_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bfe40_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bfe40_arr) == 0xC, "Struct_1412bfe40_arr layout");
}

namespace {
// Struct_1412bfe40_p0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bfe40_p0 {
    unsigned char _pad_0[0xA];
    unsigned char isActive;  // 0A  src: GUESS (low)
    unsigned char _pad_B[0x5];
};
static_assert(sizeof(Struct_1412bfe40_p0) == 0x10, "Struct_1412bfe40_p0 layout");
}

namespace {
// Struct_1412bfe40_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bfe40_v10 {
    unsigned char _pad_0[0x48];
    unsigned long long lastHandle;           // 48  src: GUESS (medium)
    unsigned char handles[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bfe40_v10) == 0x58, "Struct_1412bfe40_v10 layout");
}

namespace {
// Struct_1412bfe40_a1_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1412bfe40_a1::unk08; class not known)
struct Struct_1412bfe40_a1_unk08 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412bfe40_a1_unk08) == 0x10, "Struct_1412bfe40_a1_unk08 layout");
}

namespace {
// Struct_1412bfe40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412bfe40_a1 {
    void* session;                        // 00  src: GUESS (low)
    Struct_1412bfe40_a1_unk08* providers;   // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int providerCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412bfe40_a1) == 0x20, "Struct_1412bfe40_a1 layout");
}

namespace {
// Struct_1412bfe40_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412bfe40_a2 {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1412bfe40_a2) == 0x20, "Struct_1412bfe40_a2 layout");
}

namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}  // namespace

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_141adebe0[];
extern "C" char DAT_141b58020[];

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void* sub_1412c2230(void* out_sp, void* fn_buf);

namespace {
struct Func64 {
    uint64_t storage[7];
    void* impl;

    __forceinline Func64() {}
    __forceinline ~Func64() {
        if (impl) {
            bool not_local = (impl != (void*)this);
            (*(void (**)(void*, bool))(*(uint64_t*)impl + 0x20))(impl, not_local);
            impl = nullptr;
        }
    }
};

struct Arg2Guard {
    char* p;
    Func64* f3;

    __forceinline Arg2Guard(char* a2, Func64* a3) : p(a2), f3(a3) {}
    __forceinline ~Arg2Guard() {
        BSPlatform_ContentId_dtor(p);
        if (f3->impl) {
            bool not_local = (f3->impl != (void*)f3);
            (*(void (**)(void*, bool))(*(uint64_t*)f3->impl + 0x20))(f3->impl, not_local);
            f3->impl = nullptr;
        }
    }
};

struct SharedPtrPair {
    char* ptr;
    char* rep;

    __forceinline SharedPtrPair() {}
    __forceinline ~SharedPtrPair() {
        char* r = rep;
        if (r) {
            if (_InterlockedExchangeAdd((volatile long*)(r + 8), -1) == 1) {
                char* r2 = rep;
                (*(void (**)(void*))(*(uint64_t*)r2))(r2);
                if (_InterlockedExchangeAdd((volatile long*)(r2 + 0xC), -1) == 1) {
                    (*(void (**)(void*))(*(uint64_t*)rep + 8))(rep);
                }
            }
        }
    }
};

struct ReqPayload {
    uint32_t d0;
    uint32_t d1;
    BSStr s1;
    BSStr s2;
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" uint64_t sub_1412bfe40(Struct_1412bfe40_a1* owner /* src: GUESS (low) */, Struct_1412bfe40_a2* request /* src: GUESS (low) */, Func64* callback /* src: GUESS (low) */, bool a4) {  // src: GUESS (confidence: low) (read off the code: callback -> Func64)
    Arg2Guard guard(((char*)request), (Func64*)callback);
    uint64_t result = 0xFFFFFFFFFFFFFFFFULL;

    Struct_1412bfe40_p0* holder = (Struct_1412bfe40_p0*)owner->session;
    if (holder && holder->isActive != 0) {
        Func64 fn_copy;
        fn_copy.impl = nullptr;
        void* a3_impl = callback->impl;
        if (a3_impl) {
            fn_copy.impl = (*(void* (**)(void*, void*))(*(uint64_t*)a3_impl))(a3_impl, &fn_copy);
        }

        SharedPtrPair sp;
        sub_1412c2230(&sp, &fn_copy);

        uint32_t idx = 0;
        Struct_1412bfe40_v10* sharedObject = (Struct_1412bfe40_v10*)sp.ptr;
        Struct_1412bfe40_v11* sharedControl = (Struct_1412bfe40_v11*)sp.rep;
        if (owner->providerCount > 0) {
            Struct_1412bfe40_arr* arr = (Struct_1412bfe40_arr*)&sharedObject->handles;
            uint64_t* last_slot = &sharedObject->lastHandle;
            do {
                char* elem = ((char**)owner->providers)[idx];

                Func64 cb;
                ReqPayload req;

                if (sharedControl) {
                    _InterlockedIncrement((volatile long*)&sharedControl->refCount);
                    sharedControl = (Struct_1412bfe40_v11*)sp.rep;
                    sharedObject = (Struct_1412bfe40_v10*)sp.ptr;
                }
                cb.storage[0] = (uint64_t)vtbl_141adebe0;
                cb.storage[1] = (uint64_t)sharedObject;
                cb.storage[2] = (uint64_t)sharedControl;
                cb.impl = &cb;

                req.d0 = request->unk00;
                req.d1 = request->unk04;
                req.s1.data = nullptr;
                *(uint32_t*)&req.s1.len = 0;
                const char* src1 = (const char*)request->unk08;
                if (!src1) src1 = str_Empty_19;
                BSString_Set_0d710(&req.s1, src1, 0);

                req.s2.data = nullptr;
                *(uint32_t*)&req.s2.len = 0;
                const char* src2 = (const char*)request->unk18;
                if (!src2) src2 = str_Empty_19;
                BSString_Set_0d710(&req.s2, src2, 0);

                uint64_t queryHandle = (*(uint64_t (**)(char*, ReqPayload*, Func64*, unsigned int))(*(uint64_t*)elem + 0x50))(
                    elem, &req, &cb, a4);

                IAllocatorFunctor functor;
                functor.vtbl = vtbl_1417e16e8;
                functor.alloc = arr;
                unsigned slot = BSTArrayBase_AddUninitialized(&((Struct_1412bfe40_arr_2*)arr)->count, &functor, arr->capacity, 8u);
                functor.vtbl = vtbl_1417e1408;
                if (slot != 0xFFFFFFFFu) {
                    *(uint64_t*)(*(char**)arr + 8ULL * slot) = queryHandle;
                }
                *last_slot = queryHandle;
                ++idx;
            } while (idx < owner->providerCount);
        }
        result = sharedObject->lastHandle;
    }
    return result;
}
