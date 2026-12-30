// name: bnet::Legal::AcceptLegalDocumentsRequest::AcceptLegalDocumentsRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b13cc8 and stores the arguments; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141425980: constructs a legal-documents HTTP JSON request object
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141425980_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141425980_a1 {
    unsigned char _pad_0[0x21FB8];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141425980_a1) == 0x21FC0, "Struct_141425980_a1 layout");
}

extern "C" char* bnet_Url_ctor(char* self, void* text);  // 1413e5980
extern "C" long long FixedString_FixedString_Format_7eb20(long long dest, const char* format, ...);  // 14137eb20
extern "C" void bnet_Url_AppendPath(char* self, const char* s);  // 1413e5f70
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void* bnet_Request_AddAgentHeader_b8930(char* a1);  // 1413b8930
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void sub_1413d4070(void* req);
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" __int64 Request_SetSession(unsigned long long* self, void* owner, char isOptional);  // 1413d4750

extern "C" char DAT_141b13c38[];
extern "C" char DAT_141b58908[];
extern "C" char DAT_141b06038[];
extern "C" char str_141b0d650[];
extern "C" char str_141af2028[];
extern "C" char DAT_141b13cc8[];
extern "C" char str_141af2398[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct DynStr {
    char* data;
    uint64_t len;
    char* cap_or_sso;
    uint64_t f18;
    char inline_buf[16];
    __forceinline ~DynStr() {
        if (data) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(data);
            }
            data = nullptr;
            len = 0;
            cap_or_sso = nullptr;
        }
    }
};

struct BigUrlBuf {
    void* ptr;
    uint64_t f8;
    uint64_t f10;
    char pad[4024];
    __forceinline ~BigUrlBuf() {
        if (ptr) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(ptr);
            }
            ptr = nullptr;
            f8 = 0;
            f10 = 0;
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t* sub_141425980(Struct_141425980_a1* self, void* owner /* src: GUESS (medium) */, unsigned int document /* src: GUESS (low) */, uint64_t* callback /* src: GUESS (low) */) {
    {
        BigUrlBuf bigUrlBuf;
        uint64_t* url = (uint64_t*)bnet_Url_ctor((char*)&bigUrlBuf, str_legalDocumentsAccept);
        {
            DynStr dynStr;
            dynStr.data = nullptr;
            dynStr.cap_or_sso = nullptr;
            dynStr.f18 = 0;
            dynStr.inline_buf[0] = 0;
            dynStr.len = 0;
            FixedString_FixedString_Format_7eb20((long long)&dynStr, str_U, document);
            const char* inline_buf = dynStr.inline_buf;
            if (dynStr.cap_or_sso != dynStr.data) {
                inline_buf = dynStr.data;
            }
            bnet_Url_AppendPath((char*)&bigUrlBuf, inline_buf);
        }

        void* urlText = (void*)url[0];
        if (url[2] == url[0]) {
            urlText = url + 4;
        }
        bnet_Request_ctor_d39a0(self, 1, urlText, 1, 0, 0);
        *(uint64_t*)self = (uint64_t)bnet_HttpRequest_bool_vftable;
        JsonWriter_ctor_ffec0(&self->jsonWriter);
        ((uint64_t*)self)[0x4605] = callback[0];
        ((uint64_t*)self)[0x4606] = callback[1];
        callback[0] = 0;
        callback[1] = 0;
        ((uint64_t*)self)[0x4607] = 0;
        bnet_Request_AddAgentHeader_b8930((char*)self);

        void* hdr_val = wstr_ApplicationJson;
        bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &hdr_val);
    }

    *(uint64_t*)self = (uint64_t)DAT_141b13cc8;
    bnet_Request_AddStandardHeaders(self);
    sub_1413d4070(self);
    bnet_Request_AddHeader_d4050(self, str_ApplicationJson);
    Request_SetSession((unsigned long long*)self, owner, 0);
    return (uint64_t*)self;
}
