// SSPIChannelHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SSPIChannelHandler.h
#include "types/SSPIChannelHandler.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_1414812c0_sub_e8_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414812c0_sub_e8_2 {
    unsigned char _pad_0[0x10];
    unsigned char jobShards[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414812c0_sub_e8_2) == 0x18, "Struct_1414812c0_sub_e8_2 layout");
}
namespace {
// Struct_1414812c0_sub_e8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414812c0_sub_e8 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1414812c0_sub_e8) == 0xC, "Struct_1414812c0_sub_e8 layout");
}
// Opaque_1414812c0_zero_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414812c0_zero_arg;
namespace {
// Struct_1414812c0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414812c0_a2 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1414812c0_a2) == 0x8, "Struct_1414812c0_a2 layout");
}
namespace {
// Struct_1414812c0_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414812c0_mgr {
    unsigned char _pad_0[0x1A70];
    void* securityContext;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414812c0_mgr) == 0x1A78, "Struct_1414812c0_mgr layout");
}
namespace {
// Struct_1414812c0_buf_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414812c0_buf_obj {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char _pad_20[0x1000];
    unsigned long long unk1020;         // 1020
    unsigned long long unk1028;         // 1028
};
static_assert(sizeof(Struct_1414812c0_buf_obj) == 0x1030, "Struct_1414812c0_buf_obj layout");
}
namespace {
// Struct_1414812c0_self_unk1240: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1414812c0_self::unk1240; class not known)
struct Struct_1414812c0_self_unk1240 {
    unsigned char _pad_0[0x78];
    void* unk78;  // 78
};
static_assert(sizeof(Struct_1414812c0_self_unk1240) == 0x80, "Struct_1414812c0_self_unk1240 layout");
}
namespace {
// Struct_1414812c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414812c0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0xC0];
    unsigned char lock[0x8];           // E0  src: GUESS (medium)
    unsigned char jobQueue[0x90];          // E8  src: GUESS (low)
    void* unk178;                       // 178
    void* unk180;                       // 180
    unsigned char _pad_188[0x18];
    unsigned char socketOperation[0x10];         // 1A0  src: GUESS (medium)
    unsigned char functionTable[0x10];         // 1B0  src: GUESS (medium)
    unsigned long long credHandleLow;          // 1C0  src: GUESS (low)
    unsigned long long credHandleHigh;          // 1C8  src: GUESS (low)
    void* credFunctions;                       // 1D0  src: GUESS (low)
    unsigned long long contextHandleLow;          // 1D8  src: GUESS (low)
    unsigned long long contextHandleHigh;          // 1E0  src: GUESS (low)
    void* contextFunctions;                       // 1E8  src: GUESS (low)
    unsigned char _pad_1F0[0x18];
    unsigned char readBuffer[0x1030];            // 208  src: GUESS (low)
    void* unk1238;                           // 1238
    Struct_1414812c0_self_unk1240* channelSlot;  // 1240  src: GUESS (low)
    unsigned char _pad_1248[0x8];
    unsigned char unk1250;  // 1250
    unsigned char _pad_1251[0x7];
    unsigned long long unk1258;         // 1258
    unsigned long long unk1260;         // 1260
    unsigned short unk1268;             // 1268
    unsigned char _pad_126A[0x6];
};
static_assert(sizeof(Struct_1414812c0_self) == 0x1270, "Struct_1414812c0_self layout");
}
extern "C" bool bnet_Logger_GoesToReport(int level, int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_JobShard_ctor_f9660(void* queue);  // 1412f9660
extern "C" void bnet_JobShard_dtor_f9f20(void* p);  // 1412f9f20
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void** bnet_SecurityContext_GetSharedFunctionTable(char* self, void** out);  // 141347980
extern "C" void* bnet_SharedMutex_ctor(void* lock);  // 1413821d0
extern "C" void* bnet_TaskList_ctor(char* self);  // 141382570
extern "C" void** bnet_Subscription_ctor(void** self);  // 141390450
extern "C" char* FixedVector_resize_6e500(long long* a1, unsigned long long a2, long long a3, long long a4);  // 14146e500
extern "C" void*** CreateSocketOperation_795f0(void*** result, void (***a2)(void*, void*), void** callbackQueue, void* callback);  // 1414795f0
extern "C" long long bnet_SSPIChannelHandler_ReportError(void* a1, long long error, void* text);  // 1414868d0
extern "C" void DestroyObject_86c30(void*** a);  // 141486c30
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" char vtbl_141ae6418[];
extern "C" char vtbl_141ae6468[];
extern "C" char vtbl_141ae6478[];
extern "C" char vtbl_141ae64a8[];
extern "C" char vtbl_141ae64f8[];
extern "C" char vtbl_141ae6538[];
extern "C" char vtbl_141ae6588[];
extern "C" char vtbl_141b1ca78[];
extern "C" char vtbl_141b20d30[];
extern "C" char vtbl_141b20d80[];
extern "C" char vtbl_141b20d90[];
extern "C" char vtbl_141b210e0[];
extern "C" int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
namespace {

struct CallbackTemp {
    void* vptr;
    void* ctx;
    void (*dtor_fn)(void***);
    void* inner_vptr;
    char* owner;
    uint64_t pad[10];
    uint64_t f_neg38;
    uint64_t pad_neg30;
    uint64_t f_neg28;
    void* ptr_neg20;
    uint64_t f_neg18;
    __m128i f_neg10;
    uint8_t buf[0x200];
    uint64_t f_200;
    uint8_t f_208;

    __forceinline CallbackTemp(char* self) {
        owner = self;
        inner_vptr = vtbl_141b210e0;
        ctx = &inner_vptr;
        dtor_fn = &DestroyObject_86c30;
        f_neg38 = ~0ULL;
        f_neg28 = 0;
        ptr_neg20 = nullptr;
        f_neg10 = _mm_setzero_si128();
        buf[0] = 0;
        f_neg18 = 0;
        f_200 = 0;
        f_208 = 0;
        vptr = vtbl_141b1ca78;
    }

    __forceinline ~CallbackTemp() {
        if (ptr_neg20) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(ptr_neg20);
            }
            _mm_storeu_si128((__m128i*)&ptr_neg20, _mm_setzero_si128());
            *(uint64_t*)&f_neg10 = 0;
        }
        if (dtor_fn) {
            dtor_fn((void***)ctx);
        }
        ctx = nullptr;
    }
};

}

