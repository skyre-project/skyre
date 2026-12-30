// name: bnet::Wallet::BalanceRequest::BalanceRequest_14139d100  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b01048 and stores the arguments; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14139d100: builds the /wallet/balance request into a1 (currency_external_id + optional global_wallet), issues it, and releases a2's refcounted payload.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14139d100_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139d100_v12 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14139d100_v12) == 0xC, "Struct_14139d100_v12 layout");
}

namespace {
// Struct_14139d100_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139d100_v13 {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14139d100_v13) == 0x10, "Struct_14139d100_v13 layout");
}

namespace {
// Struct_14139d100_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139d100_v9 {
    unsigned char _pad_0[0x20];
    unsigned char inlineText[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14139d100_v9) == 0x28, "Struct_14139d100_v9 layout");
}

struct Client;
struct SP {
    void* p;
    volatile long* rc;
};

extern "C" char DAT_141b00d58[];
extern "C" char DAT_141b010f0[];
extern "C" char DAT_141b010d0[];
extern "C" char DAT_141b01048[];
extern "C" char DAT_141836cb0[];
extern "C" char DAT_141836cb8[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void sub_1413d4070(void* self);
extern "C" void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);  // 1413d48b0
extern "C" char* bnet_Url_ctor(char* self, const char* s);  // 1413e5980
extern "C" void bnet_Url_AppendParameter(void* a, void* unused, void* c);  // 1413e5fe0
extern "C" void* bnet_Wallet_BalanceRequest_Base_ctor(void* self, int id, void* v, int zero, const wchar_t* source, bool b6, bool b7);  // 14139d050

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14139d100(void* self, void** sessionPair /* src: GUESS (medium) */, void* key /* src: GUESS (low) */, unsigned char* loc /* src: GUESS (low) */, const wchar_t* contentType /* src: GUESS (medium) */) {
    unsigned long long urlBuffer[506];
    SP sessionToken;
    char urlStorage;
    char hasFlag;
    hasFlag = loc[1];
    if (hasFlag)
        urlStorage = loc[0];
    sessionToken.p = &urlStorage;
    Struct_14139d100_v9* url = (Struct_14139d100_v9*)bnet_Url_ctor((char*)urlBuffer, str_walletBalance);
    bnet_Url_AppendParameter(urlBuffer, str_currencyExternalId, key);
    if (hasFlag) {
        const char* boolText = str_false;
        if (urlStorage)
            boolText = str_true;
        bnet_Url_AppendParameter(urlBuffer, str_globalWallet, (void*)boolText);
    }
    hasFlag = 0;
    char* unk20 = (char*)((void**)url)[0];
    if (((void**)url)[2] == ((void**)url)[0])
        unk20 = (char*)&url->inlineText;
    bnet_Wallet_BalanceRequest_Base_ctor(self, 0x13, unk20, 0, contentType, false, false);
    if (urlBuffer[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)urlBuffer[0]);
        urlBuffer[0] = 0;
        urlBuffer[1] = 0;
        urlBuffer[2] = 0;
    }
    *(void**)self = DAT_141b01048;
    bnet_Request_AddStandardHeaders(self);
    sessionToken.p = 0;
    sessionToken.rc = 0;
    Struct_14139d100_v12* sessionBlock = (Struct_14139d100_v12*)sessionPair[1];
    if (sessionBlock) {
        _InterlockedIncrement((volatile long*)&sessionBlock->refCount);
        sessionBlock = (Struct_14139d100_v12*)sessionPair[1];
    }
    sessionToken.p = sessionPair[0];
    sessionToken.rc = (volatile long*)sessionBlock;
    bnet_Request_AddSessionToken((Client*)self, sessionToken, false);
    sub_1413d4070(self);
    Struct_14139d100_v13* releasedBlock = (Struct_14139d100_v13*)sessionPair[1];
    if (releasedBlock) {
        if (_InterlockedExchangeAdd((volatile long*)&releasedBlock->refCount, -1) == 1) {
            void** vt = (void**)releasedBlock->unk00;
            ((void (*)(void*))vt[0])(releasedBlock);
            if (_InterlockedExchangeAdd((volatile long*)&releasedBlock->weakCount, -1) == 1) {
                vt = (void**)releasedBlock->unk00;
                ((void (*)(void*))vt[1])(releasedBlock);
            }
        }
    }
    if (loc[1])
        loc[1] = 0;
    return self;
}
