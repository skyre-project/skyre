// name: SessionUpgradeRequest::HandleResponse  // src: GUESS (confidence: medium) (slot 95 of vtable off_141B10678; its messages name SessionUpgradeRequest)
// sub_141415180: reads the HTTP answer of a session upgrade request: on an HTTP error or a missing "platform" member it stores an
// error code in the pending result; otherwise it converts the JSON into the session token and hands the result object to the caller.
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// Struct_141415180_fixedString: a bnet::FixedString<2000> (heap pointer or inline text); src: SHAPE (as this function moves it)
struct Struct_141415180_fixedString {
    char* heap;                         // 00  // src: GUESS (confidence: medium) (freed with the bnet free hook)
    char* end;                        // 08  src: GUESS (medium)
    char* textOwner;                        // 10  // equal to heap when the text is inline  src: GUESS (low)
    unsigned long long length;          // 18  // src: GUESS (confidence: medium)
    char text[2000];                    // 20  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_141415180_fixedString) == 0x7F0, "Struct_141415180_fixedString layout");

// Struct_141415180_inlineString: a bnet::InlineString<512>; src: SHAPE
struct Struct_141415180_inlineString {
    unsigned long long unk00;           // 00
    unsigned long long length;          // 08  // src: GUESS (confidence: medium)
    char text[512];                     // 10  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_141415180_inlineString) == 0x210, "Struct_141415180_inlineString layout");

// Struct_141415180_result: the pending result object of the request; src: SHAPE (unk<offset>)
struct Struct_141415180_result {
    unsigned char _pad_0[0x80];
    Struct_141415180_fixedString token;  // 80   // src: GUESS (confidence: medium) (filled from the converted JSON)
    unsigned long long code;             // 870  // src: GUESS (confidence: medium) (bnet result code)
    unsigned char _pad_878[0xA90 - 0x878];
    Struct_141415180_inlineString errorText;  // A90  // src: GUESS (confidence: medium) (gets the "not found in Json" text)
    unsigned char _pad_CA0[0x8];
    unsigned char hasToken;  // CA8  // src: GUESS (confidence: low)
    unsigned char _pad_CA9[0x7];
};
static_assert(offsetof(Struct_141415180_result, token) == 0x80, "token");
static_assert(offsetof(Struct_141415180_result, code) == 0x870, "code");
static_assert(offsetof(Struct_141415180_result, errorText) == 0xA90, "errorText");
static_assert(offsetof(Struct_141415180_result, hasToken) == 0xCA8, "hasToken");
static_assert(sizeof(Struct_141415180_result) == 0xCB0, "Struct_141415180_result layout");

// Struct_141415180_request: the request object; src: SHAPE (unk<offset>)
struct Struct_141415180_request {
    void** vtbl;  // 00
    unsigned char _pad_8[0x23028 - 0x8];
    Struct_141415180_result* callback;    // 23028  // src: GUESS (confidence: medium) (handed out to the caller)
    void* callbackDeleter;                // 23030  // src: GUESS (confidence: low)
};
static_assert(offsetof(Struct_141415180_request, callback) == 0x23028, "result");
static_assert(sizeof(Struct_141415180_request) == 0x23038, "Struct_141415180_request layout");

// Struct_141415180_response: the HTTP response; src: SHAPE (unk<offset>)
// field names: those of HttpResponse at the same offsets
struct Struct_141415180_response {
    unsigned char _pad_0[0xC];
    int status;                          // 0C  // src: GUESS (confidence: medium) (core status)
    int code;                          // 10  // src: GUESS (confidence: medium) (core code)
    unsigned char _pad_14[0x1E30 - 0x14];
    unsigned long long context;  // 1E30
};
static_assert(offsetof(Struct_141415180_response, context) == 0x1E30, "unk1E30");

// Struct_141415180_out: the handed-out result pointer and the function that deletes it; src: SHAPE
struct Struct_141415180_out {
    void* object;                       // 00  // src: GUESS (confidence: medium)
    void* deleter;                      // 08  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_141415180_out) == 0x10, "Struct_141415180_out layout");
}

extern "C" long long sub_141415500(Struct_141415180_request* self, Struct_141415180_response* response);
extern "C" long long bnet_ResultFromCoreError(int status, int code, unsigned long long extra);  // 1413401a0
extern "C" bool bnet_HttpResponse_HasError(Struct_141415180_response* response);  // 1413e0e90
extern "C" char* bnet_HttpResponse_GetJson(Struct_141415180_response* response);  // 1413e05f0
extern "C" int FindJsonMemberDefault(const void* json, const char* name, const void** value);  // 1413e6bd0
extern "C" unsigned long long bnet_StringLength(const char* text);  // 14128eb90
extern "C" void FixedString_Append_8baf0(Struct_141415180_inlineString* self, const char* text, unsigned long long length);  // 14128baf0
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0
extern "C" void ConvertSessionUpgradeResult(const void* json, Struct_141415180_fixedString* token, long long* error, Struct_141415180_inlineString* message);  // 14142fe60
extern "C" void FixedString_Append_a91c0(Struct_141415180_fixedString* self, const char* text, unsigned long long length);  // 1413a91c0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" const char DAT_141aed598[];  // "platform"
extern "C" const char DAT_141af24c0[];  // "\"platform\" not found in Json"
extern "C" const char DAT_141b11710[];  // "JSON response error in SessionUpgradeRequest: \"platform\" not found"
extern "C" unsigned int DAT_1420d5040;  // log channel
extern "C" void* DAT_143356368;  // bnet allocator installed
extern "C" void (*DAT_143356370)(void*);  // bnet free

namespace {
static __forceinline void FreeToken(Struct_141415180_fixedString& token) {
    if (token.heap && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(token.heap);
}

static __forceinline void HandOverResult(Struct_141415180_request* self, Struct_141415180_out* out) {
    Struct_141415180_result* result = self->callback;
    self->callback = nullptr;
    out->object = result;
    out->deleter = (void*)&bnet_DeleteObject_09e30;
}
}

extern "C" Struct_141415180_out* sub_141415180(Struct_141415180_request* self /* src: GUESS (high) */,
                                               Struct_141415180_out* out /* src: GUESS (high) */,
                                               Struct_141415180_response* response /* src: GUESS (high) */) {
    // retail keeps the member value in the stack slot that first held the out pointer
    const void* platform = out;
    sub_141415500(self, response);
    const long long code = bnet_ResultFromCoreError(response->status, response->code, response->context);

    if (bnet_HttpResponse_HasError(response)) {
        self->callback->code = code;
        HandOverResult(self, out);
        return out;
    }

    Struct_141415180_inlineString message;
    message.length = 0;
    message.text[0] = 0;
    if (FindJsonMemberDefault(bnet_HttpResponse_GetJson(response), str_platform, &platform)) {
        Struct_141415180_result* result = self->callback;
        if (result->errorText.length == 0) {
            result->errorText.length = 0;
            result->errorText.text[0] = 0;
            FixedString_Append_8baf0(&result->errorText, str_platformNotFoundInJson, bnet_StringLength(str_platformNotFoundInJson));
        }
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkInternal) <= 1)
                bnet_Log_BDK_Internal(1, str_JSONResponseErrorInSessionUpgradeRequest);
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                bnet_ReportLog_bdk_internal(1, str_JSONResponseErrorInSessionUpgradeRequest);
        }
        self->callback->code = 0x1000000010001LL;
        HandOverResult(self, out);
        return out;
    }

