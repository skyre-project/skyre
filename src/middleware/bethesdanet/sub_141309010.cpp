// name: bnet::NotificationHolder::~NotificationHolder  // src: GUESS (confidence: low) (Release a critical-section-guarded refcounted holder (a1[0]=obj, a1[1]=refcounted block))
// Release a critical-section-guarded refcounted holder (a1[0]=obj, a1[1]=refcounted block).
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141309010_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141309010_v4 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141309010_v4) == 0x10, "Struct_141309010_v4 layout");
}

namespace {
// Struct_141309010_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141309010_result {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141309010_result) == 0x18, "Struct_141309010_result layout");
}

extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" long long sub_141309010(void** a1) {
    long long result = (long long)a1[1];
    if (result) {
        void* cs = ((Struct_141309010_result*)result)->unk10;
        ((void (*)(void*))bnet_CriticalSection_Lock)(cs);
        void* obj = a1[0];
        if (obj)
            (*(void (**)(void*))(*(char**)obj + 0x38))(obj);
        a1[0] = 0;
        ((void (*)(void*))bnet_CriticalSection_Unlock)(cs);
        Struct_141309010_v4* v4 = (Struct_141309010_v4*)a1[1];
        long old = _InterlockedExchangeAdd((volatile long*)&v4->unk08, -1);
        result = (unsigned int)(old - 1);
        if (old <= 1) {
            if (v4) {
                result = ((long long (*)(void*, long long))(((void**)v4->unk00)[0]))(v4, 0);
                if (g_bnet_ModDetails_dtor_pItem) {
                    result = (long long)g_bnet_ModDetails_dtor_ptr;
                    if (g_bnet_ModDetails_dtor_ptr)
                        result = ((long long (*)(void*))g_bnet_ModDetails_dtor_ptr)(v4);
                }
            }
        }
        a1[1] = 0;
    }
    return result;
}
