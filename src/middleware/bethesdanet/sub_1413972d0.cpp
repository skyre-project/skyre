// name: bnet::NotificationUser::NotifyError  // src: GUESS (confidence: high) (bnet "NotifyError": optionally logs "Notification User %s - NotifyError System: %s, MessageId: %u, Error: %s, AdditionalInfo: %s" (level-gated))
// sub_1413972d0: bnet "NotifyError": optionally logs "Notification User %s - NotifyError System: %s, MessageId: %u, Error: %s,
// AdditionalInfo: %s" (level-gated), then, holding the shared SRW lock at a1+0x1358, walks the registered listener table
// (small-vector at a1+0x1360, 0x20-byte slots, inline storage from +0x1380) and for each listener builds an error message
// record {system name(a2), message id(a3), error code(a4), additional info FixedString(a5)}, hands it to the listener
// object (sub_141391970) and re-seats the listener's owned callback holder (sub_1412dd9e0).
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413972d0_it_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413972d0_it_2 {
    unsigned char _pad_0[0x8];
    unsigned char jobQueues[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413972d0_it_2) == 0x10, "Struct_1413972d0_it_2 layout");
}

namespace {
// Struct_1413972d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413972d0_a1 {
    void* session;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x1358];
    unsigned char handlerMap[0x8];  // 1360  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413972d0_a1) == 0x1368, "Struct_1413972d0_a1 layout");
}

namespace {
// Struct_1413972d0_it: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1413972d0_it {
    unsigned char _pad_0[0x10];
    void* callable;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_1413972d0_it) == 0x20, "Struct_1413972d0_it layout");
}

namespace {
// Struct_1413972d0_cb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413972d0_cb {
    unsigned char _pad_0[0x18];
    unsigned char errorNotification[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413972d0_cb) == 0x20, "Struct_1413972d0_cb layout");
}

namespace {
// Struct_1413972d0_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413972d0_tbl {
    char* begin;                        // 00  src: GUESS (medium)
    char* end;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long inlineCount;           // 18  src: GUESS (medium)
    unsigned char inlineItems[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413972d0_tbl) == 0x28, "Struct_1413972d0_tbl layout");
}

extern "C" unsigned char bnet_Logger_IsMuted(unsigned id, unsigned level);  // 14128c360
extern "C" unsigned char bnet_Logger_IsStarted(void);  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(unsigned id);  // 14128c340
extern "C" unsigned char bnet_Logger_GoesToReport(unsigned level, unsigned id);  // 14128c1a0
extern "C" const char* BNetErrorCodeToString(unsigned long long code);  // 141326980
extern "C" const char* bnet_Session_GetText_Locked_08740(void* user);  // 141308740
extern "C" void bnet_Log_BDK_Network_f8170(unsigned level, const char* fmt, const char* a, const char* b, unsigned c, const char* d, const char* e);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(unsigned level, const char* fmt, const char* a, const char* b, unsigned c, const char* d, const char* e);  // 1412f81e0
extern "C" void bnet_SharedMutex_lock_shared(void* lock);  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared(void* lock);  // 141382260
extern "C" void FixedString_ctor_60a70(void* dst, const char* src);  // 141360a70
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" void FixedString_Append_71060(void* fs, const char* s, unsigned long long n);  // 141271060
extern "C" void bnet_ErrorNotification_assign(void* dst, void* msg);  // 141391970
extern "C" void bnet_JobQueueSet_Push_dd9e0(void* dst, void* holder);  // 1412dd9e0
extern "C" void bnet_DeleteObject_8bd90(void* p);  // 14138bd90
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(unsigned level, const char* fmt, const char* arg);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(unsigned level, const char* fmt, const char* arg);  // 1412586e0
extern "C" unsigned int DAT_1420d5020;
extern "C" unsigned int DAT_1420d5024;
extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Holder {
    void* p;
    void (*del)(void*);
};
struct FS {
    char* begin;
    char* end;
    char* cap;
    unsigned long long len;
    char inl[0x58];
};
struct Msg {
    void* name[9];
    unsigned short id;
    unsigned long long code;
    FS info;
};
}

