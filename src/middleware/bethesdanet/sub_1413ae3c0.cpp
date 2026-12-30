// name: bnet::AccountInfoRequest::HandleResponse  // src: GUESS (confidence: medium) (slot 20 of the vtable at str_141b03b68; logs "JSON response error in AccountInfoRequest" and converts with UserConverter::ConvertAccountInfoResult)
// sub_1413ae3c0: handles the HTTP answer of an account-info request: on an error answer or a missing "account" member it reports
// the error; otherwise it converts the JSON into a new AccountInfoResult, hands it to the pending request object and moves that object to the caller.
#include <cstdint>
#include <cstddef>
#include "global_names.h"  // global names

namespace {

// Struct_1413ae3c0_string: a small string/vector member of the result; src: SHAPE (begin, end, two more words and an inline byte)
struct Struct_1413ae3c0_string {
    void* unk00;                        // 00
    void* unk08;                        // 08  // src: GUESS (confidence: medium) (set to unk00 after clearing: end = begin)
    void* unk10;                        // 10
    void* unk18;                        // 18
    char unk20;                         // 20
};
static_assert(offsetof(Struct_1413ae3c0_string, unk20) == 0x20, "Struct_1413ae3c0_string layout");

// Struct_1413ae3c0_result: the 0x420-byte AccountInfoResult this function builds; src: SHAPE (fields as written here)
struct Struct_1413ae3c0_result {
    Struct_1413ae3c0_string unk000;  // 000
    unsigned char _pad_028[0x20];
    Struct_1413ae3c0_string unk048;  // 048
    unsigned char _pad_070[0x38];
    Struct_1413ae3c0_string unk0A8;  // 0A8
    unsigned char _pad_0D0[0xF8];
    Struct_1413ae3c0_string unk1C8;  // 1C8
    unsigned char _pad_1F0[0x20];
    Struct_1413ae3c0_string unk210;  // 210
    unsigned char _pad_238[0x38];
    Struct_1413ae3c0_string unk270;  // 270
    unsigned char _pad_298[0x38];
    Struct_1413ae3c0_string unk2D0;  // 2D0
    unsigned char _pad_2F8[0xF8];
    unsigned int unk3F0;                // 3F0
    unsigned int unk3F4;                // 3F4
    unsigned int unk3F8;                // 3F8
    unsigned char _pad_3FC[0x4];
    unsigned long long unk400;          // 400
    unsigned long long unk408;          // 408
    unsigned int unk410;                // 410
    unsigned char unk414;               // 414
    unsigned char _pad_415[0x3];
    unsigned int unk418;  // 418
    unsigned char _pad_41C[0x4];
};
static_assert(sizeof(Struct_1413ae3c0_result) == 0x420, "Struct_1413ae3c0_result layout");
static_assert(offsetof(Struct_1413ae3c0_result, unk1C8) == 0x1C8, "Struct_1413ae3c0_result layout");
static_assert(offsetof(Struct_1413ae3c0_result, unk2D0) == 0x2D0, "Struct_1413ae3c0_result layout");
static_assert(offsetof(Struct_1413ae3c0_result, unk3F0) == 0x3F0, "Struct_1413ae3c0_result layout");
static_assert(offsetof(Struct_1413ae3c0_result, unk418) == 0x418, "Struct_1413ae3c0_result layout");

typedef void* (*ResultDeleter)(void* result);  // src: GUESS (confidence: medium) (sub_1413adba0 frees the result)

// Struct_1413ae3c0_pending: the request object the result is handed to; src: SHAPE
struct Struct_1413ae3c0_pending {
    unsigned char _pad_0[0x80];
    void* result;                        // 80  // src: GUESS (confidence: medium) (result object); name src: GUESS (medium)
    ResultDeleter deleter;                // 88  // src: GUESS (confidence: medium) (its deleter); name src: GUESS (low)
    unsigned long long resultCode;           // 90  // src: GUESS (confidence: medium) (result code); name src: GUESS (medium)
    unsigned char _pad_98[0x430];
    unsigned char hasResult;  // 4C8 // src: GUESS (confidence: low) (done flag); name src: GUESS (medium)
    unsigned char _pad_4C9[0x7];
};
static_assert(offsetof(Struct_1413ae3c0_pending, resultCode) == 0x90, "Struct_1413ae3c0_pending layout");
static_assert(offsetof(Struct_1413ae3c0_pending, hasResult) == 0x4C8, "Struct_1413ae3c0_pending layout");

// Struct_1413ae3c0_out: a two-word handle (pointer + control) moved to the caller; src: SHAPE
struct Struct_1413ae3c0_out {
    Struct_1413ae3c0_pending* operation;    // 00  src: GUESS (medium)
    void* operationDeleter;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413ae3c0_out) == 0x10, "Struct_1413ae3c0_out layout");

struct Struct_1413ae3c0_self;

// Struct_1413ae3c0_vtbl: the slots this function calls; src: SHAPE
struct Struct_1413ae3c0_vtbl {
    void* _slots0[4];
    void (*fail)(Struct_1413ae3c0_self* self, Struct_1413ae3c0_out* out, unsigned long long error);  // 20  // src: GUESS (confidence: medium)
    void* _slot5;
    void (*setErrorText)(Struct_1413ae3c0_self* self, const char* text);  // 30  // src: GUESS (confidence: medium)
};

