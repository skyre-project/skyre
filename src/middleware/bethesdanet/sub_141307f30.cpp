// name: bnet::User::~User  // src: GUESS (confidence: medium) (logs that the user was destroyed)
// sub_141307f30: teardown of a ref-counted object (SRW lock, callbacks, refcount release, vptr reset).
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141307f30_rc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141307f30_rc {
    unsigned char _pad_0[0xC];
    int weakCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141307f30_rc) == 0x10, "Struct_141307f30_rc layout");
}

namespace {
// Struct_141307f30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141307f30_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* control;                        // 10  src: GUESS (medium)
    unsigned char lock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk20;                        // 20
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    void* unk30;                        // 30
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x18];          // 48  src: SHAPE (embedded object: address only)
    void* buffer;                        // 60  src: GUESS (low)
    void* bufferEnd;                        // 68  src: GUESS (medium)
    void* bufferCapacityEnd;                        // 70  src: GUESS (medium)
    unsigned char _pad_78[0x40];
    void* unkB8;                        // B8
    unsigned char unkC0[0x8];           // C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141307f30_self) == 0xC8, "Struct_141307f30_self layout");
}

extern "C" char DAT_141ae83a8[];
extern "C" char DAT_141ae83b0[];
extern "C" char DAT_141ae83b8[];
extern "C" unsigned int DAT_1420d5040;
extern "C" unsigned long long DAT_1433514b0;
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" bool bnet_Logger_GoesToReport(void* a, unsigned int b);  // 14128c1a0
extern "C" void sub_141309010(void* a);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141307f30(Struct_141307f30_self* self) {
    *(void**)self = DAT_141ae83b0;
    char* lk = (char*)&self->lock;
    if (lk)
        ((void (*)(void*))bnet_SharedMutex_lock_shared)(lk);
    if (lk)
        ((void (*)(void*))bnet_SharedMutex_unlock_shared)(lk);
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 0)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)g_bnet_LogCategory_BdkInternal) <= 0)
            bnet_Log_BDK_Internal(nullptr, "User was destroyed (%zu left)", g_bnet_UserCount - 1);
        if (bnet_Logger_GoesToReport(nullptr, g_bnet_LogCategory_BdkInternal))
            bnet_ReportLog_bdk_internal(nullptr, "User was destroyed (%zu left)", g_bnet_UserCount - 1);
    }
    void (*fn0)(void*) = *(void (**)(void*))(&self->unkC0);
    if (fn0)
        fn0(self->unkB8);
    self->unkB8 = nullptr;
    void* buffer = self->buffer;
    if (buffer) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(buffer);
        self->buffer = nullptr;
        self->bufferEnd = nullptr;
        self->bufferCapacityEnd = nullptr;
    }
    sub_141309010(&self->unk48);
    void (*fn1)(void*) = *(void (**)(void*))(&self->unk38);
    if (fn1)
        fn1(self->unk30);
    self->unk30 = nullptr;
    void (*fn2)(void*) = *(void (**)(void*))(&self->unk28);
    if (fn2)
        fn2(self->unk20);
    self->unk20 = nullptr;
    Struct_141307f30_rc* rc = (Struct_141307f30_rc*)self->control;
    if (rc) {
        if (_InterlockedExchangeAdd((volatile long*)&rc->weakCount, -1) == 1)
            (*(void (**)(void*))(*(char**)rc + 8))(rc);
    }
    *(void**)self = bnet_User_CounterBase_vftable;
    _InterlockedExchangeAdd64((volatile long long*)&g_bnet_UserCount, -1);
    return bnet_User_CounterBase_vftable;
}
