// name: BNetLogin_LogOut  // src: GUESS (confidence: high) (calls the platform function that logs BSBNetAccountManager Logout, answers all waiters with an error)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14060f790: one-time guarded init; under critical section, invoke each registered functor (vtbl+0x10) and run sub_14060f410 tail.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_DAT_143220b48_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_DAT_143220b48_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_14060f790_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14060f790_rec {
    unsigned char _pad_0[0x38];
    void* callbackImpl;                        // 38  src: GUESS (medium)
    long long waiterContext;                    // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_14060f790_rec) == 0x48, "Struct_14060f790_rec layout");
}

extern "C" unsigned char DAT_143220b60;
extern "C" char DAT_143220b20[];
extern "C" char* DAT_1431e0138;
extern "C" unsigned int DAT_143220b58;
extern "C" char* DAT_143220b48;
extern "C" void sub_141252ef0(char* a);
extern "C" void BNetLogin_ResetWaiters();  // 14060f410
extern "C" void std_Xbad_function_call();  // 1415a6bb3

namespace {
struct CsGuard {
    char* cs;
    explicit CsGuard(char* c) : cs(c) { EnterCriticalSection((LPCRITICAL_SECTION)c); }
    ~CsGuard() {
        g_BNetLogin_bLoggingOut = 0;
        LeaveCriticalSection((LPCRITICAL_SECTION)cs);
    }
};
}

extern "C" void sub_14060f790() {
    if (!g_BNetLogin_bLoggingOut) {
        g_BNetLogin_bLoggingOut = 1;
        CsGuard g(g_BNetLogin_Lock);
        char* platform = g_pBSPlatform_BSBethesdaPlatform;
        if (platform)
            sub_141252ef0(platform);
        for (unsigned int i = 0; i < g_BNetLogin_WaitersSize; i++) {
            unsigned long long idx = (unsigned long long)i * 9;
            Struct_14060f790_rec* rec = (Struct_14060f790_rec*)&((Struct_DAT_143220b48_el*)g_BNetLogin_Waiters)[idx];
            int requestType = 0x30;
            long long unk40 = rec->waiterContext;
            char* unk38 = (char*)rec->callbackImpl;
            if (!unk38) {
                std_Xbad_function_call();
                return;
            }
            (*(void (**)(void*, void*, void*))(*(char**)unk38 + 0x10))(unk38, &unk40, &requestType);
        }
        BNetLogin_ResetWaiters();
    }
}
