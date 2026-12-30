// name: std::shared_ptr::~shared_ptr_141284e80  // src: GUESS (confidence: high) (release a (object*, controlblock*) shared handle { void** obj; CB* cb })
// sub_141284e80 -- release a (object*, controlblock*) shared handle { void** obj; CB* cb }:
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141284e80_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141284e80_p {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141284e80_p) == 0xC, "Struct_141284e80_p layout");
}
// if cb: under cb's critical section (cb+0x10) call obj->vt[4]() (if obj) and null obj; then
// drop one cb reference (xadd on cb+8); if that was the last, call cb->vt[0](cb,0) and the
// optional global free hook (DAT_143356368 flag / DAT_143356370 fn); finally null cb.
extern "C" {
void bnet_CriticalSection_Lock(void* cs);  // EnterCriticalSection thunk
void bnet_CriticalSection_Unlock(void* cs);  // LeaveCriticalSection thunk
extern long long DAT_143356368;
extern void (*DAT_143356370)(void*);
}

namespace {
struct CSGuard {
    char* cb;
    explicit CSGuard(char* c) : cb(c) { bnet_CriticalSection_Lock(cb + 0x10); }
    ~CSGuard() { bnet_CriticalSection_Unlock(cb + 0x10); }
};
}

extern "C" void sub_141284e80(void** self) {
    char* cb = (char*)self[1];
    if (cb) {
        {
            CSGuard g(cb);
            void** obj = (void**)self[0];
            if (obj)
                (*(void (**)(void*))((char*)*obj + 0x20))(obj);
            self[0] = 0;
        }
        Struct_141284e80_p* p = (Struct_141284e80_p*)self[1];
        long left = _InterlockedExchangeAdd((volatile long*)&p->refCount, -1) - 1;
        if (left <= 0 && p) {
            (*(void (**)(void*, int)) * (void**)p)(p, 0);
            if (g_bnet_ModDetails_dtor_pItem != 0 && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(p);
        }
        self[1] = 0;
    }
}
