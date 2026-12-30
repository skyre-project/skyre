// name: bnet::NotificationUser::NotifySystem  // src: GUESS (confidence: high) (lookup notification event by SystemId/MessageId and dispatch or report error)
// Reconstruct sub_141397090: lookup notification event by SystemId/MessageId and dispatch or report error
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141397090_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141397090_a1_2 {
    unsigned char _pad_0[0x40];
    unsigned char eventsEnd[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141397090_a1_2) == 0x48, "Struct_141397090_a1_2 layout");
}

namespace {
// Struct_141397090_res_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141397090_res_2 {
    unsigned char _pad_0[0x10];
    unsigned char textOwner[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141397090_res_2) == 0x18, "Struct_141397090_res_2 layout");
}

namespace {
// Struct_141397090_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141397090_a1 {
    unsigned char _pad_0[0x30];
    unsigned char lock[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char eventsBegin[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char eventsEnd[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inlineCount[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inlineEvents[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141397090_a1) == 0x60, "Struct_141397090_a1 layout");
}

namespace {
// Struct_141397090_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141397090_res {
    unsigned char _pad_0[0x10];
    unsigned char textOwner[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char inlineText[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141397090_res) == 0x28, "Struct_141397090_res layout");
}

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void* FixedString_FixedString_Format_8d960(void* self, const char* format, ...);  // 14128d960
extern "C" void bnet_Log_BDK_Network_f8170(void* ctx, const char* fmt, ...);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(void* ctx, const char* fmt, ...);  // 1412f81e0
extern "C" const char* bnet_Session_GetText_Locked_08740(char* self);  // 141308740
extern "C" void bnet_SharedMutex_lock_shared(void* lock);  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared(void* lock);  // 141382260
extern "C" void bnet_NotificationUser_NotifyError(char* self, const char* str, unsigned short messageId, unsigned long long error, const char* message);  // 1413972d0
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(void* level, unsigned int a2);  // 14128c1a0
extern "C" void bnet_NotificationEvent_Notify(void* self, char* user, void* payload);  // 141396e50

extern "C" unsigned int DAT_1420d5020;
extern "C" const char* DAT_141b134a0;
extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct SRWSharedGuard {
    void* lock;
    __forceinline SRWSharedGuard(void* l) : lock(l) {
        if (lock)
            bnet_SharedMutex_lock_shared(lock);
    }
    __forceinline ~SRWSharedGuard() {
        if (lock)
            bnet_SharedMutex_unlock_shared(lock);
    }
};

struct SmallStr {
    void* ptr;
    uint64_t f8;
    void* f10;
    uint64_t f18;
    char buf[0x80];
    __forceinline SmallStr() : ptr(nullptr), f8(0), f10(nullptr), f18(0) {
        buf[0] = 0;
    }
    __forceinline ~SmallStr() {
        if (ptr && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(ptr);
        }
    }
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141397090(Struct_141397090_a1* user /* src: GUESS (medium) */, unsigned short systemId /* src: GUESS (low) */, unsigned short messageId /* src: GUESS (low) */, uint64_t* payload /* src: GUESS (low) */) {
    SRWSharedGuard lockGuard((char*)&user->lock);

    char* listBegin = *(char**)&user->eventsBegin;
    char* listEnd = *reinterpret_cast<char**>((char*)((Struct_141397090_a1_2*)user)->eventsEnd);
    uint64_t listBytes = 0x130ULL * *(uint64_t*)&user->inlineCount;
    char* end1 = (listBegin == listEnd) ? ((char*)&user->inlineEvents + listBytes) : (listBegin + listBytes);
    char* cur = (listBegin == listEnd) ? (char*)&user->inlineEvents : listBegin;

    for (; cur != end1; cur += 0x130) {
        if (*reinterpret_cast<uint16_t*>(cur) == systemId && *reinterpret_cast<uint16_t*>(cur + 4) == messageId)
            break;
    }

    uint64_t countBytes = 0x130ULL * *(uint64_t*)&user->inlineCount;
    char* end2 = (listBegin == listEnd) ? ((char*)&user->inlineEvents + countBytes) : (listBegin + countBytes);

    if (cur != end2) {
        if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
            if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_WebSocketJob_CheckReceiveFrame_index)))) <= 0) {
                const char* name = bnet_Session_GetText_Locked_08740(*reinterpret_cast<char**>(user));
                bnet_Log_BDK_Network_f8170(nullptr, "Notification User %s - Notifying SystemId %d MessageId %d", name, static_cast<unsigned int>(systemId), static_cast<unsigned int>(messageId));
            }
            if (bnet_Logger_GoesToReport(nullptr, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                const char* name = bnet_Session_GetText_Locked_08740(*reinterpret_cast<char**>(user));
                bnet_ReportLog_bdk_network_f81e0(nullptr, "Notification User %s - Notifying SystemId %d MessageId %d", name, static_cast<unsigned int>(systemId), static_cast<unsigned int>(messageId));
            }
        }
        uint64_t pair[2];
        pair[0] = payload[0];
        pair[1] = payload[1];
        bnet_NotificationEvent_Notify(cur, (char*)user, pair);
    } else {
        SmallStr s;
        Struct_141397090_res* res = (Struct_141397090_res*)FixedString_FixedString_Format_8d960(&s, "Notification Event not found: SystemId %d MessageId %d", static_cast<unsigned int>(systemId), static_cast<unsigned int>(messageId));
        const char* msg = *reinterpret_cast<const char**>(res);
        if (*reinterpret_cast<const char**>((char*)((Struct_141397090_res_2*)res)->textOwner) == msg)
            msg = (char*)&res->inlineText;
        bnet_NotificationUser_NotifyError((char*)user, kInternalNotificationSystem, 0xFFFF, 0x2000000000012ULL, msg);
    }
}
