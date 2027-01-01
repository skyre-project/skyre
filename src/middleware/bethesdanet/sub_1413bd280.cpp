// name: bnet::Account::QueryByEmailRequest::QueryByEmailRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b07360 and stores the arguments; class from key email_address)
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructs a request object from a payload pair, sets the JSON Accept header and "email_address" field, returns self.
#include "bnet_request_object.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_1413bd280_r6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413bd280_r6 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413bd280_r6) == 0xC, "Struct_1413bd280_r6 layout");
}

namespace {
struct SP {
    void* p;
    volatile long* c;
};
}
struct Client;

extern "C" char DAT_141b072d8[];
extern "C" char DAT_141b07360[];
extern "C" char DAT_141b04048[];
extern "C" void* DAT_1420d6110;

extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_bd880(void* self);  // 1413bd880
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void bnet_Request_AddMaskedResponseField(void* self, const char* s);  // 1413d45f0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void sub_1413d4070();
extern "C" void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);  // 1413d48b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413bd280(void* object /* src: GUESS (low) */, void** sessionPair /* src: GUESS (medium) */, void** ownedSlot /* src: GUESS (medium) */) {
    bnet::JsonRequest* self = (bnet::JsonRequest*)object;
    bnet_Request_ctor_d39a0(object, 1, DAT_1420d6110, 0, 0, 0);
    bnet::SetVtbl(self, bnet_Account_QueryByEmailRequest_Base_vftable);
    JsonWriter_ctor_ffec0(bnet::WriterOf(self));
    self->callback.object = ownedSlot[0];
    self->callback.deleter = (void (*)(void*))ownedSlot[1];
    ownedSlot[0] = 0;
    ownedSlot[1] = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_bd880(object);
    const wchar_t* contentType = L"application/json";
    bnet_Request_AddHeader_49740((char*)self, L"Accept", (void**)&contentType);
    bnet::SetVtbl(self, DAT_141b07360);
    bnet_Request_AddMaskedResponseField(object, "email_address");
    bnet_Request_AddStandardHeaders(object);
    ((void (*)(void*))sub_1413d4070)(object);
    SP sessionCopy = {0, 0};
    Struct_1413bd280_r6* r6 = (Struct_1413bd280_r6*)sessionPair[1];
    if (r6) {
        _InterlockedIncrement((volatile long*)&r6->refCount);
        r6 = (Struct_1413bd280_r6*)sessionPair[1];
    }
    sessionCopy.p = sessionPair[0];
    sessionCopy.c = (volatile long*)r6;
    bnet_Request_AddSessionToken((Client*)object, sessionCopy, false);
    volatile long* controlBlock = (volatile long*)sessionPair[1];
    if (controlBlock) {
        if (_InterlockedExchangeAdd(controlBlock + 2, -1) == 1) {
            (*(void (**)(void*))(*(char**)controlBlock))((void*)controlBlock);
            if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1)
                (*(void (**)(void*))(*(char**)controlBlock + 8))((void*)controlBlock);
        }
    }
    return object;
}
