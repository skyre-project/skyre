// name: NotificationManager::SetLanguage  // src: GUESS (confidence: medium) (stores new language id at +0x14C under an SRW lock, then dispatches a change request and logs "notif)
// sub_141306ce0: updates player notification language and dispatches language change request
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141306ce0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141306ce0_v6 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141306ce0_v6) == 0xC, "Struct_141306ce0_v6 layout");
}

// Opaque_141306ce0_v5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141306ce0_v5;

namespace {
// Struct_141306ce0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141306ce0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char lock[0x8];           // 08  src: GUESS (medium)
    void* session;                        // 10  src: GUESS (low)
    void* sharedOwner;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x12C];
    int languageId;  // 14C  src: GUESS (low)
};
static_assert(sizeof(Struct_141306ce0_a1) == 0x150, "Struct_141306ce0_a1 layout");
}

extern "C" void std_shared_ptr_dtor_84e80(void* self);  // 141284e80
extern "C" bool bnet_Logger_GoesToReport(int level, int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(void* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Network_f8170(void* ctx, const char* fmt, ...);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(void* ctx, const char* fmt, ...);  // 1412f81e0
extern "C" void DestroyObject_062d0(void*** a);  // 1413062d0
extern "C" bool bnet_Session_IsNotificationConnected(void* self);  // 141308ef0
extern "C" void bnet_SharedMutex_lock(void*);  // 1413821f0
extern "C" void bnet_SharedMutex_unlock(void*);  // 141382250
extern "C" void* bnet_Notification_SendLanguage(void* result, void* session, int language, void* unk4, void* unk5, void* unk6);  // 14138a1b0

extern "C" void* vtbl_141ae7b00[];
extern "C" void* vtbl_141ae7c80[];
extern "C" int DAT_1420d5020;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

__forceinline void call_lock(void* p) {
    bnet_SharedMutex_lock(p);
}

__forceinline void call_unlock(void* p) {
    bnet_SharedMutex_unlock(p);
}

struct SRWLockGuard {
    void* lock;
    __forceinline SRWLockGuard(void* l) : lock(l) {
        if (l) call_lock(l);
    }
    __forceinline ~SRWLockGuard() {
        if (lock) call_unlock(lock);
    }
};

struct InnerBuf {
    void* p0;
    void* ptr;
    void* p2;
    void* p3;
    void* p4;
    char flag;
    char pad[0x1FF];
    uint64_t tail_q;
    char tail_b;
    char pad2[7];

    __forceinline InnerBuf() {
        p0 = nullptr;
        ptr = nullptr;
        p3 = nullptr;
        p4 = nullptr;
        flag = 0;
        p2 = nullptr;
        tail_q = 0;
        tail_b = 0;
    }
    __forceinline ~InnerBuf() {
        if (ptr) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(ptr);
            }
            ptr = nullptr;
            p2 = nullptr;
        }
        p3 = nullptr;
    }
};

struct RequestCallback {
    void* vptr;
    void* self_ptr;
    void (*deleter)(void***);
    void* sub_vptr;
    char gap[0x58];
    uint64_t minus_one;
    uint64_t pad_rbp0;
    InnerBuf buf;

    __forceinline RequestCallback() {
        sub_vptr = vtbl_141ae7c80;
        self_ptr = &sub_vptr;
        deleter = DestroyObject_062d0;
        minus_one = ~0ULL;
        vptr = vtbl_141ae7b00;
    }
    __forceinline ~RequestCallback() {
        if (deleter) {
            deleter((void***)self_ptr);
        }
    }
};

struct ResultWrap {
    void* pad[2];
    void* inner[4];
    __forceinline ~ResultWrap() {
        std_shared_ptr_dtor_84e80(inner);
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141306ce0(Struct_141306ce0_a1* owner /* src: GUESS (low) */, int languageId /* src: GUESS (low) */) {
    SRWLockGuard lock_guard((char*)&owner->lock);
    if (owner->languageId != languageId) {
        owner->languageId = languageId;
        Opaque_141306ce0_v5* session = (Opaque_141306ce0_v5*)owner->session;
        if (session) {
            if (bnet_Session_IsNotificationConnected(session)) {
                if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 1)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)(unsigned int)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 1) {
                        bnet_Log_BDK_Network_f8170((void*)1, "Player: Attempting notification language change");
                    }
                    if (bnet_Logger_GoesToReport(1, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                        bnet_ReportLog_bdk_network_f81e0((void*)1, "Player: Attempting notification language change");
                    }
                }
                RequestCallback cb;
                long long pair[2];
                pair[0] = 0;
                pair[1] = 0;
                Struct_141306ce0_v6* sharedOwner = (Struct_141306ce0_v6*)owner->sharedOwner;
                if (sharedOwner) {
                    _InterlockedIncrement((volatile long*)&sharedOwner->refCount);
                    sharedOwner = (Struct_141306ce0_v6*)owner->sharedOwner;
                }
                pair[0] = (long long)owner->session;
                pair[1] = (long long)sharedOwner;
                s64 zero_arg = 0;
                ResultWrap res;
                bnet_Notification_SendLanguage(
                    &res,
                    pair,
                    owner->languageId,
                    (void*)-3LL,
                    &zero_arg,
                    &cb);
            }
        }
    }
}
