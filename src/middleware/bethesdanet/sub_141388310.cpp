// name: bnet::UserTimers::OnSessionRefreshed  // src: GUESS (confidence: high) (Session refresh callback handler with SRWLock and shared_ptr management)
// Session refresh callback handler with SRWLock and shared_ptr management.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_141388310_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141388310_a1 {
    unsigned char isDone;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x57];
    unsigned char lock[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isExpired;                // 60  src: GUESS (medium)
    unsigned char _pad_61[0x7];
    long long nextRefreshTime;                    // 68  src: GUESS (medium)
    long long expiryTime;                    // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_141388310_a1) == 0x78, "Struct_141388310_a1 layout");
}

namespace {
// Struct_141388310_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141388310_ctx {
    unsigned char _pad_0[0xDA20];
    unsigned char isStopping;  // DA20  src: GUESS (low)
};
static_assert(sizeof(Struct_141388310_ctx) == 0xDA21, "Struct_141388310_ctx layout");
}

extern "C" unsigned int DAT_1420d5044;

extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void bnet_Session_Touch(char* p);  // 1413092b0
extern "C" bool bnet_Session_IsLoggedIn_Locked(char* self);  // 141308e90
extern "C" void bnet_SharedMutex_lock(void* lock);  // 1413821f0
extern "C" void bnet_SharedMutex_unlock(void* lock);  // 141382250
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" void bnet_Log_BDK_User(long long level, char* format, ...);  // 14131a540
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" void bnet_ReportLog_bdk_user(void* a1, const char* format, ...);  // 14131a580
extern "C" void bnet_Library_AddEvent(unsigned int a1, unsigned long long error, const char* a3);  // 1412fd760
extern "C" void bnet_User_SessionRefresh_Start(char* self, void* session, long long now);  // 141388810
extern "C" void std_shared_ptr_dtor_8f770(void* holder);  // 14128f770

namespace {
struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct SharedPair {
    char* ptr;
    RefBlock* ref;
};

struct ArgHolder {
    SharedPair* p;
    ~ArgHolder() {
        if (p) std_shared_ptr_dtor_8f770(p);
    }
};

struct LockGuard {
    char* lock;
    __forceinline LockGuard(char* l) : lock(l) {
        if (lock) bnet_SharedMutex_lock(lock);
    }
    __forceinline ~LockGuard() {
        if (lock) bnet_SharedMutex_unlock(lock);
    }
    __forceinline void unlock() {
        if (lock) bnet_SharedMutex_unlock(lock);
        lock = nullptr;
    }
};
}  // namespace

extern "C" void sub_141388310(Struct_141388310_a1* self /* src: GUESS (medium) */, SharedPair* session /* src: GUESS (low) */, long long now /* src: GUESS (low) */) {
    Struct_141388310_ctx* ctx = (Struct_141388310_ctx*)*(char**)(bnet_GetGlobalContext() + 0x1A70);
    if (ctx->isStopping) {
        RefBlock* r = session->ref;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                r->vtbl[0](r);
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                    r->vtbl[1](r);
                }
            }
        }
        return;
    }

    ArgHolder holder{session};
    bnet_Session_Touch(session->ptr);
    if (bnet_Session_IsLoggedIn_Locked(session->ptr)) {
        LockGuard guard((char*)&self->lock);
        if (self->isExpired) {
            return;
        }
        if (self->expiryTime < now) {
            self->isExpired = 1;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkUser, 4)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkUser) <= 4) {
                    bnet_Log_BDK_User(4, "User - SessionRefresh: Session refresh failed since session token has expired. Auto-refresh has been canceled");
                }
                if (bnet_Logger_GoesToReport(4, g_bnet_LogCategory_BdkUser)) {
                    bnet_ReportLog_bdk_user((void*)4, "User - SessionRefresh: Session refresh failed since session token has expired. Auto-refresh has been canceled");
                }
            }
            bnet_Library_AddEvent(4, 0x2000000030000ULL, "Session was expired before it could refresh");
            return;
        }
        if (!self->isDone && now >= self->nextRefreshTime) {
            SharedPair copy{nullptr, nullptr};
            RefBlock* r = session->ref;
            if (r) {
                _InterlockedIncrement(&r->uses);
                r = session->ref;
            }
            copy.ptr = session->ptr;
            copy.ref = r;
            bnet_User_SessionRefresh_Start((char*)self, &copy, now);
        }
    }
    holder.p = nullptr;
    std_shared_ptr_dtor_8f770(session);
}
