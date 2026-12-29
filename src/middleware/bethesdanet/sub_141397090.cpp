// name: bnet::NotificationUser::NotifySystem  // src: GUESS (confidence: high) (lookup notification event by SystemId/MessageId and dispatch or report error)
// Reconstruct sub_141397090: lookup notification event by SystemId/MessageId and dispatch or report error
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141397090_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141397090_a1_2 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141397090_a1_2) == 0x48, "Struct_141397090_a1_2 layout");
}

namespace {
// Struct_141397090_res_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141397090_res_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141397090_res_2) == 0x18, "Struct_141397090_res_2 layout");
}

namespace {
// Struct_141397090_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141397090_a1 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141397090_a1) == 0x60, "Struct_141397090_a1 layout");
}

namespace {
// Struct_141397090_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141397090_res {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141397090_res) == 0x28, "Struct_141397090_res layout");
}

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void* FixedString_FixedString_Format_8d960(void* a1, const char* a2, ...);  // 14128d960
extern "C" void bnet_Log_BDK_Network_f8170(void* ctx, const char* fmt, ...);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(void* ctx, const char* fmt, ...);  // 1412f81e0
extern "C" const char* bnet_Session_GetText_Locked_08740(char* self);  // 141308740
extern "C" void bnet_SharedMutex_lock_shared(void* lock);  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared(void* lock);  // 141382260
extern "C" void bnet_NotificationUser_NotifyError(char* a1, const char* a2, unsigned short a3, unsigned long long a4, const char* a5);  // 1413972d0
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int a2);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(void* a1, unsigned int a2);  // 14128c1a0
extern "C" void bnet_NotificationEvent_Notify(void* a1, char* a2, void* a3);  // 141396e50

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

extern "C" void sub_141397090(Struct_141397090_a1* a1, unsigned short a2, unsigned short a3, uint64_t* a4) {
    SRWSharedGuard lockGuard((char*)&a1->unk30);

    char* v9 = *(char**)&a1->unk38;
    char* v10 = *reinterpret_cast<char**>((char*)((Struct_141397090_a1_2*)a1)->unk40);
    uint64_t v11 = 0x130ULL * *(uint64_t*)&a1->unk50;
    char* end1 = (v9 == v10) ? ((char*)&a1->unk58 + v11) : (v9 + v11);
    char* cur = (v9 == v10) ? (char*)&a1->unk58 : v9;

    for (; cur != end1; cur += 0x130) {
        if (*reinterpret_cast<uint16_t*>(cur) == a2 && *reinterpret_cast<uint16_t*>(cur + 4) == a3)
            break;
    }

    uint64_t v14 = 0x130ULL * *(uint64_t*)&a1->unk50;
    char* end2 = (v9 == v10) ? ((char*)&a1->unk58 + v14) : (v9 + v14);

    if (cur != end2) {
        if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
            if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_WebSocketJob_CheckReceiveFrame_index)))) <= 0) {
                const char* name = bnet_Session_GetText_Locked_08740(*reinterpret_cast<char**>(a1));
                bnet_Log_BDK_Network_f8170(nullptr, "Notification User %s - Notifying SystemId %d MessageId %d", name, static_cast<unsigned int>(a2), static_cast<unsigned int>(a3));
            }
            if (bnet_Logger_GoesToReport(nullptr, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                const char* name = bnet_Session_GetText_Locked_08740(*reinterpret_cast<char**>(a1));
                bnet_ReportLog_bdk_network_f81e0(nullptr, "Notification User %s - Notifying SystemId %d MessageId %d", name, static_cast<unsigned int>(a2), static_cast<unsigned int>(a3));
            }
        }
        uint64_t pair[2];
        pair[0] = a4[0];
        pair[1] = a4[1];
        bnet_NotificationEvent_Notify(cur, (char*)a1, pair);
    } else {
        SmallStr s;
        Struct_141397090_res* res = (Struct_141397090_res*)FixedString_FixedString_Format_8d960(&s, "Notification Event not found: SystemId %d MessageId %d", static_cast<unsigned int>(a2), static_cast<unsigned int>(a3));
        const char* msg = *reinterpret_cast<const char**>(res);
        if (*reinterpret_cast<const char**>((char*)((Struct_141397090_res_2*)res)->unk10) == msg)
            msg = (char*)&res->unk20;
        bnet_NotificationUser_NotifyError((char*)a1, kInternalNotificationSystem, 0xFFFF, 0x2000000000012ULL, msg);
    }
}
