// name: bnet::NotificationUser::OnResumed  // src: GUESS (confidence: high) (resume notification or fallback to bnet::NotificationUser::Reconnect)
// Reconstruct sub_141398430: resume notification or fallback to sub_141395680
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141398430_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141398430_a1 {
    unsigned char _pad_0[0x20];
    unsigned char sender[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char sharedControl[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141398430_a1) == 0x30, "Struct_141398430_a1 layout");
}

namespace {
// Struct_141398430_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141398430_ctrl {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char weakCount[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141398430_ctrl) == 0x10, "Struct_141398430_ctrl layout");
}

namespace {
// Struct_141398430_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141398430_target {
    unsigned char _pad_0[0x78];
    unsigned char connection[0x8];           // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141398430_target) == 0x88, "Struct_141398430_target layout");
}

extern "C" void* bnet_Buffer_Close_90cc0(void** self);  // 141390cc0
extern "C" unsigned long long bnet_NotificationUser_Reconnect(char* self);  // 141395680
extern "C" void bnet_NotificationUser_NotifyError(char* self, const char* str, unsigned short messageId, unsigned long long error, const char* message);  // 1413972d0
extern "C" void FixedVector_clear_9b8d0(long long* self);  // 14139b8d0
extern "C" void crt_Lock_shared_ptr_spin_lock();  // 1415a6ef6
extern "C" void crt_Unlock_shared_ptr_spin_lock();  // 1415a6efc
extern "C" void bnet_SharedMutex_lock_shared(void* lock);  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared(void* lock);  // 141382260
extern "C" void bnet_Connection_StartSend(void* self, void* a2);  // 141421990
extern "C" void* sub_141391bc0(void* self, void* result);

extern "C" const char* DAT_141b134a0;
extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct SharedPtrGuard {
    char* ptr;
    char* ctrl;
    __forceinline ~SharedPtrGuard() {
        if (ctrl) {
            if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(ctrl + 8), -1) == 1) {
                (*reinterpret_cast<void (**)(void*)>(*reinterpret_cast<char**>(ctrl)))(ctrl);
                if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(ctrl + 0xC), -1) == 1) {
                    (*reinterpret_cast<void (**)(void*)>(*reinterpret_cast<char**>(ctrl) + 8))(ctrl);
                }
            }
        }
    }
};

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

struct TempArray {
    char* begin;
    char* end;
    uint64_t cap;
    uint64_t count;
    char inline_buf[0x340];
};
}  // namespace

extern "C" void sub_141398430(Struct_141398430_a1* self /* src: GUESS (medium) */) {
    crt_Lock_shared_ptr_spin_lock();
    Struct_141398430_ctrl* ctrl = (Struct_141398430_ctrl*)*(char**)&self->sharedControl;
    if (ctrl) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>((char*)&ctrl->refCount));
        ctrl = (Struct_141398430_ctrl*)*(char**)&self->sharedControl;
    }
    char* ptr = *(char**)&self->sender;
    SharedPtrGuard sp{ptr, (char*)ctrl};
    crt_Unlock_shared_ptr_spin_lock();

    if (ptr) {
        char* self_slot = (char*)self;
        TempArray arr;
        sub_141391bc0(&self_slot, &arr);

        char* data_ptr = arr.inline_buf;
        if (arr.begin != arr.end)
            data_ptr = arr.begin;

        __m128i view;
        view.m128i_u64[0] = reinterpret_cast<uint64_t>(data_ptr);
        view.m128i_u64[1] = arr.count;

        Struct_141398430_target* target = (Struct_141398430_target*)*(char**)&self->sender;
        {
            SRWSharedGuard lockGuard((char*)&target->lock);
            void* cb = *(void**)&target->connection;
            if (cb) {
                __m128i view_copy = view;
                bnet_Connection_StartSend(cb, &view_copy);
            }
        }

        bnet_NotificationUser_NotifyError((char*)self, kInternalNotificationSystem, 0xFFFF, 0x7000000000002ULL, "Notification Resumed");
        FixedVector_clear_9b8d0(reinterpret_cast<long long*>(&arr));

        char* cur = arr.begin;
        if (cur) {
            char* end = arr.end;
            if (cur != end) {
                do {
                    if (cur) {
                        bnet_Buffer_Close_90cc0(reinterpret_cast<void**>(cur + 0x38));
                        bnet_Buffer_Close_90cc0(reinterpret_cast<void**>(cur + 0x8));
                    }
                    cur += 0x68;
                } while (cur != end);
                cur = arr.begin;
            }
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(cur);
            }
        }
    } else {
        bnet_NotificationUser_Reconnect((char*)self);
    }
}
