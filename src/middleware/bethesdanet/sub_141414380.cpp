// name: bnet::SessionResumeTokenRequest::SessionResumeTokenRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b114d0 and stores the arguments; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds the /get-login-token request object: vtables, moved payload, Accept header, and body pair; releases a2 refs.
#include "bnet_request_object.h"
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_141414380_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141414380_v6 {
    unsigned char _pad_0[0x8];
    int useCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141414380_v6) == 0xC, "Struct_141414380_v6 layout");
}

namespace {
// Struct_141414380_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141414380_v7 {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char useCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141414380_v7) == 0x10, "Struct_141414380_v7 layout");
}

extern "C" char DAT_141b112a0[];
extern "C" char DAT_141b11448[];
extern "C" char DAT_141b114d0[];
extern "C" char DAT_141b0f5e0[];
extern "C" char str_141af2028[];

extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_14630(void* self);  // 141414630
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void sub_1413d4070();
extern "C" void AddSessionTokenHeader(void* self, void* pair, int flag);  // 1413d49e0
extern "C" void bnet_Request_AddMaskedResponseField(void* self, void* name);  // 1413d45f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_141414380(bnet::JsonRequest* self, void** session /* src: GUESS (medium) */, void** arguments /* src: GUESS (medium) */) {
    bnet_Request_ctor_d39a0(self, 0x10, str_getLoginToken, 0, 0, 1);
    bnet::SetVtbl(self, bnet_SessionResumeTokenRequest_Base_vftable);
    JsonWriter_ctor_ffec0(bnet::WriterOf(self));
    self->callback.object = arguments[0];
    self->callback.deleter = (void (*)(void*))arguments[1];
    arguments[0] = 0;
    arguments[1] = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_14630(self);
    const wchar_t* contentType = L"application/json";
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, (void**)&contentType);
    bnet::SetVtbl(self, DAT_141b114d0);
    bnet_Request_AddStandardHeaders(self);
    sub_1413d4070();
    void* copy[2];
    copy[0] = 0;
    copy[1] = 0;
    Struct_141414380_v6* sessionBlock = (Struct_141414380_v6*)session[1];
    if (sessionBlock) {
        _InterlockedIncrement((volatile long*)&sessionBlock->useCount);
        sessionBlock = (Struct_141414380_v6*)session[1];
    }
    copy[0] = session[0];
    copy[1] = sessionBlock;
    AddSessionTokenHeader(self, copy, 0);
    bnet_Request_AddMaskedResponseField(self, str_response);
    Struct_141414380_v7* releasedBlock = (Struct_141414380_v7*)session[1];
    if (releasedBlock) {
        if (_InterlockedExchangeAdd((volatile long*)&releasedBlock->useCount, -1) == 1) {
            (*(void (**)(void*))(releasedBlock->vtbl))(releasedBlock);
            if (_InterlockedExchangeAdd((volatile long*)&releasedBlock->weakCount, -1) == 1)
                (*(void (**)(void*))(releasedBlock->vtbl + 8))(releasedBlock);
        }
    }
    return (char*)self;
}
