// name: bnet::Mods::StartUploadRequest::StartUploadRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af8c10 and stores the arguments; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds the /ugcmods/v2/upload/initiate request object: sets vtables, moves the SP payload from a5, adds headers, and releases a2's control block.
#include "bnet_request_object.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_14136ae20_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136ae20_v11 {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14136ae20_v11) == 0x10, "Struct_14136ae20_v11 layout");
}

namespace {
// Struct_14136ae20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136ae20_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x21FB0];
    unsigned char unk21FB8;  // 21FB8
    unsigned char _pad_21FB9[0x106F];
    void* callback;                     // 23028  src: GUESS (medium)
    void* callbackDeleter;                     // 23030  src: GUESS (medium)
    void* error;                     // 23038  src: GUESS (low)
};
static_assert(sizeof(Struct_14136ae20_a1) == 0x23040, "Struct_14136ae20_a1 layout");
}

namespace {
// Struct_14136ae20_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136ae20_v10 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14136ae20_v10) == 0xC, "Struct_14136ae20_v10 layout");
}

extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_6b0f0(void* self);  // 14136b0f0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* unused, void** src);  // 141349740
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void* bnet_Request_AddSessionToken(void* self, void* sp, bool flag);  // 1413d48b0
extern "C" void bnet_InitiateUploadRequest_WriteBody(void* self, void* a, void* b);  // 14136b570

extern "C" char DAT_141af8960[];
extern "C" char DAT_141af8b88[];
extern "C" char DAT_141af8c10[];
extern "C" char str_141b0d650[];
extern "C" char str_141af2028[];
extern "C" char str_141af2398[];

extern "C" char* sub_14136ae20(bnet::JsonRequest* self, void** session /* src: GUESS (low) */, void* contentId /* src: GUESS (medium) */, void* upload /* src: GUESS (medium) */, void* callback /* src: GUESS (low) */) {
    void* copy[2];
    Struct_14136ae20_v10* sessionBlock;
    Struct_14136ae20_v11* releasedBlock;

    bnet_Request_ctor_d39a0(self, 10, str_ugcmodsV2UploadInitiate, 1, 0, 0);
    bnet::SetVtbl(self, bnet_Mods_StartUploadRequest_Base_vftable);
    JsonWriter_ctor_ffec0(bnet::WriterOf(self));

    {
        void** src = (void**)callback;
        self->callback.object = src[0];
        self->callback.deleter = (void (*)(void*))src[1];
        src[0] = 0;
        src[1] = 0;
    }
    self->error = 0;

    bnet_Request_AddAgentHeader_6b0f0(self);
    callback = wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &callback);
    bnet::SetVtbl(self, DAT_141af8c10);
    bnet_Request_AddStandardHeaders(self);

    copy[0] = 0;
    copy[1] = 0;
    sessionBlock = (Struct_14136ae20_v10*)session[1];
    if (sessionBlock) {
        _InterlockedIncrement((volatile long*)&sessionBlock->refCount);
        sessionBlock = (Struct_14136ae20_v10*)session[1];
    }
    copy[0] = session[0];
    copy[1] = sessionBlock;
    bnet_Request_AddSessionToken(self, copy, 0);
    bnet_Request_AddHeader_d4050(self, str_ApplicationJson);
    bnet_InitiateUploadRequest_WriteBody(self, contentId, upload);

    releasedBlock = (Struct_14136ae20_v11*)session[1];
    if (releasedBlock) {
        if (_InterlockedExchangeAdd((volatile long*)&releasedBlock->refCount, -1) == 1) {
            (*(void (**)(void*))(releasedBlock->vtbl))(releasedBlock);
            if (_InterlockedExchangeAdd((volatile long*)&releasedBlock->weakCount, -1) == 1)
                (*(void (**)(void*))(releasedBlock->vtbl + 8))(releasedBlock);
        }
    }
    return (char*)self;
}
