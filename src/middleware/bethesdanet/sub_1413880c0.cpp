// name: bnet::UserTimers::SendHeartbeat  // src: GUESS (confidence: high) (sends a notification heartbeat if the interval has elapsed)
// sub_1413880c0: sends a notification heartbeat if the interval has elapsed.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1420d5044;
extern "C" long long DAT_1420d6048;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" char vtbl_141afe2d0[];
extern "C" char vtbl_141ae7b00[];

extern "C" bool bnet_Session_IsNotificationConnected(char* self);  // 141308ef0
extern "C" unsigned long long bnet_Session_GetNotifications(char* a);  // 141308a40
extern "C" long long* sub_141395c10(unsigned long long self, void* out);
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" void bnet_Log_BDK_User(long long level, char* format, ...);  // 14131a540
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" void bnet_ReportLog_bdk_user(void* a1, const char* format, ...);  // 14131a580
extern "C" void DestroyObject_88500(void*** a);  // 141388500
extern "C" char* sub_14138a500(char* result, long long* session, char* unk3, char* unk4, char* unk5);
extern "C" bool bnet_AsyncResult_IsSet(char* a);  // 1412ed930
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80

namespace {
struct RefCountBase {
    virtual void Destroy() = 0;
    virtual void DeleteThis() = 0;
    volatile long uses;
    volatile long weaks;
};

struct SharedPtr {
    char* ptr;
    RefCountBase* rep;
};

struct SharedPtrGuard {
    SharedPtr* sp;
    ~SharedPtrGuard() {
        RefCountBase* r = sp->rep;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                r->Destroy();
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                    r->DeleteThis();
                }
            }
        }
    }
};

struct FrameBlock {
    void* vtbl;                         // +0x00 (rbp - 0x70)
    void* cbTarget;                     // +0x08 (rbp - 0x68)
    void (*cbDtor)(void***);            // +0x10 (rbp - 0x60)
    void* cbVtbl;                       // +0x18 (rbp - 0x58)
    volatile char* flagPtr;             // +0x20 (rbp - 0x50)
    char pad_28[0x50];                  // +0x28 .. +0x78 (rbp - 0x48 .. rbp + 0x08)
    uint64_t field_78;                  // +0x78 (rbp + 0x08)
    uint64_t pad_80;                    // +0x80 (rbp + 0x10)
    uint64_t field_88;                  // +0x88 (rbp + 0x18)
    void* allocPtr;                     // +0x90 (rbp + 0x20)
    uint64_t allocCap;                  // +0x98 (rbp + 0x28)
    uint64_t field_a0;                  // +0xA0 (rbp + 0x30)
    uint64_t field_a8;                  // +0xA8 (rbp + 0x38)
    char field_b0;                      // +0xB0 (rbp + 0x40)
    char pad_b1[0x1FF];                 // +0xB1 .. +0x2B0
    uint64_t field_2b0;                 // +0x2B0 (rbp + 0x240)
    char field_2b8;                     // +0x2B8 (rbp + 0x248)
};
}  // namespace

extern "C" void sub_1413880c0(volatile char* heartbeatFlag /* src: GUESS (medium) */, SharedPtr* session /* src: GUESS (low) */, long long now /* src: GUESS (low) */) {
    SharedPtrGuard guard{session};

    if (bnet_Session_IsNotificationConnected(session->ptr)) {
        if (*heartbeatFlag == 0) {
            unsigned long long h = bnet_Session_GetNotifications(session->ptr);
            long long tmpTime;
            long long* t = sub_141395c10(h, &tmpTime);
            if (now >= *t + DAT_1420d6048 * 1000000000LL) {
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkUser, 1)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkUser) <= 1) {
                        bnet_Log_BDK_User(1, "User - NotificationHeartbeat: Attempting heartbeat send");
                    }
                    if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkUser)) {
                        bnet_ReportLog_bdk_user((void*)1, "User - NotificationHeartbeat: Attempting heartbeat send");
                    }
                }

                FrameBlock fb;
                fb.flagPtr = heartbeatFlag;
                fb.cbVtbl = vtbl_141afe2d0;
                fb.cbTarget = &fb.cbVtbl;
                fb.cbDtor = &DestroyObject_88500;
                fb.field_78 = ~0ULL;
                fb.field_88 = 0;
                fb.allocPtr = nullptr;
                fb.field_a0 = 0;
                fb.field_a8 = 0;
                fb.field_b0 = 0;
                fb.allocCap = 0;
                fb.field_2b0 = 0;
                fb.field_2b8 = 0;
                fb.vtbl = vtbl_141ae7b00;

                long long spCopy[2] = {0, 0};
                RefCountBase* rep = session->rep;
                if (rep) {
                    _InterlockedIncrement(&rep->uses);
                    rep = session->rep;
                }
                spCopy[0] = (long long)session->ptr;
                spCopy[1] = (long long)rep;

                long long zeroArg = 0;
                char resultBuf[0x30];
                char* res = sub_14138a500(resultBuf, spCopy, (char*)(intptr_t)-3, (char*)&zeroArg, (char*)&fb);
                bool ok = bnet_AsyncResult_IsSet(res);
                _InterlockedExchange8(heartbeatFlag, ok);
                std_shared_ptr_dtor_84e80((void**)(resultBuf + 0x10));

                if (fb.allocPtr) {
                    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                        g_bnet_ModDetails_dtor_ptr(fb.allocPtr);
                    }
                    fb.allocPtr = nullptr;
                    fb.allocCap = 0;
                    fb.field_a0 = 0;
                }
                if (fb.cbDtor) {
                    fb.cbDtor((void***)fb.cbTarget);
                }
            }
        }
    }
}
