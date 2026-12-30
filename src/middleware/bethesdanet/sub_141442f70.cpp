// name: bnet::Catalog::ItemRequest::ItemRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b18ac8 and stores the arguments; class from a catalog request made by sub_1413d8220)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_141442f70 (HTTP request constructor)
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141442f70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141442f70_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x1070];     // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long callback;        // 23028  src: GUESS (medium)
    unsigned long long callbackDeleter;        // 23030  src: GUESS (medium)
    unsigned long long error;        // 23038  src: GUESS (low)
    unsigned int language;              // 23040  src: GUESS (medium)
    unsigned char _pad_23044[0x4];
};
static_assert(sizeof(Struct_141442f70_a1) == 0x23048, "Struct_141442f70_a1 layout");
}

namespace {
// Struct_141442f70_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141442f70_a3 {
    unsigned long long unk00;           // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
    unsigned char unk10[0x68];          // 10  src: SHAPE (embedded object: address only)
    unsigned long long unk78;           // 78
    unsigned char unk80;                // 80
    unsigned char _pad_81[0x7];
    unsigned char unk88[0x68];          // 88  src: SHAPE (embedded object: address only)
    unsigned char unkF0;                // F0
    unsigned char unkF1;                // F1
    unsigned char _pad_F2[0x6];
};
static_assert(sizeof(Struct_141442f70_a3) == 0xF8, "Struct_141442f70_a3 layout");
}

namespace {
// Struct_141442f70_c1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141442f70_c1 {
    unsigned char _pad_0[0x8];
    int useCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141442f70_c1) == 0xC, "Struct_141442f70_c1 layout");
}

namespace {
// Struct_141442f70_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141442f70_c2 {
    unsigned char _pad_0[0x8];
    int useCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141442f70_c2) == 0xC, "Struct_141442f70_c2 layout");
}

namespace {
// Struct_141442f70_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141442f70_ctrl {
    unsigned char _pad_0[0x8];
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141442f70_ctrl) == 0x10, "Struct_141442f70_ctrl layout");
}

namespace {
struct Client;
struct SP {
    void* p;
    void* ctrl;
};

struct Arg3Copy {
    uint64_t f0;
    uint8_t f8;
    uint8_t pad9[7];
    uint8_t f10[0x68];
    uint64_t f78;
    uint8_t f80;
    uint8_t pad81[7];
    uint8_t f88[0x68];
    uint8_t ff0;
    uint8_t ff1;
    uint8_t padf2[6];
};

struct BigBuf {
    void* p0;
    uint64_t p8;
    uint64_t p10;
    uint64_t p18;
    uint8_t inline_buf[0xFD0 - 0x20];
};
}

extern "C" void* JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" unsigned int bnet_User_GetLanguage_Locked(char* a1);  // 1413054e0
extern "C" void* bnet_Optional_Optional_Copy60(void* self, void* src);  // 141334f00
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void sub_1413d4070(void* req);
extern "C" char AddLanguageHeader(void* request, long long* session);  // 1413d40c0
extern "C" void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);  // 1413d48b0
extern "C" void bnet_Request_AddAgentHeader_43930(void* self);  // 141443930
extern "C" void* CatalogItemUrl(void* a1, void* a2, void* a3p, void* a4);  // 141443cb0

extern "C" char vtbl_141b18a40[];
extern "C" char vtbl_141b18ac8[];
extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141442f70(Struct_141442f70_a1* self, void** pair /* src: GUESS (low) */, Struct_141442f70_a3* object /* src: GUESS (low) */, bool includeDetails /* src: GUESS (medium) */, uint64_t* body /* src: GUESS (medium) */) {
    Arg3Copy arg3Copy;
    BigBuf bigBuf;

    void* jsonType = &arg3Copy;
    uint8_t b8 = object->unk08;
    arg3Copy.f8 = b8;
    if (b8) {
        arg3Copy.f0 = object->unk00;
    }
    bnet_Optional_Optional_Copy60(arg3Copy.f10, &object->unk10);

    uint8_t b80 = object->unk80;
    arg3Copy.f80 = b80;
    if (b80) {
        arg3Copy.f78 = object->unk78;
    }
    bnet_Optional_Optional_Copy60(arg3Copy.f88, &object->unk88);

    uint8_t bf1 = object->unkF1;
    arg3Copy.ff1 = bf1;
    if (bf1) {
        arg3Copy.ff0 = object->unkF0;
    }

    uint64_t* urlText = (uint64_t*)CatalogItemUrl(self, &bigBuf, &arg3Copy, 0);
    void* v10 = (void*)urlText[0];
    if ((void*)urlText[2] == v10) {
        v10 = urlText + 4;
    }

    bnet_Request_ctor_d39a0(self, 0x13, v10, 0, 0, 0);

    self->vtbl = vtbl_141b18a40;
    JsonWriter_ctor_ffec0(&self->jsonWriter);

    self->callback = body[0];
    self->callbackDeleter = body[1];
    body[0] = 0;
    body[1] = 0;
    self->error = 0;

    bnet_Request_AddAgentHeader_43930(self);

    jsonType = L"application/json";
    bnet_Request_AddHeader_49740((char*)self, L"Accept", &jsonType);

    if (bigBuf.p0) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(bigBuf.p0);
        }
        bigBuf.p0 = nullptr;
        bigBuf.p8 = 0;
        bigBuf.p10 = 0;
    }

    self->vtbl = vtbl_141b18ac8;
    self->language = bnet_User_GetLanguage_Locked((char*)pair[0]);

    if (includeDetails) {
        SP sp1 = {nullptr, nullptr};
        Struct_141442f70_c1* c1 = (Struct_141442f70_c1*)pair[1];
        if (c1) {
            _InterlockedIncrement((volatile long*)&c1->useCount);
            c1 = (Struct_141442f70_c1*)pair[1];
        }
        sp1.p = pair[0];
        sp1.ctrl = c1;
        bnet_Request_AddSessionToken((Client*)self, sp1, false);
    }

    bnet_Request_AddStandardHeaders(self);
    sub_1413d4070(self);

    long long sp2[2] = {0, 0};
    Struct_141442f70_c2* c2 = (Struct_141442f70_c2*)pair[1];
    if (c2) {
        _InterlockedIncrement((volatile long*)&c2->useCount);
        c2 = (Struct_141442f70_c2*)pair[1];
    }
    sp2[0] = (long long)pair[0];
    sp2[1] = (long long)c2;
    AddLanguageHeader(self, sp2);

    Struct_141442f70_ctrl* ctrl = (Struct_141442f70_ctrl*)pair[1];
    if (ctrl) {
        if (_InterlockedExchangeAdd((volatile long*)&ctrl->useCount, -1) == 1) {
            (*(void (**)(void*))(*(char**)ctrl + 0))(ctrl);
            if (_InterlockedExchangeAdd((volatile long*)&ctrl->weakCount, -1) == 1) {
                (*(void (**)(void*))(*(char**)ctrl + 8))(ctrl);
            }
        }
    }

    return self;
}
