// name: bnet_UgcModsStatsRequest_ctor  // src: GUESS (confidence: medium) (builds the "/ugcmods/v2/stats/<id>" JSON HTTP request object; sibling of sub_14134f820)
// Builds the URL "/ugcmods/v2/stats/" + a3[0] in a stack string, constructs the base request (sub_1413d39a0,
// method 10, mode 2), sets the intermediate vtable, inits the body at +0x21fb8, moves the holder a4 into
// +0x23028/+0x23030, runs the setup, adds "Accept: application/json", frees the URL string, sets the final vtable
// vtbl_141b0bcf8 and finalises. Then attaches the client shared_ptr (a2, passed by value: AddRef'd copies go to
// sub_1413d48b0 and sub_1413d3f00, and a2 itself is released at the end), sets the content type, builds the
// JSON body from a3[1] (sub_1412ffe50) and assigns it to +0x21fb8. Returns self.
#include "bnet_request_object.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413d7540_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d7540_c {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d7540_c) == 0xC, "Struct_1413d7540_c layout");
}

namespace {
// Struct_1413d7540_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d7540_d {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d7540_d) == 0xC, "Struct_1413d7540_d layout");
}

namespace {
// Struct_1413d7540_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d7540_s {
    void* begin;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacityEnd;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned char inlineText[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d7540_s) == 0x28, "Struct_1413d7540_s layout");
}

struct Client;
struct SP {
    void* obj;
    void* ctrl;
};

extern "C" char DAT_141af2038[];
extern "C" char vtbl_141b0bcf8[];  // no initdata label yet (retail vtable at 0x141b0bcf8)
extern "C" char str_141af2028[];
extern "C" char str_141b0d650[];
extern "C" char str_141af2398[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" char* bnet_Url_ctor(char* self, const char* s);  // 1413e5980
extern "C" void bnet_Url_AppendPath(char* self, const char* s);  // 1413e5f70
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(char* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_4a520(void* req);  // 14134a520
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);  // 1413d48b0
extern "C" void* bnet_Request_AddNumberHeader(void* a1);  // 1413d3e90
extern "C" void* bnet_Request_AddGameSessionHeader(void* a1);  // 1413d3e40
extern "C" long long bnet_Request_AddPersistentUserIdHeader(void* a1, SP* session);  // 1413d3f00
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void* JsonWriter_JsonWriter_Clear(void* self, void* text);  // 1412ffe50
extern "C" void JsonWriter_assign(void* self, void* v);  // 141378d60
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600

namespace {
struct UrlGuard {
    unsigned long long* p;
    __forceinline ~UrlGuard() {
        if (p[0]) {
            void* fn = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_pItem && fn)
                ((void (*)(void*))fn)((void*)p[0]);
            p[0] = 0;
            p[1] = 0;
            p[2] = 0;
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1413d7540(bnet::JsonRequest* self, void** session /* src: GUESS (medium) */, void** pair /* src: GUESS (medium) */, void** callback /* src: GUESS (medium) */) {
    {
        unsigned long long url[506];
        UrlGuard g{url};
        Struct_1413d7540_s* s = (Struct_1413d7540_s*)bnet_Url_ctor((char*)url, "/ugcmods/v2/stats/");
        bnet_Url_AppendPath((char*)url, (const char*)pair[0]);
        void* data = s->begin;
        if (s->capacityEnd == s->begin)
            data = &s->inlineText;
        bnet_Request_ctor_d39a0(self, 0xa, data, 2, 0, 0);
        bnet::SetVtbl(self, bnet_HttpRequest_void_t_vftable);
        JsonWriter_ctor_ffec0((char*)bnet::WriterOf(self));
        self->callback.object = callback[0];
        self->callback.deleter = (void (*)(void*))callback[1];
        callback[0] = 0;
        callback[1] = 0;
        self->error = 0;
        bnet_Request_AddAgentHeader_4a520(self);
        void* accept = wstr_ApplicationJson;
        bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &accept);
    }
    bnet::SetVtbl(self, vtbl_141b0bcf8);
    bnet_Request_AddStandardHeaders(self);

    SP sessionCopy = {0, 0};
    Struct_1413d7540_c* c = (Struct_1413d7540_c*)session[1];
    if (c) {
        _InterlockedIncrement((volatile long*)&c->refCount);
        c = (Struct_1413d7540_c*)session[1];
    }
    sessionCopy.obj = session[0];
    sessionCopy.ctrl = c;
    bnet_Request_AddSessionToken((Client*)self, sessionCopy, false);
    bnet_Request_AddNumberHeader(self);
    bnet_Request_AddGameSessionHeader(self);

    SP v13 = {0, 0};
    Struct_1413d7540_d* d = (Struct_1413d7540_d*)session[1];
    if (d) {
        _InterlockedIncrement((volatile long*)&d->refCount);
        d = (Struct_1413d7540_d*)session[1];
    }
    v13.obj = session[0];
    v13.ctrl = d;
    bnet_Request_AddPersistentUserIdHeader(self, &v13);
    bnet_Request_AddHeader_d4050(self, str_ApplicationJson);
    {
        void* body[526];
        JsonWriter_JsonWriter_Clear(body, pair[1]);
        JsonWriter_assign(bnet::WriterOf(self), body);
        bnet_TextBuffers_Clear(body);
    }

    volatile long* rc = (volatile long*)session[1];
    if (rc) {
        if (_InterlockedExchangeAdd(rc + 2, -1) == 1) {
            (*(void (**)(void*))(*(char**)rc))((void*)rc);
            if (_InterlockedExchangeAdd(rc + 3, -1) == 1)
                (*(void (**)(void*))((*(char**)rc) + 8))((void*)rc);
        }
    }
    return (char*)self;
}
