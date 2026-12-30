// name: bnet::LogUserEvent::LogUserEvent  // src: GUESS (confidence: medium) (constructs telemetry/callback handler object and registers two bnet callbacks)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413b5100: constructs telemetry/callback handler object and registers two bnet callbacks
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413b5100_unk148: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413b5100_unk148 {
    unsigned char _pad_0[0x78];
    unsigned long long unk78;  // 78
};
static_assert(sizeof(Struct_1413b5100_unk148) == 0x80, "Struct_1413b5100_unk148 layout");
}

namespace {
// Struct_1413b5100_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b5100_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0xC0];
    void* jobQueue;                        // E0  src: GUESS (medium)
    unsigned int unkE8;                 // E8
    unsigned char _pad_EC[0x4];
    unsigned char jobLists[0x30];          // F0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char asyncOperation[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk128;          // 128
    unsigned char _pad_130[0x18];
    unsigned long long callback;          // 148  src: GUESS (medium)
    unsigned long long callbackDeleter;          // 150  src: GUESS (medium)
    unsigned long long event;          // 158  src: GUESS (medium)
    unsigned long long completedCount;          // 160  src: GUESS (medium)
    unsigned int finishedCount;                // 168  src: GUESS (low)
    unsigned char _pad_16C[0x4];
};
static_assert(sizeof(Struct_1413b5100_a1) == 0x170, "Struct_1413b5100_a1 layout");
}

namespace {
// Struct_1413b5100_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b5100_ctrl {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char criticalSection[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413b5100_ctrl) == 0x18, "Struct_1413b5100_ctrl layout");
}

namespace {
// Struct_1413b5100_sub120: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of AsyncOperation, field names from there)
struct Struct_1413b5100_sub120 {
    void* vtbl;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long proxy;           // 10
    void* state;                        // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_1413b5100_sub120) == 0x28, "Struct_1413b5100_sub120 layout");
}

namespace {
// Struct_1413b5100_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b5100_v8 {
    unsigned char _pad_0[0x1A70];
    char* sessionUuid;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413b5100_v8) == 0x1A78, "Struct_1413b5100_v8 layout");
}

extern "C" void std_shared_ptr_dtor_81f80(char* self);  // 141281f80
extern "C" void* bnet_CriticalSection_ctor(void* cs);  // 1412ed460
extern "C" bool bnet_AsyncResult_IsSet(char* a);  // 1412ed930
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void bnet_Engine_NewSessionUUID(char* self);  // 1412fdcd0
extern "C" void** sub_141305ca0(void* self, void** result, void* callback);
extern "C" void** sub_141306020(void* task, void** result, void* time);
extern "C" long long bnet_Timer_Restart(void* self);  // 141306c10
extern "C" char* std_vector_ctor_09fe0(char* a);  // 141309fe0
extern "C" void std_vector_dtor_0a340();  // 14130a340
extern "C" void bnet_AsyncOperation_ctor(void* self);  // 1413744b0
extern "C" void bnet_TaskList_ctor(void* self);  // 141382570
extern "C" void DestroyObject_b5dd0(void*** a);  // 1413b5dd0
extern "C" void DestroyObject_b5de0(void*** a);  // 1413b5de0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4

extern "C" char vtbl_141addbf8[];
extern "C" char vtbl_141ae87c8[];
extern "C" char vtbl_141ae8830[];
extern "C" char vtbl_141ae8860[];
extern "C" char vtbl_141ae88b0[];
extern "C" char vtbl_141ae88c0[];
extern "C" char vtbl_141ae8910[];
extern "C" char vtbl_141ae8920[];
extern "C" char vtbl_141b055b0[];
extern "C" char vtbl_141b05600[];
extern "C" char vtbl_141b05610[];
extern "C" char vtbl_141b05658[];
extern "C" char vtbl_141b05698[];

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);

namespace {

struct CallbackBuf {
    void* vftable;                      // +0x000
    void* target_ptr;                   // +0x008
    void (*dtor_fn)(void***);           // +0x010
    void* target_vftable;               // +0x018
    void* target_self;                  // +0x020
    char pad_028[0x50];                 // +0x028
    uint64_t f_078;                     // +0x078
    void* f_080;                        // +0x080
    uint64_t f_088;                     // +0x088
    uint64_t f_090;                     // +0x090
    uint64_t f_098;                     // +0x098
    uint8_t f_0a0;                      // +0x0a0
    char pad_0a1[0x1f7];                // +0x0a1
    uint64_t f_298;                     // +0x298
    uint64_t f_2a0;                     // +0x2a0
    uint64_t pad_2a8;                   // +0x2a8
    uint64_t f_2b0;                     // +0x2b0
    uint8_t f_2b8;                      // +0x2b8
    char pad_2b9[0x207];                // +0x2b9
    uint64_t f_4c0;                     // +0x4c0
    uint8_t f_4c8;                      // +0x4c8
    char pad_4c9[0x1ff];                // +0x4c9
    uint64_t f_6c8;                     // +0x6c8
    uint8_t f_6d0;                      // +0x6d0
    char pad_6d1[0x0f];                 // +0x6d1
};

struct HandleObj {
    void* p[5];
    __forceinline HandleObj() {}
    __forceinline ~HandleObj() {
        std_shared_ptr_dtor_81f80((char*)p);
    }
};

struct SharedPtrArgGuard {
    uint64_t* a2;
    __forceinline ~SharedPtrArgGuard() {
        volatile long* v9 = (volatile long*)a2[1];
        if (v9) {
            if (_InterlockedExchangeAdd(v9 + 2, -1) == 1) {
                (**(void(__fastcall***)(volatile long*))v9)(v9);
                if (_InterlockedExchangeAdd(v9 + 3, -1) == 1) {
                    (*(void(__fastcall**)(volatile long*))(*(uint64_t*)v9 + 8))(v9);
                }
            }
        }
    }
};

}  // namespace

