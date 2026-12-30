// name: bnet::WebSocketJobFull::StartWriting  // src: GUESS (confidence: high) (WebSocket send dispatch. If the socket is alive and a live connection can be locked, logs "Starting writing ..." (when the log level allows) and forwards (a2))
// sub_14146d930: WebSocket send dispatch. If the socket is alive and a live connection can be locked,
// logs "Starting writing ..." (when the log level allows) and forwards (a2, payload, a4, a5, a6) to the
// connection's virtual +8. Otherwise completes the request with a "Socket was terminated during
// request" error record built through the async-operation proxy. Returns a2.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14146d930_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14146d930_rec {
    unsigned char _pad_0[0x78];
    long long operationId;  // 78  src: GUESS (medium)
    unsigned char _pad_80[0x8];
    long long resultCode;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_14146d930_rec) == 0x90, "Struct_14146d930_rec layout");
}

namespace {
// Struct_14146d930_raw: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14146d930_raw {
    unsigned char _pad_0[0x8];
    long long operationId;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14146d930_raw) == 0x10, "Struct_14146d930_raw layout");
}

namespace {
// Struct_14146d930_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146d930_a1 {
    unsigned char _pad_0[0x180];
    long long opid;  // 180  src: GUESS (low)
    unsigned char _pad_188[0x209A];
    unsigned char isTerminated[0x6];         // 2222  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char socketHolder[0x58];        // 2228  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* connection;                      // 2280  src: GUESS (low)
};
static_assert(sizeof(Struct_14146d930_a1) == 0x2288, "Struct_14146d930_a1 layout");
}

struct StrView {
    void* p;
    unsigned long long n;
};

extern "C" void bnet_SharedState_Lock_671f0(void* wsHolder, void* out);  // 1414671f0
extern "C" char bnet_Logger_IsMuted(int id, int z);  // 14128c360
extern "C" char bnet_Logger_IsStarted(void);  // 14128c380
extern "C" int bnet_Logger_GetCategoryLevel(int id);  // 14128c340
extern "C" char bnet_Logger_GoesToReport(int z, int id);  // 14128c1a0
extern "C" const char* WebSocketFrame_OpcodeToString(unsigned char kind);  // 14146d190
extern "C" void bnet_Log_BDK_Network_f8170(int z, const char* fmt, const char* a, unsigned long long b, long long c);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(int z, const char* fmt, const char* a, unsigned long long b, long long c);  // 1412f81e0
extern "C" void bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(void* proxy, long long op);  // 1412ed530
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" void FixedString_512_Append(void* str, const char* s, unsigned long long n);  // 1413049c0
extern "C" void FixedString_FixedString_Copy_627a0(void* dst, void* str);  // 1414627a0
extern "C" void bnet_JobQueueSet_Push_dd9e0(void* dst, void* rec);  // 1412dd9e0
extern "C" void bnet_AsyncOperationProxy_ctor_b3440(void* dst, void* proxy);  // 1412b3440
extern "C" void std_shared_ptr_dtor_84e80(void* p);  // 141284e80

extern "C" int DAT_1420d5020;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" char DAT_141b1cf10[];
extern "C" char DAT_141b00840[];

namespace {
struct LockPtr {
    long long p;
    long long lock;
    ~LockPtr() {
        if (lock)
            LeaveCriticalSection((LPCRITICAL_SECTION)(lock + 0x10));
    }
};
struct RecPair {
    long long rec;
    void (*fn)(long long);
    ~RecPair() {
        if (fn)
            fn(rec);
        rec = 0;
    }
};
struct RecPair2 {
    long long rec;
    void (*fn)(long long);
    ~RecPair2() {
        if (fn)
            fn(rec);
    }
};
struct ErrStr {
    char* data;
    long long w1;
    long long w2;
    long long w3;
    char b;
    ~ErrStr() {
        if (data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(data);
    }
};
struct ProxyObj {
    char raw[0x38];
    ~ProxyObj() { std_shared_ptr_dtor_84e80(raw + 0x10); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14146d930(Struct_14146d930_a1* self /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, StrView* view /* src: GUESS (medium) */, unsigned char opcode /* src: GUESS (medium) */, void* payload /* src: GUESS (medium) */, long long* onDone /* src: GUESS (medium) */) {
    if (!*(char*)&self->isTerminated) {
        long long* ws = (long long*)self->connection;
        if (ws) {
            if (!(*(char (**)(long long*))(*(char**)ws + 0x20))(ws)) {
                LockPtr lp;
                bnet_SharedState_Lock_671f0(&self->socketHolder, &lp);
                long long socketPtr = lp.p;
                if (socketPtr) {
                    if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
                        if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0) {
                            long long opid = self->opid;
                            const char* kind = WebSocketFrame_OpcodeToString(opcode);
                            bnet_Log_BDK_Network_f8170(0, str_WebSocketStartingWritingBytes, kind, view->n, opid);
                        }
                        if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                            long long opid = self->opid;
                            const char* kind = WebSocketFrame_OpcodeToString(opcode);
                            bnet_ReportLog_bdk_network_f81e0(0, str_WebSocketStartingWritingBytes, kind, view->n, opid);
                        }
                    }
                    StrView viewCopy = *view;
                    (*(void (**)(long long, void*, StrView*, unsigned int, void*, long long*))(*(char**)socketPtr + 8))(socketPtr, out, &viewCopy, opcode, payload, onDone);
                    return out;
                }
            }
        }
    }
    ProxyObj proxy;
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(proxy.raw, 0x2000000000013LL);
    RecPair h;
    (*(void (**)(long long*, RecPair*))(*(char**)onDone + 0x18))(onDone, &h);
    ((Struct_14146d930_rec*)h.rec)->operationId = ((Struct_14146d930_raw*)proxy.raw)->operationId;
    ((Struct_14146d930_rec*)h.rec)->resultCode = 0x2000000000013LL;
    {
        ErrStr msg;
        memset(&msg, 0, sizeof(long long) * 4);
        msg.b = 0;
        unsigned long long n = bnet_StringLength(str_SocketWasTerminatedDuringRequest);
        FixedString_512_Append(&msg, str_SocketWasTerminatedDuringRequest, n);
        FixedString_FixedString_Copy_627a0((void*)(h.rec + 0x90), &msg);
    }
    RecPair2 moved;
    moved.rec = h.rec;
    moved.fn = h.fn;
    h.rec = 0;
    h.fn = 0;
    bnet_JobQueueSet_Push_dd9e0(payload, &moved);
    bnet_AsyncOperationProxy_ctor_b3440(out, proxy.raw);
    return out;
}