// sub_1414812c0  name: SSPIChannelHandler::SSPIChannelHandler  // src: GUESS (confidence: medium) (constructor writing many vtables, sets up subobjects, fails on missing Secur32.dll)
// locals: src: GUESS (confidence: low) (named from their use)
// Reconstructed sub_1414812c0: Secur32/SSPI channel handler constructor
char* SSPIChannelHandler::Construct_1414812c0(void* a2__p, void* provider /* src: GUESS (low) */) {
    SKD_FN(1414812c0);
    Struct_1414812c0_self* self = (Struct_1414812c0_self*)this;
    Struct_1414812c0_a2* options = (Struct_1414812c0_a2*)a2__p;
    bnet_TaskList_ctor((char*)self);
    self->vtbl = vtbl_141ae6418;
    self->unk18 = vtbl_141ae6468;

    bnet_SharedMutex_ctor(&self->lock);
    self->vtbl = vtbl_141ae64a8;
    self->unk18 = vtbl_141ae64f8;

    Struct_1414812c0_sub_e8* sub_e8 = (Struct_1414812c0_sub_e8*)&self->jobQueue;
    *(void**)sub_e8 = vtbl_141ae6478;
    sub_e8->unk08 = 0;
    EHVectorConstructorIterator(
        ((Struct_1414812c0_sub_e8_2*)sub_e8)->jobShards,
        0x40,
        2,
        (void(__cdecl*)(void*)) & bnet_JobShard_ctor_f9660,
        &bnet_JobShard_dtor_f9f20);

    self->vtbl = vtbl_141ae6538;
    self->unk18 = vtbl_141ae6588;

    bnet_Subscription_ctor(&self->unk178);
    self->vtbl = vtbl_141b20d30;
    self->unk18 = vtbl_141b20d80;
    self->unk178 = vtbl_141b20d90;

    {
        CallbackTemp cb(((char*)self));
        Opaque_1414812c0_zero_arg* zero_arg = nullptr;
        CreateSocketOperation_795f0(
            (void***)&self->socketOperation,
            (void (***)(void*, void*))&self->unk18,
            (void**)&zero_arg,
            &cb);
    }

    Struct_1414812c0_mgr* mgr = (Struct_1414812c0_mgr*)bnet_GetGlobalContext();
    void** dll_slot = (void**)&self->functionTable;
    bnet_SecurityContext_GetSharedFunctionTable((char*)mgr->securityContext, dll_slot);

    self->credFunctions = *dll_slot;
    self->credHandleHigh = ~0ULL;
    self->credHandleLow = ~0ULL;
    self->contextFunctions = *dll_slot;
    self->contextHandleHigh = ~0ULL;
    self->contextHandleLow = ~0ULL;

    Struct_1414812c0_buf_obj* buf_obj = (Struct_1414812c0_buf_obj*)&self->readBuffer;
    buf_obj->unk00 = 0;
    buf_obj->unk08 = 0;
    buf_obj->unk10 = 0;
    buf_obj->unk18 = 0;
    FixedVector_resize_6e500((long long*)buf_obj, 0x1000, 0, 0);
    buf_obj->unk1020 = 0;
    buf_obj->unk1028 = 0;

    self->unk1238 = options->unk00;
    (*(void (**)(void*, void*))(*(char**)provider + 0x18))(provider, &self->channelSlot);

    self->unk1250 = 0;
    self->unk1258 = 0;
    self->unk1260 = 0;
    self->unk1268 = 0;

    self->channelSlot->unk78 = self->unk180;

    if (*dll_slot == nullptr) {
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 3)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)(uint32_t)g_bnet_LogCategory_BdkInternal) <= 3) {
                bnet_Log_BDK_Internal((void*)3, "Security DLL Secur32.dll not found");
            }
            if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkInternal)) {
                bnet_ReportLog_bdk_internal((void*)3, "Security DLL Secur32.dll not found");
            }
        }
        bnet_SSPIChannelHandler_ReportError(self, 0x200000000000ELL, "Security DLL not found");
    }

    return (char*)self;
}
