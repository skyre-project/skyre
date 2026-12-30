// name: bnet::Wallet::BalanceRequest::BalanceRequest_14139d300  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b01048 and stores the arguments; class from the error texts of its answer handler)
// sub_14139d300: builds the "/wallet/balance" request (currency_id, optional global_wallet), dispatches it through
// sub_14139d050 and installs the callback in a1 (shared-ptr copy of *a2 handed to sub_1413d48b0).
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14139d300_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139d300_c2 {
    unsigned char _pad_0[0x8];
    unsigned char useCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14139d300_c2) == 0x10, "Struct_14139d300_c2 layout");
}

namespace {
// Struct_14139d300_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139d300_ctrl {
    unsigned char _pad_0[0x8];
    int useCount;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14139d300_ctrl) == 0xC, "Struct_14139d300_ctrl layout");
}

extern "C" char DAT_141b00d58[];   // "/wallet/balance"
extern "C" char DAT_141af4438[];   // "%llu"
extern "C" char DAT_141b010e0[];   // "currency_id"
extern "C" char DAT_141b010d0[];   // "global_wallet"
extern "C" char DAT_141836cb8[];   // "true"
extern "C" char DAT_141836cb0[];   // "false"
extern "C" char DAT_141b01048[];   // vftable
extern "C" void* (*DAT_143356368)(unsigned);
extern "C" void (*DAT_143356370)(void*);

extern "C" long long* bnet_Url_ctor(void* req, const char* path);  // 1413e5980
extern "C" long long* FixedString_FixedString_Format_9deb0(void* out, const char* fmt, unsigned long long v);  // 14139deb0
extern "C" void bnet_Url_AppendParameter(void* req, const char* key, const char* val);  // 1413e5fe0
extern "C" void bnet_Wallet_BalanceRequest_Base_ctor(void* self, int code, const char* url, int z, const wchar_t* source, int z2, int z3);  // 14139d050
extern "C" void bnet_Request_AddStandardHeaders(void* p);  // 1413d4000
extern "C" void bnet_Request_AddSessionToken(void* p, void* sp, int z);  // 1413d48b0
extern "C" void sub_1413d4070(void* p);

#define EH(x) try { x; } catch (...) { throw; }

struct StrBuf { void* ptr; long long b; long long c; long long d; char e; };

static inline const char* cstr(long long* s) {
    long long* p = (long long*)*s;
    if (s[2] == (long long)p)
        p = s + 4;
    return (const char*)p;
}

extern "C" void* sub_14139d300(void** self /* src: GUESS (medium) */, void** pair /* src: GUESS (low) */, unsigned long long key /* src: GUESS (low) */, unsigned char* flags /* src: GUESS (low) */, const wchar_t* contentType /* src: GUESS (medium) */) {
    char optVal;
    char optSet;
    int state = 0;
    char req[4048];
    optSet = flags[1];
    if (optSet)
        optVal = *flags;
    long long* path = bnet_Url_ctor(req, str_walletBalance);
    state = 1;
    StrBuf tmp = {0, 0, 0, 0, 0};
    long long* idStr;
    EH(idStr = FixedString_FixedString_Format_9deb0(&tmp, str_FormatLlu, key));
    EH(bnet_Url_AppendParameter(req, str_currencyId, cstr(idStr)));
    if (tmp.ptr) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(tmp.ptr);
        tmp.ptr = 0;
        tmp.b = 0;
        tmp.c = 0;
    }
    if (optSet) {
        const char* s = str_false;
        if (optVal)
            s = str_true;
        EH(bnet_Url_AppendParameter(req, str_globalWallet, s));
    }
    optSet = 0;
    EH(bnet_Wallet_BalanceRequest_Base_ctor(self, 0x13, cstr(path), 0, contentType, 0, 0));
    if (*(void**)req) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(*(void**)req);
        memset(req, 0, 0x18);
    }
    *self = DAT_141b01048;
    EH(bnet_Request_AddStandardHeaders(self));
    void* sp[2] = {0, 0};
    Struct_14139d300_ctrl* ctrl = (Struct_14139d300_ctrl*)pair[1];
    if (ctrl) {
        _InterlockedIncrement((volatile long*)&ctrl->useCount);
        ctrl = (Struct_14139d300_ctrl*)pair[1];
    }
    sp[0] = *pair;
    sp[1] = ctrl;
    EH(bnet_Request_AddSessionToken(self, sp, 0));
    EH(sub_1413d4070(self));
    Struct_14139d300_c2* c2 = (Struct_14139d300_c2*)pair[1];
    if (c2) {
        if (_InterlockedExchangeAdd((volatile long*)&c2->useCount, -1) == 1) {
            EH((**(void (***)(void*))c2)(c2));
            if (_InterlockedExchangeAdd((volatile long*)&c2->weakCount, -1) == 1)
                EH((*(void (**)(void*))(*(char**)c2 + 8))(c2));
        }
    }
    void* result = self;
    if (flags[1])
        flags[1] = 0;
    return result;
}
