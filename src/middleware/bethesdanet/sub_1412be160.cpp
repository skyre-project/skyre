// name: BSPlatform::BNet::UserContentManager::QueryAuthoredAndWait  // src: GUESS (confidence: low) (Drains a 0x2a8-stride object array, invokes a lambda-callback producer, then releases the returned shared control block)
// Drains a 0x2a8-stride object array, invokes a lambda-callback producer, then releases the returned shared control block.
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_1412be160_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412be160_a2 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1412be160_a2) == 0x18, "Struct_1412be160_a2 layout");
}

namespace {
// Struct_1412be160_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412be160_s {
    unsigned char _pad_0[0x50];
    unsigned int status;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0xC];
    void* handles;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0x8];
    unsigned int count;  // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_1412be160_s) == 0x78, "Struct_1412be160_s layout");
}

extern "C" void sub_1412c05e0(void* self, void* out, void* fn);
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long key);  // 1412b2be0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" char DAT_141ade978[];

namespace {
struct Ctrl {
    void** vt;
    volatile long use;
    volatile long weak;
};
struct Caps {
    void* a;
    void* b;
};
struct FuncImpl {
    void** vt;
    Caps caps;
};
struct Release {
    Caps* sp;
    ~Release() {
        Ctrl* c = (Ctrl*)sp->b;
        if (c) {
            if (_InterlockedExchangeAdd(&c->use, -1) == 1) {
                ((void (*)(Ctrl*))c->vt[0])(c);
                if (_InterlockedExchangeAdd(&c->weak, -1) == 1)
                    ((void (*)(Ctrl*))c->vt[1])(c);
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1412be160(void** owner /* src: GUESS (medium) */, Struct_1412be160_a2* requests /* src: GUESS (medium) */) {
    unsigned status = 2;
    void** arr = (void**)requests->entries;
    if (arr) {
        size_t n = requests->count;
        if (n) {
            char* e = (char*)arr;
            do {
                void** vt = *(void***)e;
                ((void (*)(void*, int))vt[0])(e, 0);
                e += 0x2a8;
                --n;
            } while (n);
        }
        BSTArrayHeapAllocator_Deallocate((void**)requests);
        requests->count = 0;
    }
    if (*owner && ((unsigned char*)*owner)[0xa]) {
        Caps v11 = {(void*)requests, &status};
        alignas(8) unsigned char impl_ff[0x40];  // frame_fix: retail frame object v12 (impl), class 25
        typedef FuncImpl impl_ff_t;
        impl_ff_t& impl = *reinterpret_cast<impl_ff_t*>(impl_ff + 0x0);
        impl.vt = (void**)std_Func_impl_no_alloc_lambda_c4992977bc83d23dd7ddc83777ebf0f9_void_BSPlatform_BNetResult_unsigned_int64_BSTAr;
        impl.caps = v11;
        void*** volatile v14 = &impl.vt;
        Release g = {&v11};
        *(void**)((char*)&impl + 0x38) = &impl;  // frame_fix: std::function _Impl -> its own storage
        sub_1412c05e0(owner, &v11, &impl);
        Struct_1412be160_s* s = (Struct_1412be160_s*)v11.a;
        unsigned i = 0;
        if (s->count) {
            do {
                BSPlatform_BSAsyncRequestMap_Wait((unsigned long long)(((void**)s->handles)[i]));
                ++i;
            } while (i < s->count);
        }
        status = s->status;
    }
    return status;
}
