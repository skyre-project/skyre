// name: bnet::SessionLogin::OnTokenReceived  // src: GUESS (confidence: low) (conditional shared-ptr refresh on a2 (+0x7f8 set), then virtual hook on a1+0x198 and store+tail-call DownloadStates::SetResult)
// sub_1413abd70: conditional shared-ptr refresh on a2 (+0x7f8 set), then virtual hook on a1+0x198 and store+tail-call sub_1414250e0.
#include <intrin.h>

namespace {
// Struct_1413abd70_unk198: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413abd70_unk198 {
    unsigned char _pad_0[0x90];
    long long errorKey;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413abd70_unk198) == 0x98, "Struct_1413abd70_unk198 layout");
}

namespace {
// Struct_1413abd70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413abd70_a1 {
    unsigned char _pad_0[0x158];
    unsigned char session[0x40];         // 158  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* pendingCallback;                       // 198  src: GUESS (low)
};
static_assert(sizeof(Struct_1413abd70_a1) == 0x1A0, "Struct_1413abd70_a1 layout");
}

namespace {
// Struct_1413abd70_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413abd70_a2 {
    unsigned char _pad_0[0x8];
    void* heapToken;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* heapTokenEnd;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned char inlineToken[0x7D0];         // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long errorKey;                   // 7F8  src: GUESS (medium)
    unsigned char errorDetails[0x8];          // 800  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413abd70_a2) == 0x808, "Struct_1413abd70_a2 layout");
}

extern "C" unsigned char bnet_TokenUpgradeTask_HasUser(char* self);  // 1413aa5e0
extern "C" void bnet_unknown_GetShared(char* self, void* out);  // 141305a60
extern "C" void bnet_Session_SetTokenAndNumber_Locked(void* p, void* q, int one);  // 141309300
extern "C" void sub_1413a96a0(char* user);
extern "C" void bnet_SetStepResult(char* results, int zero, long long v, char* p);  // 1414250e0

namespace {
struct Ctrl {
    void** vt;
    volatile long use;
    volatile long weak;
};
struct SP {
    void* p;
    Ctrl* c;
};
struct Release {
    Ctrl* c;
    ~Release() {
        if (c) {
            if (_InterlockedExchangeAdd(&c->use, -1) == 1) {
                ((void (*)(Ctrl*))c->vt[0])(c);
                if (_InterlockedExchangeAdd(&c->weak, -1) == 1)
                    ((void (*)(Ctrl*))c->vt[1])(c);
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1413abd70(Struct_1413abd70_a1* user /* src: GUESS (medium) */, Struct_1413abd70_a2* upgradeAnswer /* src: GUESS (medium) */) {
    long long result = bnet_TokenUpgradeTask_HasUser((char*)user);
    if (upgradeAnswer->errorKey == 0) {
        SP sp;
        bnet_unknown_GetShared((char*)&user->session, &sp);
        void* v = upgradeAnswer->heapToken;
        if (upgradeAnswer->heapTokenEnd == v)
            v = &upgradeAnswer->inlineToken;
        {
            Release g = {sp.c};
            bnet_Session_SetTokenAndNumber_Locked(sp.p, v, 1);
        }
        sub_1413a96a0((char*)user);
        result = 0;
    }
    char* pendingCallback = user->pendingCallback;
    if (pendingCallback) {
        result = ((long long (*)(char*))((*(void***)pendingCallback)[2]))(pendingCallback);
        if (!result) {
            ((Struct_1413abd70_unk198*)user->pendingCallback)->errorKey = upgradeAnswer->errorKey;
            bnet_SetStepResult(user->pendingCallback + 0x98, 0, upgradeAnswer->errorKey, (char*)&upgradeAnswer->errorDetails);
            return result;
        }
    }
    return result;
}