// Struct_1413ae3c0_self: the request; src: SHAPE
struct Struct_1413ae3c0_self {
    Struct_1413ae3c0_vtbl* vtbl;  // 00
    unsigned char _pad_8[0x23020];
    Struct_1413ae3c0_pending* callback;  // 23028  src: GUESS (medium)
    void* callbackDeleter;                      // 23030  src: GUESS (medium)
};
static_assert(offsetof(Struct_1413ae3c0_self, callback) == 0x23028, "Struct_1413ae3c0_self layout");

// Struct_1413ae3c0_response: the HTTP answer; src: SHAPE
// field names: those of HttpResponse at the same offsets
struct Struct_1413ae3c0_response {
    unsigned char _pad_0[0xC];
    int status;                          // 0C
    int code;                          // 10
    unsigned char _pad_14[0x1E1C];
    unsigned long long context;  // 1E30
};
static_assert(offsetof(Struct_1413ae3c0_response, context) == 0x1E30, "Struct_1413ae3c0_response layout");

// Struct_1413ae3c0_errorText: bnet FixedString<512> filled by the converter; src: SHAPE (FO4 name of sub_14142f3a0)
struct Struct_1413ae3c0_errorText {
    unsigned long long unk00;           // 00
    unsigned long long length;          // 08  // src: GUESS (confidence: medium)
    char text[512];                     // 10
};
static_assert(sizeof(Struct_1413ae3c0_errorText) == 0x210, "Struct_1413ae3c0_errorText layout");

}  // namespace

extern "C" long long sub_1413ae8e0(void* self, void* response);
extern "C" long long bnet_ResultFromCoreError(int status, int code, unsigned long long errorBody);  // 1413401a0
extern "C" bool bnet_HttpResponse_HasError(const void* self);  // 1413e0e90
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" int FindJsonMemberDefault(const void* json, const char* name, const void** value);  // 1413e6bd0
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0
extern "C" void bnet_Account_ConvertInfoResult(char* root, void* info, uint64_t* error, char* buf);  // 14142f3a0
extern "C" void* bnet_Account_DeleteAccountInfoResponse_adba0(void* self);  // 1413adba0

extern "C" void* (*DAT_143356368)(unsigned long long size);  // bnet allocator
extern "C" unsigned int DAT_1420d5040;  // log channel

namespace {

__forceinline void ClearString(Struct_1413ae3c0_string* s) {
    s->unk00 = nullptr;
    s->unk08 = nullptr;
    s->unk10 = nullptr;
    s->unk18 = nullptr;
    s->unk20 = 0;
    s->unk08 = s->unk00;
}

__forceinline Struct_1413ae3c0_result* NewResult() {
    Struct_1413ae3c0_result* result = (Struct_1413ae3c0_result*)g_bnet_ModDetails_dtor_pItem(sizeof(Struct_1413ae3c0_result));
    ClearString(&result->unk000);
    ClearString(&result->unk048);
    ClearString(&result->unk0A8);
    ClearString(&result->unk1C8);
    ClearString(&result->unk210);
    ClearString(&result->unk270);
    ClearString(&result->unk2D0);
    result->unk3F0 = 4;
    result->unk3F4 = 2;
    result->unk3F8 = 0xE3;
    result->unk400 = 0;
    result->unk408 = 0;
    result->unk410 = 0;
    result->unk414 = 0;
    result->unk418 = 0;
    return result;
}

}  // namespace

extern "C" Struct_1413ae3c0_out* sub_1413ae3c0(Struct_1413ae3c0_self* self /* src: GUESS (high) */,
                                               Struct_1413ae3c0_out* out /* src: GUESS (high) */,
                                               Struct_1413ae3c0_response* response /* src: GUESS (high) */) {
    const void* account = out;
    sub_1413ae8e0(self, response);
    const unsigned long long resultCode =
        (unsigned long long)bnet_ResultFromCoreError(response->status, response->code, response->context);

    if (bnet_HttpResponse_HasError(response)) {
        self->vtbl->fail(self, out, resultCode);
        return out;
    }

    if (FindJsonMemberDefault(bnet_HttpResponse_GetJson((char*)response), "account", &account) != 0) {
        self->vtbl->setErrorText(self, "\"account\" not found in Json");
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkInternal) <= 1)
                bnet_Log_BDK_Internal(1, "JSON response error in AccountInfoRequest: \"account\" not found");
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                bnet_ReportLog_bdk_internal(1, "JSON response error in AccountInfoRequest: \"account\" not found");
        }
        self->vtbl->fail(self, out, 0x1000000010001ull);
        return out;
    }

    Struct_1413ae3c0_result* result = NewResult();
    uint64_t error;
    Struct_1413ae3c0_errorText errorText;
    errorText.length = 0;
    errorText.text[0] = 0;
    bnet_Account_ConvertInfoResult((char*)account, result, &error, (char*)&errorText);
    if (error != 0) {
        self->vtbl->setErrorText(self, errorText.text);
        self->vtbl->fail(self, out, error);
        bnet_Account_DeleteAccountInfoResponse_adba0(result);
        return out;
    }

    self->callback->resultCode = resultCode;
    Struct_1413ae3c0_pending* pending = self->callback;
    ResultDeleter oldDeleter = pending->deleter;
    pending->deleter = bnet_Account_DeleteAccountInfoResponse_adba0;
    void* oldResult = pending->result;
    pending->result = result;
    if (oldDeleter)
        oldDeleter(oldResult);
    pending->hasResult = 1;

    out->operation = self->callback;
    out->operationDeleter = self->callbackDeleter;
    self->callback = nullptr;
    self->callbackDeleter = nullptr;
    if (oldDeleter)
        oldDeleter(nullptr);
    return out;
}
