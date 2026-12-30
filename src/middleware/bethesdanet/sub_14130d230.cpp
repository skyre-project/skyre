// name: bnet::Telemetry::OnFlushed  // src: GUESS (confidence: low) (handles completion or fallback dispatch of an async operation on a1)
// sub_14130d230: handles completion or fallback dispatch of an async operation on a1
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14130d230_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130d230_a2 {
    unsigned char _pad_0[0x8];
    unsigned char authInfo[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long errorKey;           // 18  src: GUESS (medium)
    unsigned char errorDetails[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14130d230_a2) == 0x28, "Struct_14130d230_a2 layout");
}

namespace {
// Struct_14130d230_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130d230_base {
    unsigned char _pad_0[0x160];
    float budget;                       // 160  src: GUESS (low)
    float budgetIncrement;                       // 164  src: GUESS (low)
};
static_assert(sizeof(Struct_14130d230_base) == 0x168, "Struct_14130d230_base layout");
}

namespace {
// Struct_14130d230_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130d230_ctx {
    unsigned char _pad_0[0xB571];
    unsigned char isStopping;  // B571  src: GUESS (low)
};
static_assert(sizeof(Struct_14130d230_ctx) == 0xB572, "Struct_14130d230_ctx layout");
}

extern "C" void std_shared_ptr_dtor_81f80(char* self);  // 141281f80
extern "C" void bnet_AsyncOperation_SetResponse(char* self, char* other);  // 1412f0800
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void bnet_Operation_dtor_03f90(void** self);  // 141303f90
extern "C" char bnet_User_ClearSession_IfSame(char* self, void** a2);  // 141306ae0
extern "C" unsigned char bnet_Session_TestAndSetDestroyed_Locked(char* self);  // 1413084b0
extern "C" void bnet_Session_SetAuthInfo_Locked(char* self, void** a2);  // 1413090b0
extern "C" void DestroyObject_0f100(void*** a);  // 14130f100
extern "C" void* bnet_StartSessionResumeTokenRequest(void* out, char* a2, char* callback);  // 141389400

extern "C" void* std_shared_ptr_shared_ptr_FromAt18(void* self, void* out);  // 141305a30
extern "C" void* std_shared_ptr_shared_ptr_FromAt8(void* self, void* out);  // 1413056d0
extern "C" void* bnet_Operation_Operation_Copy(void* out, void* src);  // 14130c790

extern "C" char vtbl_141ae7a98[];
extern "C" char vtbl_141ae7aa0[];
extern "C" char vtbl_141ae9218[];
extern "C" char vtbl_141ae9230[];
extern "C" char vtbl_141ae92d8[];
extern "C" char vtbl_141ae92f8[];

extern "C" volatile long long DAT_1433513f0;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct RefCountBase {
    void** vftable;
    volatile long uses;
    volatile long weaks;
};

struct SharedPtr {
    char* ptr;
    RefCountBase* rep;
};

struct InnerObj {
    void* vftable;
    uint64_t f08;
    uint64_t f10;
    uint64_t f18;
    uint64_t f20;
};

struct ClosureObj {
    void* f00;
    InnerObj inner;
};

struct BigVisitor {
    void* vftable;                      // +0x00 (rbp+0x10)
    void* dtor_arg;                     // +0x08 (rbp+0x18)
    void (*dtor_fn)(void*);             // +0x10 (rbp+0x20)
    void* sub_vtbl;                     // +0x18 (rbp+0x28)
    void* sub_f08;                      // +0x20 (rbp+0x30)
    InnerObj sub_inner;                 // +0x28 (rbp+0x38 .. rbp+0x58)
    char pad60[0x28];                   // +0x50 .. +0x77 (rbp+0x60 .. rbp+0x87)
    uint64_t f78;                       // +0x78 (rbp+0x88)
    void* f80;                          // +0x80 (rbp+0x90)
    uint64_t f88;                       // +0x88 (rbp+0x98)
    __m128i f90;                        // +0x90 (rbp+0xa0)
    char fa0;                           // +0xa0 (rbp+0xb0)
    char padA1[0x27];                   // +0xa1 .. +0xc7
    uint64_t fc8;                       // +0xc8 (rbp+0xd8)
    uint64_t fd0;                       // +0xd0 (rbp+0xe0)
    uint64_t fd8;                       // +0xd8 (rbp+0xe8)
    uint64_t fe0;                       // +0xe0 (rbp+0xf0)
    char fe8;                           // +0xe8 (rbp+0xf8)
    char padE9[0x207];                  // +0xe9 .. +0x2ef
    uint64_t f2f0;                      // +0x2f0 (rbp+0x300)
    char f2f8;                          // +0x2f8 (rbp+0x308)
    char pad2F9[0x1ff];                 // +0x2f9 .. +0x4f7
    uint64_t f4f8;                      // +0x4f8 (rbp+0x508)
    char f500;                          // +0x500 (rbp+0x510)
};