extern "C" void* sub_1413b5100(Struct_1413b5100_a1* self, uint64_t* pair /* src: GUESS (low) */, uint64_t* eventPtr /* src: GUESS (medium) */, uint64_t* source /* src: GUESS (medium) */) {
    SharedPtrArgGuard arg_guard{pair};

    bnet_TaskList_ctor(self);
    self->vtbl = vtbl_141ae8860;
    self->unk18 = vtbl_141ae88b0;
    self->jobQueue = vtbl_141ae8830;
    self->unkE8 = 0;
    EHVectorConstructorIterator(
        &self->jobLists,
        0x18,
        2,
        (void(__cdecl*)(void*))std_vector_ctor_09fe0,
        (void(__cdecl*)(void*))std_vector_dtor_0a340);

    self->vtbl = vtbl_141ae88c0;
    self->unk18 = vtbl_141ae8910;

    Struct_1413b5100_sub120* sub120 = (Struct_1413b5100_sub120*)&self->asyncOperation;
    bnet_AsyncOperation_ctor(sub120);
    sub120->vtbl = vtbl_141ae8920;
    sub120->proxy = 0;

    Struct_1413b5100_ctrl* ctrl = (Struct_1413b5100_ctrl*)g_bnet_ModDetails_dtor_pItem(0x38);
    ctrl->refCount = 1;
    ctrl->vtbl = vtbl_141ae87c8;
    bnet_CriticalSection_ctor(&ctrl->criticalSection);
    sub120->state = ctrl;
    sub120->unk20 = 0;

    self->vtbl = vtbl_141b055b0;
    self->unk18 = vtbl_141b05600;
    sub120->vtbl = vtbl_141b05610;

    self->callback = source[0];
    self->callbackDeleter = source[1];
    source[0] = 0;
    source[1] = 0;
    self->event = eventPtr[0];
    self->completedCount = 0;
    self->finishedCount = 0;
    ((Struct_1413b5100_unk148*)self->callback)->unk78 = self->unk128;

    HandleObj handleObj;
    CallbackBuf cb1;
    cb1.target_self = self;
    cb1.target_vftable = vtbl_141b05658;
    cb1.target_ptr = &cb1.target_vftable;
    cb1.dtor_fn = DestroyObject_b5de0;
    cb1.f_078 = ~0ULL;
    cb1.f_080 = nullptr;
    cb1.f_090 = 0;
    cb1.f_098 = 0;
    cb1.f_0a0 = 0;
    cb1.f_088 = 0;
    cb1.f_298 = 0;
    cb1.f_2a0 = ~0ULL;
    cb1.f_2b0 = 0;
    cb1.f_2b8 = 0;
    cb1.f_4c0 = 0;
    cb1.f_4c8 = 0;
    cb1.f_6c8 = 0;
    cb1.f_6d0 = 0;
    cb1.vftable = vtbl_141addbf8;

    sub_141306020((void*)pair[0], handleObj.p, &cb1);
    if (cb1.f_080) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(cb1.f_080);
        }
        cb1.f_080 = nullptr;
        cb1.f_088 = 0;
        cb1.f_090 = 0;
    }
    if (cb1.dtor_fn) {
        cb1.dtor_fn((void***)cb1.target_ptr);
    }
    cb1.target_ptr = nullptr;

    if (bnet_AsyncResult_IsSet((char*)handleObj.p)) {
        _InterlockedExchangeAdd((volatile long*)&self->completedCount, 1);
        ++self->finishedCount;
    }

    Struct_1413b5100_v8* globalContext = (Struct_1413b5100_v8*)bnet_GetGlobalContext();
    bnet_Engine_NewSessionUUID(globalContext->sessionUuid);
    bnet_Timer_Restart((void*)pair[0]);

    HandleObj requestProxy;
    CallbackBuf cb2;
    cb2.target_self = self;
    cb2.target_vftable = vtbl_141b05698;
    cb2.target_ptr = &cb2.target_vftable;
    cb2.dtor_fn = DestroyObject_b5dd0;
    cb2.f_078 = ~0ULL;
    cb2.f_080 = nullptr;
    cb2.f_090 = 0;
    cb2.f_098 = 0;
    cb2.f_0a0 = 0;
    cb2.f_088 = 0;
    cb2.f_298 = 0;
    cb2.f_2a0 = ~0ULL;
    cb2.f_2b0 = 0;
    cb2.f_2b8 = 0;
    cb2.f_4c0 = 0;
    cb2.f_4c8 = 0;
    cb2.f_6c8 = 0;
    cb2.f_6d0 = 0;
    cb2.vftable = vtbl_141addbf8;

    sub_141305ca0((void*)pair[0], requestProxy.p, &cb2);
    if (cb2.f_080) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(cb2.f_080);
        }
        cb2.f_080 = nullptr;
        cb2.f_088 = 0;
        cb2.f_090 = 0;
    }
    if (cb2.dtor_fn) {
        cb2.dtor_fn((void***)cb2.target_ptr);
    }
    cb2.target_ptr = nullptr;

    if (bnet_AsyncResult_IsSet((char*)requestProxy.p)) {
        _InterlockedExchangeAdd((volatile long*)&self->completedCount, 1);
        ++self->finishedCount;
    }

    return self;
}
