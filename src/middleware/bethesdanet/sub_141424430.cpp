// name: bnet::Legal::ListDocumentsRequest::ListDocumentsRequest_141424430  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b139d0 and stores the arguments; class from url /legal_documents/required)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds the /legal_documents/required request object (language/format/country), cleans up the temp, sets vtable.
#include <string.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_141424430_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141424430_a4 {
    char* bufferStart;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* bufferEnd;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141424430_a4) == 0x28, "Struct_141424430_a4 layout");
}

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" char DAT_141b139d0[];
extern "C" void* bnet_Url_Url_WithFlags(void* a, const char* b, unsigned char c);  // 1413e59d0
extern "C" void* bnet_GetCountryCode(int a);  // 141317430
extern "C" void bnet_Legal_ListDocumentsRequest_Base_ctor(void* self, unsigned int requestId, void* argument, void* queue, const wchar_t* urlText, bool a6, bool a7);  // 1414241f0
extern "C" void bnet_Url_AppendParameter(void* a, void* unused, void* c);  // 1413e5fe0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void sub_1413d4070();
extern "C" void bnet_GetLanguageTag_Thunk();  // 14128f360

namespace {
struct TmpGuard {
    unsigned long long* p;
    ~TmpGuard() {
        if (p[0]) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)p[0]);
            memset(p, 0, 0x18);
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141424430(void** self, unsigned int language /* src: GUESS (medium) */, int country /* src: GUESS (medium) */, Struct_141424430_a4* object /* src: GUESS (low) */, const wchar_t* urlText /* src: GUESS (medium) */) {
    unsigned long long urlBuffer[506];
    {
        TmpGuard g = {urlBuffer};
        long long* urlWithFlags = (long long*)bnet_Url_Url_WithFlags(urlBuffer, "/legal_documents/required", 0x26);
        char* languageTag = (char*)((void* (*)(unsigned int))bnet_GetLanguageTag_Thunk)(language);
        bnet_Url_AppendParameter(urlBuffer, "language", languageTag);
        char* unk00 = object->bufferStart;
        if (object->bufferEnd == unk00)
            unk00 = (char*)&object->inlineBuffer;
        bnet_Url_AppendParameter(urlBuffer, "format", unk00);
        char* countryCode = (char*)bnet_GetCountryCode(country);
        bnet_Url_AppendParameter(urlBuffer, "country", countryCode);
        long long urlPath = *urlWithFlags;
        if (urlWithFlags[2] == *urlWithFlags)
            urlPath = (long long)(urlWithFlags + 4);
        bnet_Legal_ListDocumentsRequest_Base_ctor(self, 1u, (void*)urlPath, nullptr, urlText, false, false);
    }
    *self = DAT_141b139d0;
    bnet_Request_AddStandardHeaders(self);
    ((void (*)(void*))sub_1413d4070)(self);
    return self;
}