__forceinline void ReleaseRep(RefCountBase* rep) {
    if (rep) {
        if (_InterlockedExchangeAdd(&rep->uses, -1) == 1) {
            (*(void (**)(RefCountBase*))rep->vftable)(rep);
            if (_InterlockedExchangeAdd(&rep->weaks, -1) == 1) {
                (*(void (**)(RefCountBase*))((char*)rep->vftable + 8))(rep);
            }
        }
    }
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14130d230(char** self /* src: GUESS (medium) */, Struct_14130d230_a2* info /* src: GUESS (medium) */) {
    Struct_14130d230_ctx* ctx = (Struct_14130d230_ctx*)*(char**)(bnet_GetGlobalContext() + 0x1A70);
    if (ctx->isStopping) {
        return;
    }

    if (info->errorKey != 0) {
        char* obj = *(char**)(*self + 0x148);
        if (!(*(uint64_t (**)(char*))(*(uint64_t*)obj + 0x10))(obj)) {
            *(uint64_t*)(*(char**)(*self + 0x148) + 0x88) = info->errorKey;
            bnet_AsyncOperation_SetResponse(*(char**)(*self + 0x148), (char*)&info->errorDetails);
        }

        SharedPtr sp1;
        SharedPtr* sessionHandle = (SharedPtr*)std_shared_ptr_shared_ptr_FromAt18(self + 1, &sp1);
        bnet_Session_TestAndSetDestroyed_Locked(sessionHandle->ptr);
        ReleaseRep(sp1.rep);

        SharedPtr sp2;
        SharedPtr sp3;
        void** sessionCopy = (void**)std_shared_ptr_shared_ptr_FromAt18(self + 1, &sp2);
        SharedPtr* userHandle = (SharedPtr*)std_shared_ptr_shared_ptr_FromAt8(self + 1, &sp3);
        bnet_User_ClearSession_IfSame(userHandle->ptr, sessionCopy);
        ReleaseRep(sp3.rep);

        _InterlockedExchangeAdd((volatile long*)(*self + 0x168), -1);
        Struct_14130d230_base* base = (Struct_14130d230_base*)*self;
        base->budget = base->budgetIncrement + base->budget;
    } else {
        SharedPtr sp4;
        SharedPtr* authHandle = (SharedPtr*)std_shared_ptr_shared_ptr_FromAt18(self + 1, &sp4);
        bnet_Session_SetAuthInfo_Locked(authHandle->ptr, (void**)&info->authInfo);
        ReleaseRep(sp4.rep);

        ClosureObj c1;
        c1.f00 = *self;
        bnet_Operation_Operation_Copy(&c1.inner, self + 1);

        BigVisitor vis;
        vis.vftable = vtbl_141ae9218;

        ClosureObj c2;
        c2.f00 = c1.f00;
        c2.inner.vftable = vtbl_141ae7a98;
        _InterlockedExchangeAdd64(&g_bnet_OperationCount, 1);
        c2.inner.vftable = vtbl_141ae7aa0;
        c2.inner.f08 = c1.inner.f08;
        c2.inner.f10 = c1.inner.f10;
        c1.inner.f08 = 0;
        c1.inner.f10 = 0;
        c2.inner.f18 = c1.inner.f18;
        c2.inner.f20 = c1.inner.f20;
        c1.inner.f18 = 0;
        c1.inner.f20 = 0;

        vis.sub_vtbl = vtbl_141ae92d8;
        vis.sub_f08 = c2.f00;
        vis.sub_inner.vftable = vtbl_141ae7a98;
        _InterlockedExchangeAdd64(&g_bnet_OperationCount, 1);
        vis.sub_inner.vftable = vtbl_141ae7aa0;
        vis.sub_inner.f08 = c2.inner.f08;
        vis.sub_inner.f10 = c2.inner.f10;
        c2.inner.f08 = 0;
        c2.inner.f10 = 0;
        vis.sub_inner.f18 = c2.inner.f18;
        vis.sub_inner.f20 = c2.inner.f20;
        c2.inner.f18 = 0;
        c2.inner.f20 = 0;
        vis.sub_vtbl = vtbl_141ae92f8;

        vis.dtor_arg = &vis.sub_vtbl;
        vis.dtor_fn = (void (*)(void*))DestroyObject_0f100;

        bnet_Operation_dtor_03f90(&c2.inner.vftable);

        vis.f78 = ~0ULL;
        vis.f80 = nullptr;
        vis.f90 = _mm_setzero_si128();
        vis.fa0 = 0;
        vis.f88 = 0;
        vis.fc8 = 0;
        vis.fd0 = ~0ULL;
        vis.fe0 = 0;
        vis.fe8 = 0;
        vis.f2f0 = 0;
        vis.f2f8 = 0;
        vis.f4f8 = 0;
        vis.f500 = 0;
        vis.vftable = vtbl_141ae9230;

        SharedPtr sp5;
        char* resumeSession = (char*)std_shared_ptr_shared_ptr_FromAt18(self + 1, &sp5);
        char tmp27[48];
        bnet_StartSessionResumeTokenRequest(tmp27, resumeSession, (char*)&vis);
        std_shared_ptr_dtor_81f80(tmp27);

        if (vis.f80) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(vis.f80);
            }
            vis.f80 = nullptr;
            vis.f88 = 0;
            *(uint64_t*)&vis.f90 = 0;
        }
        if (vis.dtor_fn) {
            vis.dtor_fn(vis.dtor_arg);
        }
        vis.dtor_arg = nullptr;

        bnet_Operation_dtor_03f90(&c1.inner.vftable);
    }
}
