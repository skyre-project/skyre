// name: bnet::WebSocketJob::Terminate  // src: GUESS (confidence: high) (terminates a WebSocketJob, sending a close frame or aborting the socket and firing the completion callback)
// sub_14146ced0: terminates a WebSocketJob, sending a close frame or aborting the socket and firing the completion callback.
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14146ced0_a1_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14146ced0_a1_3 {
    unsigned char _pad_0[0x11];
    unsigned char isCompleted[0x18F];         // 11  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char criticalSection[0x2080];       // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isUpgraded[0x2];         // 2220  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char isTerminating[0x5E];        // 2222  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char webSocket[0x8];         // 2280  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14146ced0_a1_3) == 0x2288, "Struct_14146ced0_a1_3 layout");
}

namespace {
// Struct_14146ced0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14146ced0_a1_2 {
    unsigned char _pad_0[0x180];
    unsigned char operationId[0x8];  // 180  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14146ced0_a1_2) == 0x188, "Struct_14146ced0_a1_2 layout");
}

namespace {
// Struct_14146ced0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146ced0_a1 {
    unsigned char _pad_0[0x11];
    unsigned char unk11[0x16F];         // 11  src: SHAPE (embedded object: address only)
    unsigned char unk180[0x20];         // 180  src: SHAPE (embedded object: address only)
    unsigned char unk1A0[0x2080];       // 1A0  src: SHAPE (embedded object: address only)
    unsigned char unk2220[0x2];         // 2220  src: SHAPE (embedded object: address only)
    unsigned char unk2222[0x5E];        // 2222  src: SHAPE (embedded object: address only)
    unsigned char unk2280[0x8];         // 2280  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14146ced0_a1) == 0x2288, "Struct_14146ced0_a1 layout");
}

namespace {
struct StrView {
    const char* data;
    uint64_t size;
};
}

extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_CriticalSection_Lock(void* cs);  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock(void* cs);  // 1412ed4a0
extern "C" void bnet_Log_BDK_Network_f8170(void* ctx, const char* fmt, ...);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(void* ctx, const char* fmt, ...);  // 1412f81e0
extern "C" void DestroyObject_6b700(void*** a);  // 14146b700
extern "C" void* bnet_WebSocketJobFull_StartWriting(char* self, void* out, StrView* view, unsigned char opcode, void* payload, long long* onDone);  // 14146d930

extern "C" char vtbl_141ae7b00[];
extern "C" char vtbl_141b1d8e0[];
extern "C" unsigned int DAT_1420d5020;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct CsLock {
    void* cs;
    __forceinline explicit CsLock(void* c) : cs(c) {
        if (cs)
            bnet_CriticalSection_Lock(cs);
    }
    __forceinline ~CsLock() {
        if (cs)
            bnet_CriticalSection_Unlock(cs);
    }
};

struct SendResult {
    void* d[5];
    __forceinline ~SendResult() {
        std_shared_ptr_dtor_84e80(d);
    }
};

struct CloseCallback {
    void* vtbl;
    void* ctx;
    void (*dtor)(void***);
    void* inner_vtbl;
    char* owner;
    char pad0[0x50];
    uint64_t field_68;
    uint64_t pad1;
    uint64_t field_78;
    void* buf;
    uint64_t field_88;
    __m128i field_90;
    char field_a0;
    char pad2[0x1ff];
    uint64_t field_2a0;
    char field_2a8;

    __forceinline CloseCallback(char* a1) {
        owner = a1;
        inner_vtbl = vtbl_141b1d8e0;
        ctx = &inner_vtbl;
        dtor = &DestroyObject_6b700;
        field_68 = 0xFFFFFFFFFFFFFFFFULL;
        field_78 = 0;
        buf = nullptr;
        field_90 = _mm_setzero_si128();
        field_a0 = 0;
        field_88 = 0;
        field_2a0 = 0;
        field_2a8 = 0;
        vtbl = vtbl_141ae7b00;
    }

