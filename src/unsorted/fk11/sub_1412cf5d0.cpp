// name: BNetChunkUploadCallback_OnComplete  // src: GUESS (confidence: low) (on error reports via sub_1412d3900, else builds a CallbackObj and dispatches through sub_1412e9c60; )
// sub_1412cf5d0: bnet chunk upload callback handler and response dispatcher
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_1412cf5d0_v8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412cf5d0_v8;

namespace {
// Struct_1412cf5d0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412cf5d0_a2 {
    unsigned char _pad_0[0x8];
    void* pathText;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* pathMarker;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned char pathStorage[0x800];         // 28  src: GUESS (medium)
    void* errorInfo;                       // 828  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412cf5d0_a2) == 0x830, "Struct_1412cf5d0_a2 layout");
}

namespace {
// Struct_1412cf5d0_vt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412cf5d0_vt {
    unsigned char _pad_0[0x20];
    void* receiver;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_1412cf5d0_vt) == 0x38, "Struct_1412cf5d0_vt layout");
}

extern "C" void std_shared_ptr_dtor_84e80(void* self);  // 141284e80
extern "C" unsigned int BSPlatform_GetBNetResultFromError(const void* key);  // 1412b4840
extern "C" long long BSPlatform_OnUploadStarted(void* requestId, int status, void* uploadTask);  // 1412d3900
extern "C" void DestroyObject_d3ab0(void*** a);  // 1412d3ab0
extern "C" void* sub_1412e9c60(void* result, const char* text, void* a3, void* a4, void* a5, const void* source);

extern "C" char vtbl_141ae16d8[];
extern "C" char vtbl_141ae1930[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct BufGuard {
    void** a2;
    __forceinline ~BufGuard() {
        void* p = a2[1];
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem) {
                void (*fn)(void*) = g_bnet_ModDetails_dtor_ptr;
                if (fn)
                    fn(p);
            }
            a2[1] = 0;
            a2[2] = 0;
            a2[3] = 0;
        }
    }
};

struct CallbackObj {
    void* vftable;
    void* callable_ptr;
    void (*dtor_fn)(void***);
    void* callable_vtbl;
    void* captured_a1;
    char pad_88[0x50];
    uint64_t f_d8;
    void* sp_ptr;
    RefBlock* sp_ref;
    uint64_t f_f0;
    uint64_t f_f8;
    uint64_t f_100;
    uint64_t f_108;
    char f_110;
    char pad_111[0x207];
    uint64_t f_318;
    char f_320;
    char pad_321[0x1FF];
    uint64_t f_520;
    char f_528;

    __forceinline CallbackObj(void* a1_deref) {
        captured_a1 = a1_deref;
        callable_vtbl = vtbl_141ae1930;
        callable_ptr = &callable_vtbl;
        dtor_fn = DestroyObject_d3ab0;
        f_d8 = ~0ULL;
        sp_ptr = 0;
        sp_ref = 0;
        f_f0 = 0;
        f_f8 = ~0ULL;
        f_108 = 0;
        f_110 = 0;
        f_318 = 0;
        f_320 = 0;
        f_520 = 0;
        f_528 = 0;
        vftable = vtbl_141ae16d8;
    }

    __forceinline ~CallbackObj() {
        RefBlock* r = sp_ref;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                r->vtbl[0](r);
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1)
                    r->vtbl[1](r);
            }
        }
        if (dtor_fn)
            dtor_fn((void***)callable_ptr);
    }
};

struct ResultTemp {
    void* p0;
    void* p1;
    void* sub[3];

    __forceinline ~ResultTemp() {
        std_shared_ptr_dtor_84e80(sub);
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1412cf5d0(char*** owner /* src: GUESS (low) */, Struct_1412cf5d0_a2* request /* src: GUESS (low) */) {
    BufGuard bg{(void**)request};
    unsigned int err = BSPlatform_GetBNetResultFromError(request->errorInfo);
    if (err) {
        char** p = *owner;
        BSPlatform_OnUploadStarted(p[3], err, p);
    } else {
        char** p = *owner;
        Struct_1412cf5d0_vt* vt = (Struct_1412cf5d0_vt*)*p;
        Opaque_1412cf5d0_v8* receiver = (Opaque_1412cf5d0_v8*)vt->receiver;
        CallbackObj cb(p);
        void* pathText = request->pathText;
        if (request->pathMarker == pathText)
            pathText = &request->pathStorage;
        ResultTemp rt;
        sub_1412e9c60(&rt, (const char*)pathText, receiver, vt->unk30, receiver, &cb);
    }
}
