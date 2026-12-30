// name: VerifiedCreatorCheckRequest::OnResponse  // src: GUESS (confidence: medium) (slot 71 of vtbl_141af9af8; its log text names VerifiedCreatorCheckRequest)
// sub_141371690: handles the HTTP answer of the verified-creator check. It reads "enrollment.verified" from the JSON and
// stores "is VERIFIED_VALID" and the status in the pending result, then hands that result out with its completion callback.
#include <cstddef>
#include <cstdint>
#include "global_names.h"  // global names

namespace {
// the request object as this function uses it; src: SHAPE (unk<offset>)
struct Struct_141371690_pending {
    unsigned char _pad_0[0x80];
    bool verified;  // 80   // src: GUESS (confidence: high) (set to "text == VERIFIED_VALID")
    unsigned char _pad_81[0x7];
    long long status;  // 88   // src: GUESS (confidence: medium) (result of sub_14133fbb0)
    unsigned char _pad_90[0x430];
    bool done;  // 4C0  // src: GUESS (confidence: medium) (set to 1 when the answer is in)
    unsigned char _pad_4c1[0x7];
};
static_assert(sizeof(Struct_141371690_pending) == 0x4C8, "Struct_141371690_pending layout");
static_assert(offsetof(Struct_141371690_pending, verified) == 0x80, "verified");
static_assert(offsetof(Struct_141371690_pending, status) == 0x88, "status");
static_assert(offsetof(Struct_141371690_pending, done) == 0x4C0, "done");

// the request; src: SHAPE (unk<offset>)
struct Struct_141371690_self {
    void** vtbl;  // 00
    unsigned char _pad_8[0x23020];
    Struct_141371690_pending* callback;  // 23028  // src: GUESS (confidence: medium) (moved out into the result)
};
static_assert(offsetof(Struct_141371690_self, callback) == 0x23028, "pending");

// the HTTP answer; src: SHAPE (unk<offset>)
// field names: those of HttpResponse at the same offsets
struct Struct_141371690_response {
    unsigned char _pad_0[0xC];
    int status;                           // 0C
    int code;                          // 10
    unsigned char _pad_14[0x1E1C];
    void* context;  // 1E30
};
static_assert(sizeof(Struct_141371690_response) == 0x1E38, "Struct_141371690_response layout");
static_assert(offsetof(Struct_141371690_response, context) == 0x1E30, "unk1E30");

// the returned pair: the finished request and its completion function; src: SHAPE
struct Struct_141371690_result {
    void* object;                       // 00
    void* callback;                     // 08
};
static_assert(sizeof(Struct_141371690_result) == 0x10, "Struct_141371690_result layout");

// a JSON text view as sub_1413e71d0 fills it; src: SHAPE
struct Struct_141371690_jsonText {
    void* unk0;                         // 00
    void* unk8;                         // 08
};
static_assert(sizeof(Struct_141371690_jsonText) == 0x10, "Struct_141371690_jsonText layout");

// a string with inline storage, filled by sub_141370d90; src: SHAPE
struct Struct_141371690_text {
    char* data;                         // 00
    void* unk8;                         // 08
    char* capacityEnd;                        // 10  src: GUESS (medium)
    size_t length;                      // 18
    char inlineBuffer[0x80];            // 20
};
static_assert(sizeof(Struct_141371690_text) == 0xA0, "Struct_141371690_text layout");
}

extern "C" long long ParseStringLiteral(void* self, void* response);  // 141371a20
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" bool bnet_HttpResponse_HasError(void* response);  // 1413e0e90
extern "C" char* bnet_HttpResponse_GetJson(void* response);  // 1413e05f0
extern "C" int bnet_JsonNode_ReadStringView(const void* json, const char* name, void* text);  // 1413e71d0
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0
extern "C" void bnet_UnescapeJsonText_70d90(const void* json, void* out);  // 141370d90
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90
extern "C" int bnet_MemCompare(const void* a, const void* b, size_t n);  // 14128ec60
extern "C" void bnet_DeleteObject_09e30();  // 141309e30

extern "C" unsigned int DAT_1420d5040;  // log channel
extern "C" void* DAT_143356368;  // allocator present
extern "C" void (*DAT_143356370)(void*);  // free function

namespace {
typedef void* (*ReplyFn)(Struct_141371690_self*, Struct_141371690_result*, long long);
typedef void (*ErrorFn)(Struct_141371690_self*, const char*);

static __forceinline void LogJsonError(const char* text) {
    if (bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1))
        return;
    if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkInternal) <= 1)
        bnet_Log_BDK_Internal(1, text);
    if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
        bnet_ReportLog_bdk_internal(1, text);
}
}

extern "C" Struct_141371690_result* sub_141371690(Struct_141371690_self* self /* src: GUESS (high) */,
                                                  Struct_141371690_result* result /* src: GUESS (high) */,
                                                  Struct_141371690_response* response /* src: GUESS (high) */) {
    ParseStringLiteral(self, response);
    long long status = bnet_Mods_MapError(response->status, response->code, response->context);

    if (bnet_HttpResponse_HasError(response)) {
        ((ReplyFn)self->vtbl[0x20 / 8])(self, result, status);
        return result;
    }

    Struct_141371690_jsonText json;
    json.unk0 = nullptr;
    json.unk8 = nullptr;
    if (bnet_JsonNode_ReadStringView(bnet_HttpResponse_GetJson(response), "enrollment.verified", &json)) {
        ((ErrorFn)self->vtbl[0x30 / 8])(self, "\"enrollment.verified\" not found in Json");
        LogJsonError("JSON response error in VerifiedCreatorCheckRequest: \"enrollment.verified\" not found");
        ((ReplyFn)self->vtbl[0x20 / 8])(self, result, 0x1000000010001LL);
        return result;
    }

    Struct_141371690_text text;
    text.data = nullptr;
    text.capacityEnd = nullptr;
    text.length = 0;
    text.inlineBuffer[0] = 0;
    text.unk8 = nullptr;
    bnet_UnescapeJsonText_70d90(&json, &text);

    size_t wantedLength = bnet_StringLength("VERIFIED_VALID") + 1;
    size_t haveLength = text.length + 1;
    size_t compareLength = wantedLength < haveLength ? wantedLength : haveLength;
    const char* chars = text.capacityEnd != text.data ? text.data : text.inlineBuffer;
    bool verified = bnet_MemCompare(chars, "VERIFIED_VALID", compareLength) == 0;

    if (text.data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(text.data);

    Struct_141371690_pending* pending = self->callback;
    pending->verified = verified;
    pending->done = true;
    self->callback->status = status;
    pending = self->callback;
    self->callback = nullptr;
    result->object = pending;
    result->callback = (void*)&bnet_DeleteObject_09e30;
    return result;
}
