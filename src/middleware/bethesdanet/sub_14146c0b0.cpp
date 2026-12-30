// name: bnet::SharedStateHolder::Release  // src: GUESS (confidence: medium) (under the lock of the shared state destroys its object and drops the reference)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14146c0b0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146c0b0_obj {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14146c0b0_obj) == 0x10, "Struct_14146c0b0_obj layout");
}

namespace {
// Struct_14146c0b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146c0b0_p {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14146c0b0_p) == 0x18, "Struct_14146c0b0_p layout");
}
// sub_14146c0b0: lock obj->cs, release a1[0] via vslot 0x10, drop refcount at obj+8; on zero, delete obj.
extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_14146c0b0(void** self /* src: GUESS (high) */) {
    Struct_14146c0b0_p* p = (Struct_14146c0b0_p*)self[1];
    if (p) {
        void* cs = &p->lock;
        ((void (*)(void*))bnet_CriticalSection_Lock)(cs);
        if (self[0]) {
            void* o = self[0];
            (*(void (**)(void*))(*(char**)o + 0x10))(o);
        }
        self[0] = 0;
        ((void (*)(void*))bnet_CriticalSection_Unlock)(cs);
        Struct_14146c0b0_obj* obj = (Struct_14146c0b0_obj*)self[1];
        long old = _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);
        if (old - 1 <= 0) {
            if (obj) {
                (*(void (**)(void*, int))(obj->vtbl))(obj, 0);
                if (g_bnet_ModDetails_dtor_pItem) {
                    if (g_bnet_ModDetails_dtor_ptr)
                        ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(obj);
                }
            }
        }
        self[1] = 0;
    }
}
