// name: BSPlatform::BNet::UserContentManager::SearchContentAndWait  // src: GUESS (confidence: low) (clears holder array, invokes callback over result set, releases shared ctrl block, returns count)
// sub_1412bdab0: clears holder array, invokes callback over result set, releases shared ctrl block, returns count.
#include "types/Struct_1412bdab0.h"
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_1412bdab0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bdab0_a2 {
    unsigned char _pad_0[0x10];
    unsigned int size;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bdab0_a2) == 0x14, "Struct_1412bdab0_a2 layout");
}

extern "C" void sub_1412c02c0(void* self, void* out, void* fn);
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long key);  // 1412b2be0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" char DAT_141ade898[];

namespace {
struct SpHold {
    void* p;
    void* c;
    ~SpHold() {
        char* c2 = (char*)c;
        if (c2) {
            if (_InterlockedExchangeAdd((volatile long*)(c2 + 8), -1) == 1) {
                (*(void (**)(char*))(*(char**)c2))(c2);
                if (_InterlockedExchangeAdd((volatile long*)(c2 + 0xc), -1) == 1)
                    (*(void (**)(char*))(*(char**)c2 + 8))(c2);
            }
        }
    }
};
struct FuncImpl {
    void* vt;
    void* a2;
    unsigned* v15p;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_1412bdab0(void** owner /* src: GUESS (medium) */, Struct_1412bdab0_a2* requests /* src: GUESS (medium) */) {
    unsigned status = 2;
    if (*(void**)requests) {
        unsigned n = requests->size;
        if (n) {
            char* p = (char*)*(void**)requests;
            do {
                (*(void (**)(void*, int))(*(char**)p))(p, 0);
                p += 0x2a8;
                --n;
            } while (n);
        }
        BSTArrayHeapAllocator_Deallocate((void**)requests);
        requests->size = 0;
    }
    if (*(char**)owner && (*(char**)owner)[0xa]) {
        SpHold h;
        h.p = requests;
        h.c = &status;
        alignas(8) unsigned char impl_ff[0x40];  // frame_fix: retail frame object v12 (impl), class 25
        typedef FuncImpl impl_ff_t;
        impl_ff_t& impl = *reinterpret_cast<impl_ff_t*>(impl_ff + 0x0);
        impl.vt = std_Func_impl_no_alloc_lambda_bdc90a1f2ded0bb10cb0ca84e1e02309_void_BSPlatform_BNetResult_unsigned_int64_BSTAr;
        impl.a2 = requests;
        impl.v15p = &status;
        *(void**)((char*)&impl + 0x38) = &impl;  // frame_fix: std::function _Impl -> its own storage
        sub_1412c02c0(owner, &h, &impl);
        Struct_1412bdab0* o = (Struct_1412bdab0*)h.p;
        unsigned i = 0;
        if (o->requestCount) {
            do {
                BSPlatform_BSAsyncRequestMap_Wait(*(unsigned long long*)(o->pendingRequests + (size_t)i * 8));
                i++;
            } while (i < o->requestCount);
        }
        status = o->status;
    }
    return status;
}
