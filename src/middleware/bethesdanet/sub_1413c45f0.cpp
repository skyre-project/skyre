// name: bnet::UpgradeAnonymousToQuickRequest::ProcessResponse  // src: GUESS (confidence: medium) (slot 20 of vtable str_141b080b0; its log text names UpgradeAnonymousToQuickRequest)
// sub_1413c45f0: handles the HTTP answer of the upgrade-anonymous-to-quick request: on error it reports the result, otherwise it
// unescapes the "platform.response" JSON text into a new string, hands it to the pending request and moves the request out.
#include <cstdint>
#include <cstddef>
#include <cstring>
#include "global_names.h"  // global names

namespace {
// Struct_1413c45f0_string: a string with a 2000-byte inline buffer and an optional heap buffer; src: SHAPE (as this function and FixedString::Append use it)
struct Struct_1413c45f0_string {
    char* begin;                        // 00  // src: GUESS (confidence: medium) (heap buffer, freed with the free hook)
    char* end;                          // 08  // src: GUESS (confidence: medium) (reset to begin on clear)
    char* capacity;                     // 10  // src: GUESS (confidence: medium) (equal to begin when no heap buffer is used)
    size_t length;                      // 18  // src: GUESS (confidence: medium) (length passed to Append)
    char inlineText[2000];              // 20  // src: GUESS (confidence: medium) (inline text passed to Append)
};
static_assert(sizeof(Struct_1413c45f0_string) == 0x7F0, "Struct_1413c45f0_string layout");
static_assert(offsetof(Struct_1413c45f0_string, length) == 0x18, "length");
static_assert(offsetof(Struct_1413c45f0_string, inlineText) == 0x20, "inlineText");

// Struct_1413c45f0_jsonText: the text range sub_1413e71d0 fills; src: SHAPE
struct Struct_1413c45f0_jsonText {
    unsigned long long unk0;            // 00
    unsigned long long unk8;            // 08
};
static_assert(sizeof(Struct_1413c45f0_jsonText) == 0x10, "Struct_1413c45f0_jsonText layout");

// Struct_1413c45f0_response: the HTTP answer; src: SHAPE
// field names: those of HttpResponse at the same offsets
struct Struct_1413c45f0_response {
    unsigned char _pad_0[0xC];
    int status;                         // 0C  // src: GUESS (confidence: medium) (first argument of ResultFromCoreError)
    int code;                           // 10  // src: GUESS (confidence: medium) (second argument of ResultFromCoreError)
    unsigned char _pad_14[0x1E30 - 0x14];
    unsigned long long context;  // 1E30
};
static_assert(sizeof(Struct_1413c45f0_response) == 0x1E38, "Struct_1413c45f0_response layout");
static_assert(offsetof(Struct_1413c45f0_response, context) == 0x1E30, "unk1E30");

typedef void (*Deleter_1413c45f0)(void*);

// Struct_1413c45f0_request: the pending request this object owns; src: SHAPE
struct Struct_1413c45f0_request {
    unsigned char _pad_0[0x80];
    void* responseText;                 // 80  // src: GUESS (confidence: medium) (owned pointer to the unescaped text)
    Deleter_1413c45f0 responseDeleter;  // 88  // src: GUESS (confidence: medium) (deleter of responseText)
    unsigned long long result;          // 90  // src: GUESS (confidence: medium) (value of ResultFromCoreError)
    unsigned char _pad_98[0x4C8 - 0x98];
    unsigned char done;  // 4C8  // src: GUESS (confidence: low) (set to 1 once the answer is stored)
    unsigned char _pad_4c9[0x7];
};
static_assert(sizeof(Struct_1413c45f0_request) == 0x4D0, "Struct_1413c45f0_request layout");
static_assert(offsetof(Struct_1413c45f0_request, result) == 0x90, "result");
static_assert(offsetof(Struct_1413c45f0_request, done) == 0x4C8, "done");

// Struct_1413c45f0_out: owned request handed back to the caller {pointer, deleter}; src: SHAPE
struct Struct_1413c45f0_out {
    Struct_1413c45f0_request* request;  // 00
    Deleter_1413c45f0 deleter;          // 08
};
static_assert(sizeof(Struct_1413c45f0_out) == 0x10, "Struct_1413c45f0_out layout");

// Struct_1413c45f0_self: the request handler; src: SHAPE
struct Struct_1413c45f0_self {
    void** vtbl;  // 00
    unsigned char _pad_8[0x23028 - 0x8];
    Struct_1413c45f0_request* callback;  // 23028  // src: GUESS (confidence: medium) (moved out to the caller)
};
static_assert(sizeof(Struct_1413c45f0_self) == 0x23030, "Struct_1413c45f0_self layout");
static_assert(offsetof(Struct_1413c45f0_self, callback) == 0x23028, "request");
}

