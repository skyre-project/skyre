// name: bnet::WebSocketJob::ReceiveHandshake  // src: GUESS (confidence: high) (its log texts "WebSocket - Handshake: Receiving"; reads the answer from the socket or ends as cancelled)
// Reconstructed sub_1414666b0 (SkyrimSE.exe 1.7.104.0)
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414666b0_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414666b0_unk40 {
    unsigned char _pad_0[0x78];
    unsigned long long operationId;  // 78  src: GUESS (medium)
    unsigned char _pad_80[0x10];
    unsigned long long errorCode;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414666b0_unk40) == 0x98, "Struct_1414666b0_unk40 layout");
}

namespace {
// Struct_1414666b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414666b0_a1 {
    unsigned char _pad_0[0x18];
    void* sock;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned char receiveArgs[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long receiveSize;           // 30  src: GUESS (medium)
    unsigned char queueSet[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* job;                        // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char proxy[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long operationId;           // 68  src: GUESS (medium)
    unsigned char _pad_70[0x18];
    unsigned char isDone;  // 88  src: GUESS (low)
    unsigned char _pad_89[0x7];
};
static_assert(sizeof(Struct_1414666b0_a1) == 0x90, "Struct_1414666b0_a1 layout");
}

struct Proxy {
    void* field_00;
    void* field_08;
    void* field_10;
    void* field_18;
    __forceinline ~Proxy();
};

extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" void* bnet_MoveListNode_Locked(void* dest, void* a2);  // 14129a080
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" Proxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(Proxy* self, void* p);  // 1412ed530
extern "C" void bnet_Log_BDK_Network_f8170(void* ctx, const char* fmt, ...);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(void* ctx, const char* fmt, ...);  // 1412f81e0
extern "C" void FixedString_512_Append(long long* str, long long from, unsigned long long size);  // 1413049c0
extern "C" long long FixedString_FixedString_Copy_627a0(long long dest, long long source);  // 1414627a0

extern "C" unsigned int DAT_1420d5020;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

__forceinline Proxy::~Proxy() {
    std_shared_ptr_dtor_84e80(&field_10);
}

namespace {

struct Val16 {
    unsigned long long a;
    unsigned long long b;
};

struct SocketVtbl {
    void* pad[5];
    bool (*IsTerminated)(void* self);
    Proxy (*BeginReceive)(void* self, Val16 buf, void* cb, void* ctx, void* extra);
};

struct StrBase {
    void* ptr;
    unsigned long long len;
    unsigned long long cap;
    unsigned long long unk;
    char buf[0x200];

    __forceinline StrBase() : ptr(nullptr), cap(0), unk(0) {
        buf[0] = 0;
        len = 0;
    }

    __forceinline ~StrBase() {
        if (ptr && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(ptr);
        }
    }
};

struct StrTemp : StrBase {
    __forceinline StrTemp(const char* s) : StrBase() {
        unsigned long long n = bnet_StringLength(s);
        FixedString_512_Append((long long*)this, (long long)s, n);
    }
};

struct DeleterPtr {
    void* ptr;
    void (*deleter)(void*);

    __forceinline DeleterPtr(DeleterPtr* src) {
        ptr = src->ptr;
        deleter = src->deleter;
        src->ptr = nullptr;
        src->deleter = nullptr;
    }

    __forceinline ~DeleterPtr() {
        if (deleter) {
            deleter(ptr);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1414666b0(Struct_1414666b0_a1* self /* src: GUESS (medium) */) {
    void* sock = self->sock;
    if (!(*(SocketVtbl**)sock)->IsTerminated(sock)) {
        Val16 receiveArgs = *(Val16*)&self->receiveArgs;
        void* s = self->sock;
        Proxy p = (*(SocketVtbl**)s)->BeginReceive(s, receiveArgs, &self->queueSet, self->job, &self->unk50);
        bnet_MoveListNode_Locked(&self->proxy, &p);

        if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0) {
                bnet_Log_BDK_Network_f8170(
                    nullptr,
                    "WebSocket - Handshake: Receiving %zu (WebSocketJob OperationId : %llu)",
                    self->receiveSize,
                    self->operationId);
            }
            if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                bnet_ReportLog_bdk_network_f81e0(
                    nullptr,
                    "WebSocket - Handshake: Receiving %zu (WebSocketJob OperationId : %llu)",
                    self->receiveSize,
                    self->operationId);
            }
        }
    } else {
        {
            Proxy p;
            Proxy* res = bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(&p, (void*)0x2000000000013ULL);
            bnet_MoveListNode_Locked(&self->proxy, res);
        }
        self->isDone = 1;
        ((Struct_1414666b0_unk40*)self->job)->operationId = self->operationId;
        ((Struct_1414666b0_unk40*)self->job)->errorCode = 0x2000000000013ULL;

        {
            StrTemp str("Socket was terminated during handshake receive initialization.");
            FixedString_FixedString_Copy_627a0((long long)(self->job + 0x98), (long long)&str);
        }

        {
            DeleterPtr dp((DeleterPtr*)&self->job);
            bnet_JobQueueSet_Push_dd9e0((char**)&self->queueSet, (long long*)&dp);
        }

        if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0) {
                bnet_Log_BDK_Network_f8170(
                    nullptr,
                    "WebSocket - Handshake receive cancelled due to socket termination. OperationId: %llu)",
                    self->operationId);
            }
            if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                bnet_ReportLog_bdk_network_f81e0(
                    nullptr,
                    "WebSocket - Handshake receive cancelled due to socket termination. OperationId: %llu)",
                    self->operationId);
            }
        }
    }
}
