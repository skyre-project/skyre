// name: bnet::Mods::VerifiedCreatorCheckRequest::VerifiedCreatorCheckRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141afa158 and stores the arguments; class as in its named functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141371210: builds the verified-creator partner request (JSON Accept header, product_group validation); returns this.
#include "bnet_request_object.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_141371210_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141371210_v11 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141371210_v11) == 0x10, "Struct_141371210_v11 layout");
}

namespace {
// Struct_141371210_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141371210_c {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141371210_c) == 0xC, "Struct_141371210_c layout");
}

namespace {
// Struct_141371210_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141371210_rbx {
    unsigned char _pad_0[0x2A8];
    unsigned char errorText[0x8];          // 2A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long errorLength;                   // 2B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141371210_rbx) == 0x2B8, "Struct_141371210_rbx layout");
}

struct Q;
struct Client;
struct SP {
    void* p;
    void* c;
};

extern "C" char DAT_141afa0d0[];
extern "C" char DAT_141afa158[];
extern "C" char DAT_141af9f18[];
extern "C" char str_141af2028[];
extern "C" char str_141af2398[];
extern "C" char str_141b0d650[];
extern "C" char DAT_141afa1e0[];
extern "C" char DAT_141afa1f8[];
extern "C" char DAT_141afa208[];

extern "C" void* bnet_Request_AddAgentHeader_71570(char* self);  // 141371570
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" char JsonWriter_BeginObject_Named(char* self, const char* text);  // 141300ff0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);  // 1413d48b0
extern "C" unsigned char bnet_IsNullOrEmpty(char* a);  // 14128eed0
extern "C" unsigned long long bnet_StringLength(void* s);  // 14128eb90
extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141371210(bnet::JsonRequest* result, SP* object /* src: GUESS (low) */, long long* groupName /* src: GUESS (medium) */, SP* callback /* src: GUESS (medium) */) {
    bnet_Request_ctor_d39a0(result, 10, str_ugcmodsV1PartnerVerifiedCreator, 1, 0, 0);
    bnet::SetVtbl(result, bnet_Mods_VerifiedCreatorCheckRequest_Base_vftable);
    JsonWriter_ctor_ffec0(bnet::WriterOf(result));
    result->callback.object = callback->p;
    result->callback.deleter = (void (*)(void*))callback->c;
    callback->p = 0;
    callback->c = 0;
    result->error = 0;
    bnet_Request_AddAgentHeader_71570((char*)result);
    void* acceptType = wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)result, wstr_Accept, &acceptType);
    bnet::SetVtbl(result, DAT_141afa158);
    bnet_Request_AddStandardHeaders(result);
    SP tmp = {0, 0};
    Struct_141371210_c* c = (Struct_141371210_c*)object->c;
    if (c)
        _InterlockedIncrement((volatile long*)&c->refCount);
    c = (Struct_141371210_c*)object->c;
    tmp.p = object->p;
    tmp.c = c;
    bnet_Request_AddSessionToken((Client*)result, tmp, 0);
    bnet_Request_AddHeader_d4050(result, str_ApplicationJson);
    if (bnet_IsNullOrEmpty((char*)*groupName)) {
        *(long long*)&result->error = (long long)0x1000000000001LL;
        Struct_141371210_rbx* rbx = (Struct_141371210_rbx*)result->callback.object;
        if (rbx->errorLength == 0) {
            *(void**)&rbx->errorLength = 0;
            ((char*)rbx)[0x2b8] = 0;
            unsigned long long n = bnet_StringLength(str_InvalidProductGroup);
            FixedString_Append_8baf0((char*)&rbx->errorText, str_InvalidProductGroup, n);
        }
    } else {
        JsonWriter_BeginObject((char*)bnet::WriterOf(result));
        JsonWriter_BeginObject_Named((char*)bnet::WriterOf(result), str_application);
        JsonWriter_WriteTextMember(bnet::WriterOf(result), str_productGroup, (void*)*groupName);
        JsonWriter_EndObject((Q*)bnet::WriterOf(result));
        JsonWriter_EndObject((Q*)bnet::WriterOf(result));
    }
    Struct_141371210_v11* controlBlock = (Struct_141371210_v11*)object->c;
    if (controlBlock) {
        if (_InterlockedExchangeAdd((volatile long*)&controlBlock->refCount, -1) == 1) {
            (**(void (***)(void*))controlBlock)(controlBlock);
            if (_InterlockedExchangeAdd((volatile long*)&controlBlock->weakCount, -1) == 1)
                (*(void (**)(void*))(*(char**)controlBlock + 8))(controlBlock);
        }
    }
    return result;
}
