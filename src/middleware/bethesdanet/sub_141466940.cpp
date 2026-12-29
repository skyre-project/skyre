// name: bnet::WebSocketJob::SendHandshake  // src: GUESS (confidence: high) (WebSocket handshake send initialization / termination handler)
// sub_141466940: WebSocket handshake send initialization / termination handler
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141466940_unk880: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141466940_unk880 {
    unsigned char _pad_0[0x78];
    unsigned long long unk78;  // 78
    unsigned char _pad_80[0x8];
    unsigned long long unk88;  // 88
};
static_assert(sizeof(Struct_141466940_unk880) == 0x90, "Struct_141466940_unk880 layout");
}

namespace {
// Struct_141466940_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141466940_a1 {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;  // 30
    unsigned char _pad_38[0x830];
    void* unk868;  // 868
    unsigned char _pad_870[0x8];
    unsigned char unk878[0x8];          // 878  src: SHAPE (embedded object: address only)
    char* unk880;                       // 880
    long long unk888;                   // 888
    unsigned char unk890[0x8];          // 890  src: SHAPE (embedded object: address only)
    unsigned long long unk898;          // 898
    unsigned char _pad_8A0[0x18];
    unsigned char unk8B8;  // 8B8
    unsigned char _pad_8B9[0x7];
};
static_assert(sizeof(Struct_141466940_a1) == 0x8C0, "Struct_141466940_a1 layout");
}

namespace {
struct Proxy {
    void* a;
    void* b;
    void* c[3];
    ~Proxy();
};
}

extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" bool bnet_Logger_GoesToReport(void* a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" void* bnet_MoveListNode_Locked(void* a1, void* a2);  // 14129a080
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" Proxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(Proxy* self, void* p);  // 1412ed530
extern "C" void bnet_Log_BDK_Network_f8170(void* ctx, const char* fmt, ...);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(void* ctx, const char* fmt, ...);  // 1412f81e0
extern "C" void FixedString_512_Append(long long* str, long long from, unsigned long long size);  // 1413049c0
extern "C" long long FixedString_FixedString_Copy_627a0(long long a1, long long a2);  // 1414627a0

extern "C" unsigned int DAT_1420d5020;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

Proxy::~Proxy() {
    std_shared_ptr_dtor_84e80(c);
}

struct Span {
    const char* ptr;
    uint64_t len;
};

struct TempStr {
    long long data[4];
    char end;
    char pad[0x1D7];

    __forceinline TempStr(const char* s) {
        data[0] = 0;
        data[2] = 0;
        data[3] = 0;
        end = 0;
        data[1] = 0;
        unsigned long long len = bnet_StringLength(s);
        FixedString_512_Append(data, (long long)s, len);
    }

    __forceinline ~TempStr() {
        void* p = (void*)data[0];
        if (p && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(p);
        }
    }
};

struct RefHolder {
    long long ptr;
    void (*deleter)(long long);

    __forceinline ~RefHolder() {
        if (deleter) {
            deleter(ptr);
        }
    }
};

__forceinline const char* GetInlineStr(char* base) {
    const char* p = *(const char**)(base + 0x18);
    if (*(const char**)(base + 0x28) == p) {
        p = base + 0x38;
    }
    return p;
}

}  // namespace

extern "C" void sub_141466940(Struct_141466940_a1* a1) {
    void* sock = a1->unk868;
    bool terminated = (*(bool (**)(void*))(*(char**)sock + 0x28))(sock);
    if (!terminated) {
        uint64_t len = a1->unk30;
        const char* p = GetInlineStr((char*)a1);
        Span sp;
        sp.ptr = p;
        sp.len = len;
        {
            Proxy tmp;
            void* sock2 = a1->unk868;
            void* arg5 = a1->unk880;
            auto fn = *(Proxy * (**)(void*, Proxy*, Span*, void*, void*))(*(char**)sock2 + 0x40);
            Proxy* res = fn(sock2, &tmp, &sp, &a1->unk878, arg5);
            bnet_MoveListNode_Locked(&a1->unk890, res);
        }
        if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0) {
                bnet_Log_BDK_Network_f8170(
                    0,
                    "WebSocket - Handshake: Sent %s (WebSocketJob OperationId : %llu)",
                    GetInlineStr((char*)a1),
                    a1->unk898);
            }
            if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                bnet_ReportLog_bdk_network_f81e0(
                    0,
                    "WebSocket - Handshake: Sent %s (WebSocketJob OperationId : %llu)",
                    GetInlineStr((char*)a1),
                    a1->unk898);
            }
        }
    } else {
        uint64_t errCode = 0x2000000000013ULL;
        {
            Proxy tmp;
            Proxy* res = bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(&tmp, (void*)errCode);
            bnet_MoveListNode_Locked(&a1->unk890, res);
        }
        a1->unk8B8 = 1;
        ((Struct_141466940_unk880*)a1->unk880)->unk78 = a1->unk898;
        ((Struct_141466940_unk880*)a1->unk880)->unk88 = errCode;
        {
            TempStr ts("Socket was terminated during handshake send initialization.");
            FixedString_FixedString_Copy_627a0((long long)(a1->unk880 + 0x90), (long long)ts.data);
        }
        {
            RefHolder rh;
            rh.ptr = (long long)a1->unk880;
            rh.deleter = (void (*)(long long))a1->unk888;
            a1->unk880 = 0;
            a1->unk888 = 0;
            bnet_JobQueueSet_Push_dd9e0((char**)&a1->unk878, &rh.ptr);
        }
        if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0) {
                bnet_Log_BDK_Network_f8170(
                    0,
                    "WebSocket - Handshake send cancelled due to socket termination. OperationId: %llu)",
                    a1->unk898);
            }
            if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                bnet_ReportLog_bdk_network_f81e0(
                    0,
                    "WebSocket - Handshake send cancelled due to socket termination. OperationId: %llu)",
                    a1->unk898);
            }
        }
    }
}
