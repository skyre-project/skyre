// name: bnet::Wallet::ListWalletsRequest::ListWalletsRequest_14139f2e0  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b01680 and stores the arguments; class from url /wallet/user_wallets)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14139f2e0: builds the /wallet/user_wallets request, dispatches it via sub_1413d48b0, and releases the shared-ref arg.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14139f2e0_v10_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14139f2e0_v10_2 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x50];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14139f2e0_v10_2) == 0x78, "Struct_14139f2e0_v10_2 layout");
}

namespace {
// Struct_14139f2e0_v10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14139f2e0_v10 {
    unsigned char _pad_0[0x10];
    unsigned long long bufferEnd;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14139f2e0_v10) == 0x18, "Struct_14139f2e0_v10 layout");
}

namespace {
// Struct_14139f2e0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139f2e0_v9 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14139f2e0_v9) == 0x28, "Struct_14139f2e0_v9 layout");
}

struct Client;
struct RC {
    void** vt;
    volatile long strong;
    volatile long weak;
};
struct SP {
    void* p;
    RC* rc;
};
struct Vec {
    unsigned char* p;
    unsigned long long n;
};

extern "C" char DAT_141b01680[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void sub_1413d4070();
extern "C" void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);  // 1413d48b0
extern "C" void bnet_Url_AppendParameter(void* a, void* unused, void* c);  // 1413e5fe0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void* bnet_Url_Url_WithFlags(void* buf, const char* s, char c);  // 1413e59d0
extern "C" void bnet_Wallet_ListWalletsRequest_Base_ctor(void* self, int id, void* p, int z, const wchar_t* w, bool b1, bool b2);  // 14139f230

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_14139f2e0(unsigned long long* self, unsigned long long* pair /* src: GUESS (low) */, Vec* val /* src: GUESS (low) */, unsigned char* flag /* src: GUESS (low) */, const wchar_t* contentType /* src: GUESS (medium) */) {
    char ch;
    char hasFlag;
    volatile int cleanupState = 0;
    unsigned long long urlBuffer[506];
    SP sessionToken;
    Vec vector;
    hasFlag = flag[1];
    if (hasFlag)
        ch = flag[0];
    sessionToken.p = &ch;
    vector = *val;
    Vec vectorCopy = vector;
    Struct_14139f2e0_v9* urlWithFlags = (Struct_14139f2e0_v9*)bnet_Url_Url_WithFlags(urlBuffer, "/wallet/user_wallets", 0x26);
    cleanupState = 1;
    Struct_14139f2e0_v10* unk70 = (Struct_14139f2e0_v10*)vectorCopy.p;
    unsigned char* systemsEnd = vectorCopy.p + 0x70 * vectorCopy.n;
    if (vectorCopy.p != systemsEnd) {
        do {
            void* unk20 = ((Struct_14139f2e0_v10_2*)unk70)->inlineBuffer;
            if (unk70->bufferEnd != *(unsigned long long*)unk70)
                unk20 = *(void**)unk70;
            bnet_Url_AppendParameter(urlBuffer, "currency_external_id", unk20);
            unk70 = (Struct_14139f2e0_v10*)((Struct_14139f2e0_v10_2*)unk70)->unk70;
        } while ((unsigned char*)unk70 != systemsEnd);
    }
    if (hasFlag) {
        const char* boolText = "false";
        if (ch)
            boolText = "true";
        bnet_Url_AppendParameter(urlBuffer, "global_wallet", (void*)boolText);
    }
    hasFlag = 0;
    void* urlText = (void*)((unsigned long long*)urlWithFlags)[0];
    if (((unsigned long long*)urlWithFlags)[2] == ((unsigned long long*)urlWithFlags)[0])
        urlText = &urlWithFlags->inlineBuffer;
    bnet_Wallet_ListWalletsRequest_Base_ctor(self, 0x13, urlText, 0, contentType, false, false);
    if (urlBuffer[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr((void*)urlBuffer[0]);
        urlBuffer[0] = 0;
        urlBuffer[1] = 0;
        urlBuffer[2] = 0;
    }
    *(void**)self = DAT_141b01680;
    bnet_Request_AddStandardHeaders(self);
    sessionToken.p = 0;
    sessionToken.rc = 0;
    unsigned long long controlBlock = pair[1];
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = pair[1];
    }
    sessionToken.p = (void*)pair[0];
    sessionToken.rc = (RC*)controlBlock;
    bnet_Request_AddSessionToken((Client*)self, sessionToken, false);
    sub_1413d4070();
    RC* releasedBlock = (RC*)pair[1];
    if (releasedBlock) {
        if (_InterlockedExchangeAdd(&releasedBlock->strong, -1) == 1) {
            ((void (*)(RC*))releasedBlock->vt[0])(releasedBlock);
            if (_InterlockedExchangeAdd(&releasedBlock->weak, -1) == 1)
                ((void (*)(RC*))releasedBlock->vt[1])(releasedBlock);
        }
    }
    if (flag[1])
        flag[1] = 0;
    return self;
}
