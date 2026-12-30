// name: bnet::Legal::ListDocumentsRequest::ListDocumentsRequest_1414242a0  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b139d0 and stores the arguments; class from url /legal_documents/required)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414242a0: builds /legal_documents/required request (language/format/country), inits object, sets vtable.
#include <windows.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414242a0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414242a0_a3 {
    char* bufferStart;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414242a0_a3) == 0x28, "Struct_1414242a0_a3 layout");
}

extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" char DAT_141b139d0[];

extern "C" void bnet_GetLanguageTag_Thunk();  // 14128f360
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void sub_1413d4070();
extern "C" void bnet_Url_AppendParameter(void* a, void* unused, void* c);  // 1413e5fe0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" int sub_141305310(void* p);
extern "C" unsigned bnet_UserHandle_GetLanguage(void* p);  // 141305530
extern "C" void* bnet_Url_Url_WithFlags(void* buf, const char* s, unsigned char n);  // 1413e59d0
extern "C" void* bnet_GetCountryCode(int v);  // 141317430
extern "C" void Request_SetSession(void* self, void* owner, int zero);  // 1413d4750
extern "C" void bnet_Legal_ListDocumentsRequest_Base_ctor(void* self, unsigned one, void* v, int zero, const wchar_t* urlText, bool f1, bool f2);  // 1414241f0

namespace {
struct StrTemp {
    void* p;
    unsigned long long rest[505];
    ~StrTemp() {
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
            memset(this, 0, 0x18);
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1414242a0(void* self, void* object /* src: GUESS (low) */, Struct_1414242a0_a3* options /* src: GUESS (medium) */, const wchar_t* callback /* src: GUESS (medium) */) {
    int state = sub_141305310(object);
    unsigned language = bnet_UserHandle_GetLanguage(object);
    long long* urlWithFlags;
    {
        StrTemp t;
        urlWithFlags = (long long*)bnet_Url_Url_WithFlags(&t, "/legal_documents/required", 0x26);
        void* languageTag = ((void* (*)(unsigned))bnet_GetLanguageTag_Thunk)(language);
        bnet_Url_AppendParameter(&t, "language", languageTag);
        char* unk00 = options->bufferStart;
        if (*((long long*)options + 2) == (long long)options->bufferStart)
            unk00 = (char*)&options->inlineBuffer;
        bnet_Url_AppendParameter(&t, "format", unk00);
        void* countryCode = bnet_GetCountryCode(state);
        bnet_Url_AppendParameter(&t, "country", countryCode);
        long long urlText = *urlWithFlags;
        if (urlWithFlags[2] == *urlWithFlags)
            urlText = (long long)(urlWithFlags + 4);
        bnet_Legal_ListDocumentsRequest_Base_ctor(self, 1u, (void*)urlText, 0, callback, false, false);
    }
    *(char**)self = DAT_141b139d0;
    bnet_Request_AddStandardHeaders(self);
    ((void (*)(void*))sub_1413d4070)(self);
    Request_SetSession(self, object, 0);
    return self;
}
