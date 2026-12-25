// name: bnet::WeakOwner::Release  // src: GUESS (confidence: medium) (Releases a locked, refcounted owner pointer: under the CS, drops the held object, then decrements the block refcount and runs the global hook on last release)
// Releases a locked, refcounted owner pointer: under the CS, drops the held object, then decrements the block refcount and runs the global hook on last release.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413868d0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413868d0_v4 {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1413868d0_v4) == 0x10, "Struct_1413868d0_v4 layout");
}

extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
typedef void (*CSFn)(void*);
struct CSGuard {
    void* cs;
    explicit CSGuard(void* c) : cs(c) { ((CSFn)bnet_CriticalSection_Lock)(cs); }
    ~CSGuard() { ((CSFn)bnet_CriticalSection_Unlock)(cs); }
};
}

extern "C" void sub_1413868d0(void** a1) {
    if (a1[1]) {
        void* cs = (char*)a1[1] + 0x10;
        {
            CSGuard g(cs);
            if (*a1)
                (*(void (**)(void*))(*(char**)*a1 + 0x38))(*a1);
            *a1 = 0;
        }
        Struct_1413868d0_v4* v4 = (Struct_1413868d0_v4*)a1[1];
        volatile long* rc = (volatile long*)&v4->unk08;
        long old = _InterlockedExchangeAdd(rc, -1);
        if (old - 1 <= 0) {
            if (v4) {
                (*(void (**)(void*, int))(v4->unk00))(v4, 0);
                if (g_bnet_ModDetails_dtor_pItem) {
                    if (g_bnet_ModDetails_dtor_ptr)
                        g_bnet_ModDetails_dtor_ptr(v4);
                }
            }
        }
        a1[1] = 0;
    }
}
