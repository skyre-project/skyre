// name: bnet::User_SessionRefresh_Start  // src: GUESS (confidence: medium) (logs "User - SessionRefresh: Attempting session refresh", issues a request whose callback captures {this, shared_ptr}, stores the request handle and deadline)
// Takes the shared_ptr argument by value (retail callee-destroys it at the end). Builds a request object on the stack
// (vtable vtbl_141ae91c0) holding a callback {lambda vtable DAT_141afe290, this, shared_ptr copy} managed by
// sub_1413884f0, submits it with another shared_ptr copy (sub_1413892f0), moves the returned handle into this+0x10
// and the returned listener node into this+0x18 (relinked under the node owner's critical section), destroys the
// stack temporaries, then sets the state bytes (+0 = sub_1412ed930(this+8), +1 = !+0, atomic exchanges) and the
// deadline this+0x68 = DAT_1420d6040 * 1e9 + a3.
// The retail EH unwind states (8) only destroy these temporaries on throw; they are not reproduced.
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_141388810_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141388810_owner {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141388810_owner) == 0x18, "Struct_141388810_owner layout");
}

namespace {
// Struct_141388810_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141388810_a1 {
    unsigned char _pad_0[0x1];
    unsigned char isPending[0x7];           // 01  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char result[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long requestId;                    // 10  src: GUESS (low)
    unsigned char handle[0x50];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long nextRefreshTime;                    // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_141388810_a1) == 0x70, "Struct_141388810_a1 layout");
}

namespace {
// Struct_141388810_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141388810_next {
    unsigned char _pad_0[0x10];
    void* prevLink;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141388810_next) == 0x18, "Struct_141388810_next layout");
}

extern "C" unsigned int DAT_1420d5044;
extern "C" long long DAT_1420d6040;
extern "C" char DAT_141afe290[];
extern "C" char vtbl_141ae91c0[];

extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" void bnet_Log_BDK_User(int level, const char* msg);  // 14131a540
extern "C" void bnet_ReportLog_bdk_user(int level, const char* msg);  // 14131a580
extern "C" void DestroyObject_884f0(void*** a);  // 1413884f0
extern "C" void* bnet_Session_Refresh(void* result, char* session, char* onResult);  // 1413892f0
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void bnet_CriticalSection_Lock(void* cs);  // 1412ed490: EnterCriticalSection
extern "C" void bnet_CriticalSection_Unlock(void* cs);  // 1412ed4a0: LeaveCriticalSection
extern "C" bool bnet_AsyncResult_IsSet(char* a);  // 1412ed930

namespace {
struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct SharedPair {
    char* ptr;
    RefBlock* ctrl;
};

template <class T>
__forceinline T& at(unsigned char* p, unsigned long long off) {
    return *(T*)(p + off);
}
}

extern "C" void sub_141388810(Struct_141388810_a1* self /* src: GUESS (medium) */, SharedPair* session /* src: GUESS (medium) */, long long now /* src: GUESS (medium) */) {
    // retail frame [rbp-0x90, rbp+0x470): submit result at +0, request object at +0x30
    __declspec(align(16)) unsigned char f[0x500];
    unsigned char* req = f + 0x30;

    RefBlock* ctrl = session->ctrl;
    if (ctrl) {
        _InterlockedIncrement(&ctrl->uses);
        ctrl = session->ctrl;
    }
    char* ptr = session->ptr;

    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkUser, 1)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkUser) <= 1)
            bnet_Log_BDK_User(1, "User - SessionRefresh: Attempting session refresh");
        if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkUser))
            bnet_ReportLog_bdk_user(1, "User - SessionRefresh: Attempting session refresh");
    }

    // callback object (lambda) at f+0x48, captured {this, shared_ptr}
    at<char*>(f, 0x50) = (char*)self;
    at<char*>(f, 0x58) = ptr;
    at<RefBlock*>(f, 0x60) = ctrl;
    at<void*>(f, 0x48) = DAT_141afe290;
    at<void*>(req, 0x08) = f + 0x48;
    at<void*>(req, 0x10) = (void*)&DestroyObject_884f0;
    at<long long>(f, 0xa8) = -1;
    at<long long>(f, 0xb0) = 0;
    at<long long>(f, 0xb8) = 0;
    at<long long>(f, 0xc0) = 0;
    at<long long>(f, 0xc8) = -1;
    at<long long>(f, 0xd8) = 0;
    at<unsigned char>(f, 0xe0) = 0;
    at<long long>(f, 0x2e8) = 0;
    at<unsigned char>(f, 0x2f0) = 0;
    at<long long>(f, 0x4f0) = 0;
    at<unsigned char>(f, 0x4f8) = 0;
    at<void*>(req, 0) = vtbl_141ae91c0;

    // by-value shared_ptr argument for the submit call (the callee releases it)
    SharedPair arg;
    arg.ptr = 0;
    arg.ctrl = 0;
    RefBlock* c2 = session->ctrl;
    if (c2) {
        _InterlockedIncrement(&c2->uses);
        c2 = session->ctrl;
    }
    arg.ptr = session->ptr;
    arg.ctrl = c2;
    long long* res = (long long*)bnet_Session_Refresh(f, (char*)&arg, (char*)req);

    self->requestId = res[1];
    res[1] = -1;
    long long* node = (long long*)&self->handle;
    std_shared_ptr_dtor_84e80((void**)node);
    Struct_141388810_owner* owner = (Struct_141388810_owner*)res[3];
    char* cur = (char*)owner;
    if (owner) {
        bnet_CriticalSection_Lock(&owner->lock);
        cur = (char*)res[3];
    }
    node[1] = (long long)cur;
    Struct_141388810_next* next = (Struct_141388810_next*)res[2];
    node[0] = (long long)next;
    node[2] = res[4];
    if (next)
        next->prevLink = node;
    res[4] = 0;
    res[2] = 0;
    res[3] = 0;
    if (owner)
        bnet_CriticalSection_Unlock(&owner->lock);
    std_shared_ptr_dtor_84e80((void**)(f + 0x10));

    // request object teardown
    typedef void (*CleanupFn)(long long);
    CleanupFn cleanup = at<CleanupFn>(f, 0xb8);
    if (cleanup)
        cleanup(at<long long>(f, 0xb0));
    at<long long>(f, 0xb0) = 0;
    typedef void (*ManagerFn)(void*);
    ManagerFn mgr = at<ManagerFn>(req, 0x10);
    if (mgr)
        mgr(at<void*>(req, 0x08));

    char st = bnet_AsyncResult_IsSet((char*)&self->result);
    _InterlockedExchange8((char*)self, st);
    _InterlockedExchange8((char*)&self->isPending, *(volatile char*)self == 0);
    self->nextRefreshTime = DAT_1420d6040 * 1000000000LL + now;

    // destroy the by-value shared_ptr parameter
    RefBlock* c = session->ctrl;
    if (c) {
        if (_InterlockedExchangeAdd(&c->uses, -1) == 1) {
            c->vtbl[0](c);
            if (_InterlockedExchangeAdd(&c->weaks, -1) == 1)
                c->vtbl[1](c);
        }
    }
}