extern "C" void sub_1413c4a60(Struct_1413c45f0_self* self, Struct_1413c45f0_response* response);
extern "C" long long bnet_ResultFromCoreError(int status, int code, unsigned long long extra);  // 1413401a0
extern "C" bool bnet_HttpResponse_HasError(Struct_1413c45f0_response* response);  // 1413e0e90
extern "C" char* bnet_HttpResponse_GetJson(Struct_1413c45f0_response* response);  // 1413e05f0
extern "C" int bnet_JsonNode_ReadStringView(const void* json, const char* name, Struct_1413c45f0_jsonText* text);  // 1413e71d0
extern "C" void UnescapeJsonText_c3890(const Struct_1413c45f0_jsonText* text, Struct_1413c45f0_string* out);  // 1413c3890
extern "C" void FixedString_Append_a91c0(Struct_1413c45f0_string* self, const char* text, size_t length);  // 1413a91c0
extern "C" void Delete_VectorHolder_c3bf0(void* text);  // 1413c3bf0
extern "C" void bnet_DeleteObject_09e30(void* request);  // 141309e30
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0

extern "C" void* (*DAT_143356368)(size_t size);  // allocation hook
extern "C" void (*DAT_143356370)(void* p);  // free hook
extern "C" unsigned int DAT_1420d5040;  // log channel

namespace {
typedef void (*ReportFn)(Struct_1413c45f0_self*, Struct_1413c45f0_out*, unsigned long long);
typedef void (*ErrorTextFn)(Struct_1413c45f0_self*, const char*);

// result code for a missing JSON field; src: GUESS (confidence: low)
const unsigned long long kResultJsonFieldMissing = 0x1000000010001ull;

static __forceinline void FreeMemory(void* p) {
    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(p);
}

static __forceinline void ClearString(Struct_1413c45f0_string* s) {
    s->length = 0;
    s->inlineText[0] = 0;
    s->end = s->begin;
}

static __forceinline void InitString(Struct_1413c45f0_string* s) {
    s->begin = nullptr;
    s->end = nullptr;
    s->capacity = nullptr;
    ClearString(s);
}
}

extern "C" Struct_1413c45f0_out* sub_1413c45f0(Struct_1413c45f0_self* self /* src: GUESS (high) */,
                                               Struct_1413c45f0_out* out /* src: GUESS (high) */,
                                               Struct_1413c45f0_response* response /* src: GUESS (high) */) {
    sub_1413c4a60(self, response);
    const unsigned long long result = bnet_ResultFromCoreError(response->status, response->code, response->context);
    if (bnet_HttpResponse_HasError(response)) {
        ((ReportFn)self->vtbl[4])(self, out, result);
        return out;
    }

    Struct_1413c45f0_string* text = (Struct_1413c45f0_string*)g_bnet_ModDetails_dtor_pItem(sizeof(Struct_1413c45f0_string));
    memset(text->inlineText + 1, 0, sizeof(text->inlineText) - 1);
    InitString(text);

    Struct_1413c45f0_jsonText json;
    json.unk0 = 0;
    json.unk8 = 0;
    if (bnet_JsonNode_ReadStringView(bnet_HttpResponse_GetJson(response), "platform.response", &json) != 0) {
        ((ErrorTextFn)self->vtbl[6])(self, "\"platform.response\" not found in Json");
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkInternal) <= 1)
                bnet_Log_BDK_Internal(1, "JSON response error in UpgradeAnonymousToQuickRequest: \"platform.response\" not found");
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                bnet_ReportLog_bdk_internal(1, "JSON response error in UpgradeAnonymousToQuickRequest: \"platform.response\" not found");
        }
        ((ReportFn)self->vtbl[4])(self, out, kResultJsonFieldMissing);
        Delete_VectorHolder_c3bf0(text);
        return out;
    }

    Struct_1413c45f0_string unescaped;
    InitString(&unescaped);
    UnescapeJsonText_c3890(&json, &unescaped);

    // move the unescaped text into the heap string
    ClearString(text);
    if (unescaped.capacity == unescaped.begin) {
        FixedString_Append_a91c0(text, unescaped.inlineText, unescaped.length);
    } else {
        if (text != &unescaped) {
            if (text->begin) {
                FreeMemory(text->begin);
                text->begin = nullptr;
                text->end = nullptr;
                text->capacity = nullptr;
            }
            text->begin = unescaped.begin;
            text->end = unescaped.end;
            text->capacity = unescaped.capacity;
            unescaped.begin = nullptr;
            unescaped.capacity = nullptr;
        }
        text->length = unescaped.length;
    }
    ClearString(&unescaped);
    if (unescaped.begin)
        FreeMemory(unescaped.begin);

    self->callback->result = result;
    Struct_1413c45f0_request* request = self->callback;
    Deleter_1413c45f0 oldDeleter = request->responseDeleter;
    request->responseDeleter = Delete_VectorHolder_c3bf0;
    void* oldText = request->responseText;
    request->responseText = text;
    if (oldDeleter)
        oldDeleter(oldText);
    request->done = 1;

    Struct_1413c45f0_request* moved = self->callback;
    self->callback = nullptr;
    out->request = moved;
    out->deleter = bnet_DeleteObject_09e30;
    if (oldDeleter)
        oldDeleter(nullptr);
    return out;
}
