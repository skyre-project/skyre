// name: bnet::Telemetry::FlushOnce  // src: GUESS (confidence: medium) (dispatches two bnet::Telemetry callbacks and returns the count of active responses)
// sub_14130e940: dispatches two bnet::Telemetry callbacks and returns the count of active responses
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14130e940_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130e940_mgr {
    unsigned char _pad_0[0xB958];
    unsigned char isEnabled;              // B958  src: GUESS (low)
    unsigned char isDisabled;              // B959  src: GUESS (low)
};
static_assert(sizeof(Struct_14130e940_mgr) == 0xB95A, "Struct_14130e940_mgr layout");
}

namespace {
// Struct_14130e940_mgr2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130e940_mgr2 {
    unsigned char _pad_0[0xDA18];
    long long startTicks;  // DA18  src: GUESS (low)
};
static_assert(sizeof(Struct_14130e940_mgr2) == 0xDA20, "Struct_14130e940_mgr2 layout");
}

extern "C" void std_shared_ptr_dtor_81f80(char* self);  // 141281f80
extern "C" bool bnet_AsyncResult_IsSet(char* a);  // 1412ed930
extern "C" long long bnet_Telemetry_SendGameStart(long long a1, long long a2, void* callback);  // 1412f67d0
extern "C" long long sub_1412f6ff0(long long self, long long a2, long long ticks, long long callback);
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void DestroyObject_0f110(void*** a);  // 14130f110
extern "C" void DestroyObject_0f120(void*** a);  // 14130f120

extern "C" char vtbl_141addbf8[];
extern "C" char vtbl_141ae9378[];
extern "C" char vtbl_141ae93b8[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct RespHandle {
    char data[0x28];
    __forceinline ~RespHandle() {
        std_shared_ptr_dtor_81f80(data);
    }
};

struct TelemetryCallback {
    void* vftable;                      // +0x000 [rbp-0x80]
    void*** fnStoragePtr;               // +0x008 [rbp-0x78]
    void (*fnCleanup)(void***);         // +0x010 [rbp-0x70]
    void* fnVtable;                     // +0x018 [rbp-0x68]
    long long ctx;                      // +0x020 [rbp-0x60]
    char pad28[0x50];                   // +0x028
    unsigned long long field78;         // +0x078 [rbp-0x08]
    void* bufPtr;                       // +0x080 [rbp+0x00]
    unsigned long long bufLen;          // +0x088 [rbp+0x08]
    __m128i bufCap;                     // +0x090 [rbp+0x10]
    char bufStr[0x1F8];                 // +0x0A0 [rbp+0x20]
    unsigned long long field298;        // +0x298 [rbp+0x218]
    unsigned long long field2A0;        // +0x2A0 [rbp+0x220]
    unsigned long long field2A8;        // +0x2A8 [rbp+0x228]
    unsigned long long field2B0;        // +0x2B0 [rbp+0x230]
    char str2B8[0x208];                 // +0x2B8 [rbp+0x238]
    unsigned long long field4C0;        // +0x4C0 [rbp+0x440]
    char str4C8[0x200];                 // +0x4C8 [rbp+0x448]
    unsigned long long field6C8;        // +0x6C8 [rbp+0x648]
    char str6D0[0x10];                  // +0x6D0 [rbp+0x650]

    __forceinline void init(long long a1, void* functorVtbl, void (*cleanup)(void***)) {
        ctx = a1;
        fnVtable = functorVtbl;
        fnStoragePtr = (void***)(&fnVtable);
        fnCleanup = cleanup;
        field78 = ~0ULL;
        bufPtr = nullptr;
        _mm_storeu_si128(&bufCap, _mm_setzero_si128());
        bufStr[0] = 0;
        bufLen = 0;
        field298 = 0;
        field2A0 = ~0ULL;
        field2B0 = 0;
        str2B8[0] = 0;
        field4C0 = 0;
        str4C8[0] = 0;
        field6C8 = 0;
        str6D0[0] = 0;
        vftable = vtbl_141addbf8;
    }

    __forceinline void destroy() {
        if (bufPtr) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(bufPtr);
            }
            _mm_storeu_si128((__m128i*)&bufPtr, _mm_setzero_si128());
            *(unsigned long long*)&bufCap = 0;
        }
        if (fnCleanup) {
            fnCleanup(fnStoragePtr);
        }
        fnStoragePtr = nullptr;
    }
};

}  // namespace

extern "C" unsigned int sub_14130e940(long long target /* src: GUESS (low) */, long long operation /* src: GUESS (low) */) {
    Struct_14130e940_mgr* mgr = (Struct_14130e940_mgr*)*(unsigned long long*)(bnet_GetGlobalContext() + 0x1A70);
    if (!mgr->isEnabled || mgr->isDisabled) {
        return 0;
    }

    TelemetryCallback cb;
    cb.init(target, vtbl_141ae9378, DestroyObject_0f120);

    RespHandle resp1;
    Struct_14130e940_mgr2* mgr2 = (Struct_14130e940_mgr2*)*(unsigned long long*)(bnet_GetGlobalContext() + 0x1A70);
    sub_1412f6ff0((long long)resp1.data, operation, mgr2->startTicks, (long long)&cb);
    cb.destroy();

    unsigned int count = bnet_AsyncResult_IsSet(resp1.data) ? 1u : 0u;

    cb.init(target, vtbl_141ae93b8, DestroyObject_0f110);

    RespHandle resp2;
    bnet_Telemetry_SendGameStart((long long)resp2.data, operation, &cb);
    cb.destroy();

    if (bnet_AsyncResult_IsSet(resp2.data)) {
        ++count;
    }

    return count;
}
