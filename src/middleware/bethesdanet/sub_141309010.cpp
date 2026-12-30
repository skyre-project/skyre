// name: bnet::NotificationHolder::~NotificationHolder  // src: GUESS (confidence: low) (Release a critical-section-guarded refcounted holder (a1[0]=obj, a1[1]=refcounted block))
// Release a critical-section-guarded refcounted holder (a1[0]=obj, a1[1]=refcounted block).
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141309010_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141309010_v4 {
    void* unk00;                        // 00
    int useCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141309010_v4) == 0x10, "Struct_141309010_v4 layout");
}

namespace {
// Struct_141309010_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141309010_result {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141309010_result) == 0x18, "Struct_141309010_result layout");
}

extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141309010(void** self /* src: GUESS (medium) */) {
    long long result = (long long)self[1];
    if (result) {
        void* cs = ((Struct_141309010_result*)result)->lock;
        ((void (*)(void*))bnet_CriticalSection_Lock)(cs);
        void* obj = self[0];
        if (obj)
            (*(void (**)(void*))(*(char**)obj + 0x38))(obj);
        self[0] = 0;
        ((void (*)(void*))bnet_CriticalSection_Unlock)(cs);
        Struct_141309010_v4* control = (Struct_141309010_v4*)self[1];
        long old = _InterlockedExchangeAdd((volatile long*)&control->useCount, -1);
        result = (unsigned int)(old - 1);
        if (old <= 1) {
            if (control) {
                result = ((long long (*)(void*, long long))(((void**)control->unk00)[0]))(control, 0);
                if (g_bnet_ModDetails_dtor_pItem) {
                    result = (long long)g_bnet_ModDetails_dtor_ptr;
                    if (g_bnet_ModDetails_dtor_ptr)
                        result = ((long long (*)(void*))g_bnet_ModDetails_dtor_ptr)(control);
                }
            }
        }
        self[1] = 0;
    }
    return result;
}
