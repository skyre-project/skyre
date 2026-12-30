// name: bnet::SessionStepsBase::SessionStepsBase  // src: GUESS (confidence: medium) (Constructor: initialises vtables/sub-objects at this+0x00..0x188 from a refcounted pair (a2) and two extra args)
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructor: initialises vtables/sub-objects at this+0x00..0x188 from a refcounted pair (a2) and two extra args.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141431d60_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141431d60_v11 {
    long vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141431d60_v11) == 0x10, "Struct_141431d60_v11 layout");
}

namespace {
// Struct_141431d60_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141431d60_a2 {
    void* user;                        // 00  src: GUESS (medium)
    void* controlBlock;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141431d60_a2) == 0x10, "Struct_141431d60_a2 layout");
}

namespace {
// Struct_141431d60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141431d60_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* jobVtbl;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xC0];
    void* jobQueueVtbl;                        // E0  src: GUESS (medium)
    int jobCount;                          // E8  src: GUESS (low)
    unsigned char _pad_EC[0x4];
    unsigned char jobQueues[0x30];          // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* asyncOperation;                       // 120  src: GUESS (medium)
    unsigned char _pad_128[0x8];
    void* unk130;                       // 130
    void* operationLock;                       // 138  src: GUESS (low)
    void* unk140;                       // 140
    int unk148;                         // 148
    int stepWeight;                         // 14C  src: GUESS (low)
    unsigned char sharedMutex[0x8];          // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char userSession[0x28];         // 158  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* listener;                       // 180  src: GUESS (low)
    void* response;                       // 188  src: GUESS (low)
};
static_assert(sizeof(Struct_141431d60_self) == 0x190, "Struct_141431d60_self layout");
}

namespace {
// Struct_141431d60_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141431d60_v10 {
    unsigned char _pad_0[0x8];
    int useCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141431d60_v10) == 0xC, "Struct_141431d60_v10 layout");
}

namespace {
// Struct_141431d60_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141431d60_v15 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141431d60_v15) == 0x18, "Struct_141431d60_v15 layout");
}

extern "C" void bnet_TaskList_ctor(void* self);  // 141382570
extern "C" void bnet_AsyncOperation_ctor(void* self);  // 1413744b0
extern "C" void bnet_SharedMutex_ctor(void* lock);  // 1413821d0
extern "C" void* bnet_CriticalSection_ctor(void* cs);  // 1412ed460
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl std_vector_ctor_09fe0(void* p);  // 141309fe0
extern "C" void __cdecl std_vector_dtor_0a340(void* p);  // 14130a340
extern "C" void* bnet_User_GetSession_Locked_048b0(void* srw, void* out);  // 1413048b0
extern "C" void sub_141303c30(void* dst, void* src, void* ptr);

extern "C" char off_141AE8860[];
extern "C" char off_141AE88B0[];
extern "C" char off_141AE8830[];
extern "C" char off_141AE88C0[];
extern "C" char off_141AE8910[];
extern "C" char off_141AE8920[];
extern "C" char off_141AE87C8[];
extern "C" char off_141B15BD0[];
extern "C" char off_141B15C20[];
extern "C" char off_141B15C30[];
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" void* sub_141431d60(void* steps /* src: GUESS (medium) */, Struct_141431d60_a2* object /* src: GUESS (low) */, void* listener /* src: GUESS (medium) */, void* response /* src: GUESS (low) */, int stepWeight /* src: GUESS (low) */) {
    Struct_141431d60_self* self = (Struct_141431d60_self*)steps;
    // sub_1413048b0 returns a shared_ptr pair through a2 (writes a2[0] and a2[1]): 16 bytes, not one pointer --
    // the 8-byte local sat in the home area and the second store hit the saved rbx.
    void* v14[2];
    __m128i z = _mm_setzero_si128();
    unsigned long long copy[2];
    Struct_141431d60_v10* unk08;
    volatile Struct_141431d60_v11* controlBlock;

    bnet_TaskList_ctor(self);
    self->vtbl = off_141AE8860;
    self->jobVtbl = off_141AE88B0;
    self->jobQueueVtbl = off_141AE8830;
    self->jobCount = 0;
    EHVectorConstructorIterator(&self->jobQueues, 0x18, 2, std_vector_ctor_09fe0, std_vector_dtor_0a340);
    self->vtbl = off_141AE88C0;
    self->jobVtbl = off_141AE8910;
    bnet_AsyncOperation_ctor(&self->asyncOperation);
    self->asyncOperation = off_141AE8920;
    self->unk130 = 0;
    Struct_141431d60_v15* unk138 = (Struct_141431d60_v15*)g_bnet_ModDetails_dtor_pItem(0x38);
    unk138->refCount = 1;
    unk138->vtbl = off_141AE87C8;
    bnet_CriticalSection_ctor(&unk138->lock);
    self->operationLock = unk138;
    self->unk140 = 0;
    self->vtbl = off_141B15BD0;
    self->jobVtbl = off_141B15C20;
    self->asyncOperation = off_141B15C30;
    self->unk148 = 0;
    self->stepWeight = stepWeight;
    bnet_SharedMutex_ctor(&self->sharedMutex);

    void* session = bnet_User_GetSession_Locked_048b0(object->user, v14);
    _mm_storeu_si128((__m128i*)copy, z);
    unk08 = (Struct_141431d60_v10*)object->controlBlock;
    if (unk08) {
        _InterlockedIncrement((volatile long*)&unk08->useCount);
        unk08 = (Struct_141431d60_v10*)object->controlBlock;
    }
    copy[0] = (unsigned long long)object->user;
    copy[1] = (unsigned long long)unk08;
    sub_141303c30(&self->userSession, copy, session);
    self->listener = listener;
    self->response = response;

    controlBlock = (Struct_141431d60_v11*)object->controlBlock;
    if (controlBlock) {
        if (_InterlockedExchangeAdd((volatile long*)&controlBlock->useCount, -1) == 1) {
            (*(void (**)(void*))(*(void**)controlBlock))((void*)controlBlock);
            if (_InterlockedExchangeAdd((volatile long*)&controlBlock->weakCount, -1) == 1)
                (*(void (**)(void*))((char*)(*(void**)controlBlock) + 8))((void*)controlBlock);
        }
    }
    return steps;
}
