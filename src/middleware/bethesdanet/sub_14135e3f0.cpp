// name: bnet::Mods::ListAuthoredContentRequest::ListAuthoredContentRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af6068 and stores the arguments; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14135e3f0: builds HTTP client request object with Accept header, copies shared-ptr args, returns a1.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14135e3f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135e3f0_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14135e3f0_a1) == 0x21FC0, "Struct_14135e3f0_a1 layout");
}

namespace {
// Struct_14135e3f0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135e3f0_v8 {
    unsigned char _pad_0[0x20];
    unsigned char inlineText[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14135e3f0_v8) == 0x28, "Struct_14135e3f0_v8 layout");
}

namespace {
// Struct_14135e3f0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135e3f0_a3 {
    unsigned char _pad_0[0x158];
    unsigned char isLocalized;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_14135e3f0_a3) == 0x159, "Struct_14135e3f0_a3 layout");
}

extern "C" char str_141af2028[];
extern "C" char DAT_141af5fe0[];
extern "C" char DAT_141af6068[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14135ec20(void* buf, void* query);
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_5e8a0(void* self);  // 14135e8a0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void AddLanguageHeader(void* self, void* sp);  // 1413d40c0
extern "C" void bnet_Request_AddSessionToken(void* self, void* sp, bool flag);  // 1413d48b0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* unused, void** src);  // 141349740

namespace {
struct Cleanup20 {
    unsigned long long* p;
    ~Cleanup20() {
        if (p[0]) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)p[0]);
            p[0] = 0;
            p[1] = 0;
            p[2] = 0;
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_14135e3f0(Struct_14135e3f0_a1* self, unsigned long long* session /* src: GUESS (medium) */, Struct_14135e3f0_a3* query /* src: GUESS (medium) */, unsigned long long* callback /* src: GUESS (medium) */) {
    unsigned long long urlBuffer[506];
    unsigned long long tokenSession[2];
    unsigned long long releasedSession[2];
    void* acceptType;
    volatile long* controlBlock;
    Struct_14135e3f0_v8* urlText;
    unsigned long long unk20;

    urlText = (Struct_14135e3f0_v8*)sub_14135ec20(urlBuffer, query);
    unk20 = *(unsigned long long*)urlText;
    if (((unsigned long long*)urlText)[2] == *(unsigned long long*)urlText)
        unk20 = (unsigned long long)&urlText->inlineText;
    bnet_Request_ctor_d39a0(self, 0xA, (void*)unk20, 0, 0, 0);
    self->vtbl = bnet_Mods_ListContentRequest_Base_vftable;
    JsonWriter_ctor_ffec0(&self->jsonWriter);
    ((unsigned long long*)self)[0x4605] = callback[0];
    ((unsigned long long*)self)[0x4606] = callback[1];
    callback[0] = 0;
    callback[1] = 0;
    ((unsigned long long*)self)[0x4607] = 0;
    bnet_Request_AddAgentHeader_5e8a0(self);
    acceptType = L"application/json";
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &acceptType);
    {
        Cleanup20 g = {urlBuffer};
    }
    self->vtbl = DAT_141af6068;
    bnet_Request_AddStandardHeaders(self);
    tokenSession[0] = 0;
    tokenSession[1] = 0;
    {
        unsigned long long c = session[1];
        if (c) {
            _InterlockedIncrement((volatile long*)(c + 8));
            c = session[1];
        }
        tokenSession[0] = session[0];
        tokenSession[1] = c;
    }
    bnet_Request_AddSessionToken(self, tokenSession, false);
    if (query->isLocalized) {
        releasedSession[0] = 0;
        releasedSession[1] = 0;
        {
            unsigned long long c = session[1];
            if (c) {
                _InterlockedIncrement((volatile long*)(c + 8));
                c = session[1];
            }
            releasedSession[0] = session[0];
            releasedSession[1] = c;
        }
        AddLanguageHeader(self, releasedSession);
    }
    controlBlock = (volatile long*)session[1];
    if (controlBlock) {
        if (_InterlockedExchangeAdd(controlBlock + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(char**)controlBlock))(controlBlock);
            if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1)
                (*(void (**)(volatile long*))((*(char**)controlBlock) + 8))(controlBlock);
        }
    }
    return (unsigned long long*)self;
}
