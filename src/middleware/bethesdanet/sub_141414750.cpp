// name: SessionResumeTokenRequest::HandleResponse  // src: GUESS (confidence: medium) (vtable off_141B10678 slot 78; logs "JSON response error in SessionResumeTokenRequest")
// sub_141414750: takes the HTTP answer of the session-resume-token request, stores its result code and the unescaped
// "platform.response" text (or an error text) in the pending request, then hands that request out with its deleter.
#include <cstdint>
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// Struct_141414750_text: a text span inside the JSON answer, filled by the lookup; src: SHAPE (unk<offset>)
struct Struct_141414750_text {
    const char* begin;                  // 00  // src: GUESS (confidence: medium) (lookup output, then unescaped)
    const char* end;                    // 08  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_141414750_text) == 0x10, "Struct_141414750_text layout");

// Struct_141414750_string: a string with a 40-byte inline buffer and an optional heap buffer; src: SHAPE (unk<offset>)
struct Struct_141414750_string {
    char* data;                         // 00  // src: GUESS (confidence: medium) (heap buffer, freed through the allocator hook)
    char* cursor;                       // 08  // src: GUESS (confidence: medium) (reset to data on clear)
    char* heapEnd;                      // 10  // src: GUESS (confidence: medium) (equal to data when no heap buffer is used)
    unsigned long long length;          // 18  // src: GUESS (confidence: medium)
    char inlineBuffer[40];              // 20  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_141414750_string) == 0x48, "Struct_141414750_string layout");
static_assert(offsetof(Struct_141414750_string, length) == 0x18, "Struct_141414750_string length");
static_assert(offsetof(Struct_141414750_string, inlineBuffer) == 0x20, "Struct_141414750_string inlineBuffer");

// Struct_141414750_request: the pending request object; src: SHAPE (unk<offset>)
struct Struct_141414750_request {
    unsigned char _pad_0[0x80];
    Struct_141414750_string response;   // 80   // src: GUESS (confidence: medium) (gets the "platform.response" text)
    unsigned long long resultCode;      // C8   // src: GUESS (confidence: medium) (bnet result from the core error)
    unsigned char _pad_d0[0x2E8 - 0xD0];
    unsigned char errorText[8];            // 2E8  error text (start of an inline string)  src: GUESS (medium)
    unsigned long long errorLength;     // 2F0  // src: GUESS (confidence: medium) (cleared before the error text is appended)
    char errorBuffer[0x200];            // 2F8  // src: GUESS (confidence: medium)
    unsigned char _pad_4f8[0x8];
    unsigned char hasResponse;  // 500  // src: GUESS (confidence: medium) (set once the response text is stored)
    unsigned char _pad_501[0x7];
};
static_assert(sizeof(Struct_141414750_request) == 0x508, "Struct_141414750_request layout");
static_assert(offsetof(Struct_141414750_request, response) == 0x80, "Struct_141414750_request response");
static_assert(offsetof(Struct_141414750_request, resultCode) == 0xC8, "Struct_141414750_request resultCode");
static_assert(offsetof(Struct_141414750_request, errorLength) == 0x2F0, "Struct_141414750_request errorLength");
static_assert(offsetof(Struct_141414750_request, errorBuffer) == 0x2F8, "Struct_141414750_request errorBuffer");
static_assert(offsetof(Struct_141414750_request, hasResponse) == 0x500, "Struct_141414750_request hasResponse");

// Struct_141414750_self: the object this handler belongs to; src: SHAPE (unk<offset>)
struct Struct_141414750_self {
    unsigned char _pad_0[0x23028];
    Struct_141414750_request* callback;  // 23028  // src: GUESS (confidence: medium) (handed out and cleared)
};
static_assert(offsetof(Struct_141414750_self, callback) == 0x23028, "Struct_141414750_self request");

// Struct_141414750_response: the HTTP answer; src: SHAPE (unk<offset>)
// field names: those of HttpResponse at the same offsets
struct Struct_141414750_response {
    unsigned char _pad_0[0xC];
    int status;                           // 0C
    int code;                          // 10
    unsigned char _pad_14[0x1E30 - 0x14];
    unsigned long long context;  // 1E30
};
static_assert(offsetof(Struct_141414750_response, context) == 0x1E30, "Struct_141414750_response layout");

typedef void* (*DeleterFn)(void*);

// Struct_141414750_result: the returned owning pointer with its deleter; src: SHAPE (unk<offset>)
struct Struct_141414750_result {
    Struct_141414750_request* request;  // 00  // src: GUESS (confidence: medium)
    DeleterFn deleter;                  // 08  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_141414750_result) == 0x10, "Struct_141414750_result layout");
}

extern "C" long long sub_141414b70(Struct_141414750_self* self, Struct_141414750_response* response);
extern "C" unsigned long long bnet_ResultFromCoreError(int status, int code, unsigned long long extra);  // 1413401a0
extern "C" bool bnet_HttpResponse_HasError(Struct_141414750_response* response);  // 1413e0e90
extern "C" char* bnet_HttpResponse_GetJson(Struct_141414750_response* response);  // 1413e05f0
extern "C" int bnet_JsonNode_ReadStringView(const char* json, const char* name, Struct_141414750_text* text);  // 1413e71d0
extern "C" unsigned long long bnet_StringLength(const char* text);  // 14128eb90
extern "C" void FixedString_Append_8baf0(void* self, const char* text, unsigned long long length);  // 14128baf0
extern "C" bool bnet_Logger_IsMuted(unsigned int channel, int level);  // 14128c360
extern "C" char bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(unsigned int channel);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int channel);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0
extern "C" void UnescapeJsonText_bf730(Struct_141414750_text* text, Struct_141414750_string* out);  // 1413bf730
extern "C" void FixedString_39_Append(Struct_141414750_string* self, const char* text, size_t length);  // 141270740
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" const char DAT_141af2d60[];  // "platform.response"
extern "C" const char DAT_141af2d78[];  // "\"platform.response\" not found in Json"
extern "C" const char DAT_141b11560[];  // "JSON response error in SessionResumeTokenRequest: \"platform.response\" not found"
extern "C" unsigned int DAT_1420d5040;  // log channel
extern "C" void* DAT_143356368;  // allocator installed
extern "C" void (*DAT_143356370)(void*);  // free hook

namespace {

const unsigned long long kResultMissingResponse = 0x1000000010001ull;  // src: GUESS (confidence: low) (result code for a malformed answer)

static __forceinline void FreeBuffer(void* buffer) {
    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(buffer);
}

static __forceinline Struct_141414750_result* HandOver(Struct_141414750_self* self, Struct_141414750_result* out) {
    Struct_141414750_request* request = self->callback;
    self->callback = nullptr;
    out->request = request;
    out->deleter = &bnet_DeleteObject_09e30;
    return out;
}

// Move-assigns source into target (clearing target first).
static __forceinline void MoveString(Struct_141414750_string* target, Struct_141414750_string* source) {
    target->length = 0;
    target->inlineBuffer[0] = 0;
    target->cursor = target->data;
    if (source->heapEnd == source->data) {
        FixedString_39_Append(target, source->inlineBuffer, source->length);
        return;
    }
    if (target != source) {
        if (target->data) {
            FreeBuffer(target->data);
            target->data = nullptr;
            target->cursor = nullptr;
            target->heapEnd = nullptr;
        }
        target->data = source->data;
        target->cursor = source->cursor;
        target->heapEnd = source->heapEnd;
        source->data = nullptr;
        source->heapEnd = nullptr;
    }
    target->length = source->length;
}

}  // namespace

extern "C" Struct_141414750_result* sub_141414750(Struct_141414750_self* self /* src: GUESS (high) */,
                                                  Struct_141414750_result* out /* src: GUESS (high) */,
                                                  Struct_141414750_response* response /* src: GUESS (high) */) {
    sub_141414b70(self, response);
    unsigned long long result = bnet_ResultFromCoreError(response->status, response->code, response->context);

    if (bnet_HttpResponse_HasError(response)) {
        self->callback->resultCode = result;
        return HandOver(self, out);
    }

    Struct_141414750_text text;
    text.begin = nullptr;
    text.end = nullptr;
    if (bnet_JsonNode_ReadStringView(bnet_HttpResponse_GetJson(response), str_platformResponse, &text)) {
        Struct_141414750_request* request = self->callback;
        if (request->errorLength == 0) {
            request->errorLength = 0;
            request->errorBuffer[0] = 0;
            FixedString_Append_8baf0(request->errorText, str_platformResponseNotFoundInJson, bnet_StringLength(str_platformResponseNotFoundInJson));
        }
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkInternal) <= 1)
                bnet_Log_BDK_Internal(1, str_JSONResponseErrorIn_6);
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                bnet_ReportLog_bdk_internal(1, str_JSONResponseErrorIn_6);
        }
        self->callback->resultCode = kResultMissingResponse;
        return HandOver(self, out);
    }

    self->callback->resultCode = result;
    Struct_141414750_string unescaped;
    unescaped.data = nullptr;
    unescaped.heapEnd = nullptr;
    unescaped.length = 0;
    unescaped.inlineBuffer[0] = 0;
    unescaped.cursor = nullptr;
    UnescapeJsonText_bf730(&text, &unescaped);

    Struct_141414750_request* request = self->callback;
    MoveString(&request->response, &unescaped);
    unescaped.length = 0;
    unescaped.inlineBuffer[0] = 0;
    unescaped.cursor = unescaped.data;
    request->hasResponse = 1;
    if (unescaped.data)
        FreeBuffer(unescaped.data);

    return HandOver(self, out);
}