    __forceinline ~CloseCallback() {
        if (buf) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(buf);
            buf = nullptr;
            field_88 = 0;
            *reinterpret_cast<uint64_t*>(&field_90) = 0;
        }
        if (dtor)
            dtor(reinterpret_cast<void***>(ctx));
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14146ced0(Struct_14146ced0_a1_2* self /* src: GUESS (medium) */) {
    if (_InterlockedExchange8((char*)&(*(unsigned char(*)[94])((Struct_14146ced0_a1_3*)self)->isTerminating), 1) != 0)
        return;

    CsLock lock((char*)&(*(unsigned char(*)[8320])((Struct_14146ced0_a1_3*)self)->criticalSection));

    void* ws = *(void**)&(*(unsigned char(*)[8])((Struct_14146ced0_a1_3*)self)->webSocket);
    if (ws) {
        if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 1)) {
            if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_WebSocketJob_CheckReceiveFrame_index)))) <= 1) {
                bnet_Log_BDK_Network_f8170(reinterpret_cast<void*>(1), "WebSocket - Terminating (WebSocketJob OperationId: %llu)", *reinterpret_cast<uint64_t*>((char*)self->operationId));
            }
            if (bnet_Logger_GoesToReport(1, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                bnet_ReportLog_bdk_network_f81e0(reinterpret_cast<void*>(1), "WebSocket - Terminating (WebSocketJob OperationId: %llu)", *reinterpret_cast<uint64_t*>((char*)self->operationId));
            }
        }

        ws = *(void**)&(*(unsigned char(*)[8])((Struct_14146ced0_a1_3*)self)->webSocket);
        auto vtbl = *reinterpret_cast<void***>(ws);
        auto isConnected = reinterpret_cast<bool (*)(void*)>(vtbl[2]);
        if (isConnected(ws) && *(uint8_t*)&(*(unsigned char(*)[2])((Struct_14146ced0_a1_3*)self)->isUpgraded) != 0) {
            ws = *(void**)&(*(unsigned char(*)[8])((Struct_14146ced0_a1_3*)self)->webSocket);
            vtbl = *reinterpret_cast<void***>(ws);
            auto isClosing = reinterpret_cast<bool (*)(void*)>(vtbl[4]);
            if (!isClosing(ws)) {
                CloseCallback cb(((char*)self));
                StrView emptyView = {nullptr, 0};
                uint64_t extraArg = 0;
                SendResult res;
                bnet_WebSocketJobFull_StartWriting((char*)self, &res, &emptyView, 8, &extraArg, reinterpret_cast<long long*>(&cb));
                return;
            }
        } else {
            ws = *(void**)&(*(unsigned char(*)[8])((Struct_14146ced0_a1_3*)self)->webSocket);
            vtbl = *reinterpret_cast<void***>(ws);
            auto abortWs = reinterpret_cast<void (*)(void*)>(vtbl[3]);
            abortWs(ws);
        }

        if (_InterlockedExchange8((char*)&(*(unsigned char(*)[367])((Struct_14146ced0_a1_3*)self)->isCompleted), 1) == 0) {
            auto selfVtbl = *reinterpret_cast<void***>(self);
            auto onComplete = reinterpret_cast<void (*)(char*)>(selfVtbl[4]);
            onComplete((char*)self);
        }
    } else {
        if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 1)) {
            if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_WebSocketJob_CheckReceiveFrame_index)))) <= 1) {
                bnet_Log_BDK_Network_f8170(reinterpret_cast<void*>(1), "WebSocket - Already Terminated (WebSocketJob OperationId: %llu)", *reinterpret_cast<uint64_t*>((char*)self->operationId));
            }
            if (bnet_Logger_GoesToReport(1, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                bnet_ReportLog_bdk_network_f81e0(reinterpret_cast<void*>(1), "WebSocket - Already Terminated (WebSocketJob OperationId: %llu)", *reinterpret_cast<uint64_t*>((char*)self->operationId));
            }
        }
    }
}