    Struct_141415180_fixedString token;
    token.heap = nullptr;
    token.textOwner = nullptr;
    token.length = 0;
    token.text[0] = 0;
    token.end = nullptr;
    long long error;
    ConvertSessionUpgradeResult(platform, &token, &error, &message);

    if (error) {
        ((void (*)(Struct_141415180_request*, char*))self->vtbl[0x30 / 8])(self, message.text);
        self->callback->code = error;
        HandOverResult(self, out);
        FreeToken(token);
        return out;
    }

    // Move the token into the result.
    Struct_141415180_result* result = self->callback;
    Struct_141415180_fixedString* dst = &result->token;
    dst->length = 0;
    dst->text[0] = 0;
    dst->end = dst->heap;
    if (token.textOwner == token.heap) {
        FixedString_Append_a91c0(dst, token.text, token.length);
    } else {
        if (dst != &token) {
            if (dst->heap) {
                if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr(dst->heap);
                dst->heap = nullptr;
                dst->end = nullptr;
                dst->textOwner = nullptr;
            }
            dst->heap = token.heap;
            dst->end = token.end;
            dst->textOwner = token.textOwner;
            token.heap = nullptr;
            token.textOwner = nullptr;
        }
        dst->length = token.length;
    }
    token.length = 0;
    token.text[0] = 0;
    token.end = token.heap;
    result->hasToken = 1;

    self->callback->code = code;
    out->object = self->callback;
    out->deleter = self->callbackDeleter;
    self->callback = nullptr;
    self->callbackDeleter = nullptr;
    FreeToken(token);
    return out;
}
