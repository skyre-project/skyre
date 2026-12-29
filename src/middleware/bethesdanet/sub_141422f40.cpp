// name: bnet::StoreLookupResult  // src: GUESS (confidence: low) (resolves a keyed lookup through a3's vtable and hands the result to a1 (refcounted pair release))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141422f40: resolves a keyed lookup through a3's vtable and hands the result to a1 (refcounted pair release).
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141422f40_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141422f40_vt {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141422f40_vt) == 0x20, "Struct_141422f40_vt layout");
}

namespace {
// Struct_141422f40_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141422f40_d {
    unsigned char _pad_0[0x4B8];
    unsigned long long unk4B8;  // 4B8
};
static_assert(sizeof(Struct_141422f40_d) == 0x4C0, "Struct_141422f40_d layout");
}

namespace {
// Struct_141422f40_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141422f40_v12 {
    unsigned char _pad_0[0x1A70];
    unsigned long long unk1A70;  // 1A70
};
static_assert(sizeof(Struct_141422f40_v12) == 0x1A78, "Struct_141422f40_v12 layout");
}

struct Holder;
struct Out;

extern "C" char* bnet_MakeErrorResult_AndQueueCallback_da290(char* self, void* arg, Holder* h);  // 1412da290
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void bnet_Operation_dtor_03f90(void** self);  // 141303f90
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" void* bnet_Operation_ctor(void* out, void* in);  // 141303b60
extern "C" unsigned long long bnet_ChunkRequest_ctor(void* mem, void* p, int z, void* h);  // 141470200
extern "C" void bnet_DeleteObject_22b50(unsigned long long);  // 141422b50
extern "C" void bnet_Client_QueueTask_22c30(unsigned long long vt, char* out, unsigned long long* h);  // 141422c30
extern "C" char DAT_143356368[];
extern "C" unsigned long long DAT_14335a1c0;

namespace {
struct Fn16 {
    unsigned long long d;
    void (*f)(unsigned long long);
};
struct Sp {
    unsigned long long lo;
    volatile long* hi;
};

__forceinline void release_ctl(volatile long* v) {
    if (v) {
        if (_InterlockedExchangeAdd(v + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(void**)v))(v);
            if (_InterlockedExchangeAdd(v + 3, -1) == 1)
                (*(void (**)(volatile long*))((char*)*(void**)v + 8))(v);
        }
    }
}
}

extern "C" char* sub_141422f40(char* object /* src: GUESS (low) */, unsigned long long key /* src: GUESS (medium) */, void** a3) {
    bool z = bnet_Library_IsRunning();
    Struct_141422f40_vt* vt = (Struct_141422f40_vt*)*a3;
    if (!z) {
        Fn16 clonedCallback;
        char* v8 = (*(char* (**)(void*, void*))vt->unk18)(a3, &clonedCallback);
        bnet_MakeErrorResult_AndQueueCallback_da290(object, (void*)0x1000000000006ULL, (Holder*)v8);
        if (clonedCallback.f)
            clonedCallback.f(clonedCallback.d);
    } else {
        Fn16 v15;
        (*(void (**)(void*, void*))vt->unk18)(a3, &v15);
        ((Struct_141422f40_d*)v15.d)->unk4B8 = key;
        Sp v17;
        bnet_UserRegistry_Find((Out*)&v17, key);
        if (DAT_14335a1c0 == v17.lo) {
            bnet_MakeErrorResult_AndQueueCallback_da290(object, (void*)0x3000000000000ULL, (Holder*)&v15);
            release_ctl(v17.hi);
            if (v15.f)
                v15.f(v15.d);
        } else {
            Sp v20;
            v20.lo = 0;
            v20.hi = 0;
            if (v17.hi)
                _InterlockedIncrement(v17.hi + 2);
            v20 = v17;
            unsigned long long requestHolder[5];
            void* operation = bnet_Operation_ctor(requestHolder, &v20);
            void* v11 = (*(void* (**)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x1a8);
            Fn16 h;
            h.d = bnet_ChunkRequest_ctor(v11, operation, 0, &v15);
            h.f = bnet_DeleteObject_22b50;
            bnet_Operation_dtor_03f90((void**)requestHolder);
            Struct_141422f40_v12* globalContext = (Struct_141422f40_v12*)bnet_GetGlobalContext();
            bnet_Client_QueueTask_22c30(globalContext->unk1A70, object, &h.d);
            if (h.f)
                h.f(h.d);
            release_ctl(v17.hi);
            if (v15.f)
                v15.f(v15.d);
        }
    }
    return object;
}
