// name: bnet::NotificationUser::UnregisterHandler  // src: GUESS (confidence: high) (unregisters a notification user from a system/message entry and notifies if empty)
// sub_141399990: unregisters a notification user from a system/message entry and notifies if empty
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141399990_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141399990_dst {
    unsigned char _pad_0[0x130];
    unsigned char nextEntry[0x8];  // 130  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141399990_dst) == 0x138, "Struct_141399990_dst layout");
}

namespace {
// Struct_141399990_vec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141399990_vec {
    unsigned char _pad_0[0x20];
    unsigned char inlineEvents[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141399990_vec) == 0x28, "Struct_141399990_vec layout");
}

namespace {
// Struct_141399990_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141399990_found {
    unsigned char _pad_0[0x28];
    long long handlerCount;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x100];
    unsigned char nextEntry[0x8];  // 130  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141399990_found) == 0x138, "Struct_141399990_found layout");
}

namespace {
// Struct_141399990_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141399990_a1 {
    char* session;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    char* notificationUser;                        // 20  src: GUESS (medium)
    void* ctrl;                        // 28  src: GUESS (low)
    unsigned char lock[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char events[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141399990_a1) == 0x40, "Struct_141399990_a1 layout");
}

namespace {
// Struct_141399990_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141399990_target {
    unsigned char _pad_0[0x30];
    char* connection;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x11];
    unsigned char isClosing;  // 49  src: GUESS (low)
    unsigned char _pad_4A[0x6];
};
static_assert(sizeof(Struct_141399990_target) == 0x50, "Struct_141399990_target layout");
}

extern "C" unsigned int DAT_1420d5020;

extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" int bnet_Logger_GetCategoryLevel(unsigned int a1);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Network_f8170(void* ctx, const char* fmt, ...);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(void* ctx, const char* fmt, ...);  // 1412f81e0
extern "C" const char* bnet_Session_GetText_Locked_08740(char* self);  // 141308740
extern "C" void bnet_SharedMutex_lock(void* lock);  // 1413821f0
extern "C" void bnet_SharedMutex_unlock(void* lock);  // 141382250
extern "C" void* bnet_FixedVector_ctor_8a740(void* self, const unsigned short* first, const unsigned short* last);  // 14138a740
extern "C" char* bnet_FlatMap_find(void* self, const unsigned short* key);  // 14138ab20
extern "C" void std_sort(void* self);  // 14138dc70
extern "C" void std_Move_unchecked_8ee20(char* first, char* last, char* dst);  // 14138ee20
extern "C" void bnet_SmallVector_bnet_OwnedPointer_dtor(__int64* self);  // 141390c40
extern "C" unsigned long long bnet_NotificationUser_SendRecord_Locked(char* self, void* a2);  // 141393c30
extern "C" void sub_141399800(char* entry, __int64 user);
extern "C" __int64 FixedVector_erase_9be60(__int64* self, __int64* first, __int64* last);  // 14139be60
extern "C" bool sub_141418960(char* a);
extern "C" void crt_Lock_shared_ptr_spin_lock();  // 1415a6ef6
extern "C" void crt_Unlock_shared_ptr_spin_lock();  // 1415a6efc

namespace {

struct SRWLockGuard {
    void* lock;
    __forceinline explicit SRWLockGuard(void* l) : lock(l) {
        if (lock)
            bnet_SharedMutex_lock(lock);
    }
    __forceinline ~SRWLockGuard() {
        if (lock)
            bnet_SharedMutex_unlock(lock);
    }
};

struct RefBlock {
    void (**vptr)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct MessagePayload {
    unsigned short f0;
    unsigned short f1;
    unsigned int pad0;
    __int64 vec1[6];
    __int64 vec2[6];
};

}  // namespace

extern "C" void sub_141399990(
    Struct_141399990_a1* notifications /* src: GUESS (medium) */,
    unsigned short system /* src: GUESS (medium) */,
    unsigned short message /* src: GUESS (medium) */,
    unsigned short version /* src: GUESS (medium) */,
    __int64 user /* src: GUESS (medium) */) {
    if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
        if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0) {
            const char* name = bnet_Session_GetText_Locked_08740(notifications->session);
            bnet_Log_BDK_Network_f8170(
                nullptr,
                "Notification User %s - Unregistered to SystemId %d MessageId %d",
                name,
                (unsigned int)system,
                (unsigned int)version);
        }
        if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
            const char* name = bnet_Session_GetText_Locked_08740(notifications->session);
            bnet_ReportLog_bdk_network_f81e0(
                nullptr,
                "Notification User %s - Unregistered to SystemId %d MessageId %d",
                name,
                (unsigned int)system,
                (unsigned int)version);
        }
    }

    SRWLockGuard guard((char*)&notifications->lock);

    unsigned short key[4];
    key[0] = system;
    key[1] = version;

    __int64* vec = (__int64*)&notifications->events;
    Struct_141399990_found* found = (Struct_141399990_found*)bnet_FlatMap_find(vec, key);

    char* endPtr;
    __int64 countOffset = vec[3] * 0x130;
    if (vec[0] == vec[1])
        endPtr = (char*)((Struct_141399990_vec*)vec)->inlineEvents + countOffset;
    else
        endPtr = (char*)vec[0] + countOffset;

    if ((char*)found != endPtr) {
        sub_141399800((char*)found, user);
        if (found->handlerCount == 0) {
            crt_Lock_shared_ptr_spin_lock();
            RefBlock* ctrl = (RefBlock*)notifications->ctrl;
            if (ctrl) {
                _InterlockedIncrement(&ctrl->uses);
                ctrl = (RefBlock*)notifications->ctrl;
            }
            Struct_141399990_target* target = (Struct_141399990_target*)notifications->notificationUser;
            crt_Unlock_shared_ptr_spin_lock();

            if (target) {
                char* sub = target->connection;
                if (sub && !sub_141418960(sub) && !target->isClosing) {
                    unsigned short msgId = version;
                    MessagePayload payload;
                    payload.f0 = system;
                    payload.f1 = message;
                    bnet_FixedVector_ctor_8a740(payload.vec1, nullptr, nullptr);
                    bnet_FixedVector_ctor_8a740(payload.vec2, &msgId, &msgId + 1);
                    bnet_NotificationUser_SendRecord_Locked((char*)target, &payload);
                }
            }

            if (ctrl) {
                if (_InterlockedExchangeAdd(&ctrl->uses, -1) == 1) {
                    ctrl->vptr[0](ctrl);
                    if (_InterlockedExchangeAdd(&ctrl->weaks, -1) == 1)
                        ctrl->vptr[1](ctrl);
                }
            }

            if (vec[0] == vec[1]) {
                FixedVector_erase_9be60(vec, (__int64*)found, (__int64*)&found->nextEntry);
            } else {
                char* base = (char*)vec[0];
                if (!vec[3])
                    base = (char*)(vec + 4);
                __int64 idxOffset = (((char*)found - base) / 0x130) * 0x130;
                Struct_141399990_dst* dst = (Struct_141399990_dst*)((char*)vec[0] + idxOffset);
                std_Move_unchecked_8ee20((char*)&dst->nextEntry, (char*)vec[1], (char*)dst);
                if (vec[1] != 0x130)
                    bnet_SmallVector_bnet_OwnedPointer_dtor((__int64*)(vec[1] - 0x130 + 0x10));
                __int64 newEnd = vec[1] - 0x130;
                vec[1] = newEnd;
                vec[3] = (newEnd - vec[0]) / 0x130;
            }
            std_sort(vec);
        }
    }
}
