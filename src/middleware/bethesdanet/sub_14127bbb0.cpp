// name: bnet::TitleStorage::Get  // src: EXE ('bnet::TitleStorage::Get')
// bnet::TitleStorage::Get request helper: when the bnet client (DAT_1431e0138) is ready, packs the request
// (a1, a2, a3, a4) plus the caller's 0x40-byte callable (a5) into a callback object, submits it through
// sub_1412f1960, destroys the temporaries and returns the request id (or -1). The caller's callable (a5)
// is always released.
//
// The submit frame is one block laid out exactly like retail's (offsets relative to retail's rbp, F(off)):
//   F(-0x80) request {a2(u64), a3, a4, 0, flag byte=1, a1, a2(u32)}   F(-0x48) copy of a5's callable (impl at -0x10)
//   F(0)     submit result {.., id @+8, 0x18-byte owner @+0x10}       F(0x28) Callback object (0x4d0 bytes)
//   F(0x40)  CopyableCallable {vptr, a1, a2, callable copy @0x18}
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char vtbl_141ad1698[];
extern "C" char vtbl_141ad1b70[];
extern "C" char vtbl_141ad1b98[];
extern "C" char vtbl_141ad16b8[];
extern "C" char* DAT_1431e0138;
extern "C" void DestroyObject_84e50(void* p);  // 141284e50
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void std_function_Reset_move_85900(void* self, void* other);  // 141285900
extern "C" void* bnet_StartTitleStorageGetRequest(void* a1, void* a2, void** factory);  // 1412f1960
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50

namespace {
struct Callable {
    char buf[0x38];
    void* impl;
};  // 0x40-byte type-erased callable
struct Tmp {
    unsigned long long a1;
    unsigned a2;
};

__forceinline void releaseCallable(Callable* c) {
    void* p = c->impl;
    if (p) {
        (*(void (**)(void*, bool))(*(char**)p + 0x20))(p, p != c);
        c->impl = 0;
    }
}
}

extern "C" unsigned long long sub_14127bbb0(char* owner /* src: GUESS (low) */, unsigned size /* src: GUESS (low) */, unsigned long long a3, unsigned long long a4, Callable* callback /* src: GUESS (low) */) {
    unsigned long long result = 0xFFFFFFFFFFFFFFFFull;
    char* g = g_pBSPlatform_BSBethesdaPlatform;
    if (g && g[0xa]) {
        char fr[0x580];
#define F(off) (fr + 0x80 + (off))
        *(unsigned long long*)F(-0x68) = 0;
        *(unsigned char*)F(-0x60) = 1;
        *(unsigned long long*)F(-0x80) = size;
        *(unsigned long long*)F(-0x78) = a3;
        *(unsigned long long*)F(-0x70) = a4;
        *(char**)F(-0x58) = owner;
        *(unsigned*)F(-0x50) = size;
        *(void**)F(-0x10) = 0;
        void* impl = callback->impl;
        if (impl)
            *(void**)F(-0x10) = (*(void* (**)(void*, void*))(*(char**)impl))(impl, F(-0x48));
        size = *(unsigned*)F(-0x50);
        owner = *(char**)F(-0x58);
        *(void**)F(0x28) = vtbl_141ad1698;
        Tmp t;
        t.a1 = (unsigned long long)owner;
        t.a2 = size;
        Callable tmp;
        tmp.impl = 0;
        std_function_Reset_move_85900(&tmp, F(-0x48));
        *(void**)F(0x40) = vtbl_141ad1b70;
        *(unsigned long long*)F(0x48) = t.a1;
        *(unsigned*)F(0x50) = t.a2;
        *(void**)F(0x90) = 0;
        std_function_Reset_move_85900(F(0x58), &tmp);
        *(void**)F(0x40) = vtbl_141ad1b98;
        *(void**)F(0x30) = F(0x40);
        *(void**)F(0x38) = (void*)DestroyObject_84e50;
        releaseCallable(&tmp);
        *(unsigned long long*)F(0xa0) = 0xFFFFFFFFFFFFFFFFull;
        *(unsigned long long*)F(0xa8) = 0;
        *(unsigned long long*)F(0xb0) = 0;
        *(unsigned long long*)F(0xb8) = 0;
        *(unsigned long long*)F(0xc0) = 0xFFFFFFFFFFFFFFFFull;
        *(unsigned long long*)F(0xd0) = 0;
        *(unsigned char*)F(0xd8) = 0;
        *(unsigned long long*)F(0x2e0) = 0;
        *(unsigned char*)F(0x2e8) = 0;
        *(unsigned long long*)F(0x4e8) = 0;
        *(unsigned char*)F(0x4f0) = 0;
        *(void**)F(0x28) = vtbl_141ad16b8;
        bnet_StartTitleStorageGetRequest(F(0), F(-0x80), (void**)F(0x28));
        void* fn = *(void**)F(0xb0);
        if (fn) {
            ((void (*)(void*))fn)(*(void**)F(0xa8));
            *(void**)F(0xa8) = 0;
        }
        fn = *(void**)F(0x38);
        if (fn) {
            ((void (*)(void*))fn)(*(void**)F(0x30));
            *(void**)F(0x30) = 0;
        }
        releaseCallable((Callable*)F(-0x48));
        result = *(unsigned long long*)F(8);
        if (result != 0xFFFFFFFFFFFFFFFFull)
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::TitleStorage::Get", 0, 0);
        std_shared_ptr_dtor_84e80((void**)F(0x10));
#undef F
    }
    releaseCallable(callback);
    return result;
}