#define NOTIFY_FMT "Notification User %s - NotifyError System: %s, MessageId: %u, Error: %s, AdditionalInfo: %s"

extern "C" void sub_1413972d0(Struct_1413972d0_a1* self /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */, unsigned short messageId /* src: GUESS (medium) */, unsigned long long error /* src: GUESS (medium) */, const char* message /* src: GUESS (medium) */) {
    if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel(g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0) {
            const char* e = BNetErrorCodeToString(error);
            const char* u = bnet_Session_GetText_Locked_08740(self->session);
            bnet_Log_BDK_Network_f8170(0, NOTIFY_FMT, u, str, messageId, e, message);
        }
        if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
            const char* e = BNetErrorCodeToString(error);
            const char* u = bnet_Session_GetText_Locked_08740(self->session);
            bnet_ReportLog_bdk_network_f81e0(0, NOTIFY_FMT, u, str, messageId, e, message);
        }
    }
    unsigned long long lock = (unsigned long long)self + 0x1358;
    if (lock)
        bnet_SharedMutex_lock_shared((void*)lock);
    Struct_1413972d0_tbl* tbl = (Struct_1413972d0_tbl*)&self->handlerMap;
    Struct_1413972d0_it* it = (Struct_1413972d0_it*)tbl->begin;
    char* end;
    if ((char*)it == tbl->end) {
        it = (Struct_1413972d0_it*)&tbl->inlineItems;
        end = (char*)tbl + ((tbl->inlineCount + 1) << 5);
    } else {
        end = (char*)it + (tbl->inlineCount << 5);
    }
    if ((char*)it != end) {
        do {
            Holder tmp;
            void* obj = it->callable;
            Holder* r = (*(Holder * (**)(void*, Holder*))(*(char**)obj + 0x18))(obj, &tmp);
            Struct_1413972d0_cb* cb = (Struct_1413972d0_cb*)r->p;
            r->p = 0;
            Holder own;
            own.p = cb;
            own.del = bnet_DeleteObject_8bd90;
            if (tmp.del)
                tmp.del(tmp.p);
            tmp.p = 0;
            Msg m;
            FixedString_ctor_60a70(&m.name, str);
            m.id = messageId;
            m.code = error;
            m.info.begin = 0;
            m.info.len = 0;
            m.info.inl[0] = 0;
            m.info.end = 0;
            m.info.cap = 0;
            if (message) {
                unsigned long long n = bnet_StringLength(message);
                FixedString_Append_71060(&m.info, message, n);
            } else if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkMemory) <= 3)
                    bnet_Logger_Log_bnet_BdkMemoryLogT(3, "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                                       "Appending FixedString with nullptr");
                if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory))
                    bnet_ReportLog_bdk_memory(3, "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                              "Appending FixedString with nullptr");
            }
            bnet_ErrorNotification_assign(&cb->errorNotification, &m);
            void (*rel)(void*) = g_bnet_ModDetails_dtor_ptr;
            if (m.info.begin) {
                if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                    g_bnet_ModDetails_dtor_ptr(m.info.begin);
                    rel = g_bnet_ModDetails_dtor_ptr;
                }
                m.info.begin = 0;
                m.info.end = 0;
                m.info.cap = 0;
            }
            if (m.name[0] && g_bnet_ModDetails_dtor_pItem && rel)
                rel(m.name[0]);
            own.p = 0;
            own.del = 0;
            Holder mv;
            mv.p = cb;
            mv.del = bnet_DeleteObject_8bd90;
            Holder none;
            none.p = 0;
            none.del = 0;
            bnet_JobQueueSet_Push_dd9e0(((Struct_1413972d0_it_2*)it)->jobQueues, &mv);
            if (mv.del)
                mv.del(mv.p);
            mv.p = 0;
            if (none.del)
                none.del(none.p);
            none.p = 0;
            own.p = 0;
            ++it;
        } while ((char*)it != end);
    }
    if (lock)
        bnet_SharedMutex_unlock_shared((void*)lock);
}
