// name: ExternalServiceRetrieveAccountRequest::HandleResponse  // src: GUESS (confidence: medium) (slot 3 of vtbl_141b07fb0; its log texts name ExternalServiceRetrieveAccountRequest)
// sub_1413c2940: turns the HTTP answer of the "retrieve external accounts" request into a list of (account_id, external_id)
// records, sorts it, hands it to the pending result object and moves that result into *out; reports JSON errors otherwise.
#include <cstddef>
#include <cstdint>
#include "global_names.h"  // global names

namespace {
// Struct_1413c2940_response: the HTTP answer as this function reads it; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_1413c2940_response {
    unsigned char _pad_0[0xC];
    int status;                           // 0C  // status, given to sub_1413401a0
    int code;                          // 10  // code, given to sub_1413401a0
    unsigned char _pad_14[0x1E30 - 0x14];
    unsigned long long context;  // 1E30
};
static_assert(sizeof(Struct_1413c2940_response) == 0x1E38, "Struct_1413c2940_response layout");
static_assert(offsetof(Struct_1413c2940_response, context) == 0x1E30, "unk1E30");

// Struct_1413c2940_account: one 0xA8-byte record of the account list; src: SHAPE (class not known)
struct Struct_1413c2940_account {
    unsigned char accountId[0x48];      // 00  // src: GUESS (confidence: medium) (filled from "account_id")
    unsigned char externalId[0x60];     // 48  // src: GUESS (confidence: medium) (filled from "external_id")
};
static_assert(sizeof(Struct_1413c2940_account) == 0xA8, "Struct_1413c2940_account layout");

// Struct_1413c2940_accounts: a vector of account records with room for four inline; src: SHAPE (class not known)
struct Struct_1413c2940_accounts {
    Struct_1413c2940_account* heapBegin;         // 00  heap data  src: GUESS (medium)
    Struct_1413c2940_account* heapEnd;         // 08  equal to unk00 while the inline storage is used  src: GUESS (low)
    void* heapCapacity;                             // 10  src: GUESS (low)
    size_t count;                            // 18  count  src: GUESS (medium)
    Struct_1413c2940_account inlineData[4];  // 20
};
static_assert(sizeof(Struct_1413c2940_accounts) == 0x2C0, "Struct_1413c2940_accounts layout");
static_assert(offsetof(Struct_1413c2940_accounts, inlineData) == 0x20, "inlineData");

// Struct_1413c2940_values: a small vector of JSON value pointers with 32 inline slots; src: SHAPE (class not known)
struct Struct_1413c2940_values {
    void** heapBegin;                       // 00  heap data  src: GUESS (medium)
    void** heapEnd;                       // 08  equal to unk00 while the inline storage is used  src: GUESS (low)
    void* heapCapacity;                        // 10  src: GUESS (low)
    size_t count;                       // 18  count  src: GUESS (medium)
    void* inlineData[32];               // 20
};
static_assert(sizeof(Struct_1413c2940_values) == 0x120, "Struct_1413c2940_values layout");

// Struct_1413c2940_text: a JSON text slice the lookup fills; src: SHAPE (class not known)
struct Struct_1413c2940_text {
    unsigned long long chars;           // 00  src: GUESS (low)
    unsigned long long length;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413c2940_text) == 0x10, "Struct_1413c2940_text layout");

typedef void* (*Fn_1413c2940_deleter)(void*);

// Struct_1413c2940_result: the pending result object the request owns; src: SHAPE (class not known)
struct Struct_1413c2940_result {
    unsigned char _pad_0[0x80];
    void* list;                        // 80  account list  src: GUESS (medium)
    Fn_1413c2940_deleter deleter;         // 88  its deleter  src: GUESS (low)
    unsigned long long resultCode;           // 90  result code  src: GUESS (medium)
    unsigned char _pad_98[0x4C8 - 0x98];
    unsigned char isDone;  // 4C8 done flag  src: GUESS (medium)
    unsigned char _pad_4c9[0x7];
};
static_assert(sizeof(Struct_1413c2940_result) == 0x4D0, "Struct_1413c2940_result layout");
static_assert(offsetof(Struct_1413c2940_result, isDone) == 0x4C8, "unk4C8");

// Struct_1413c2940_out: a shared pointer (object, control block); src: SHAPE (class not known)
struct Struct_1413c2940_out {
    void* result;                        // 00  src: GUESS (medium)
    void* controlBlock;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413c2940_out) == 0x10, "Struct_1413c2940_out layout");

// Struct_1413c2940_request: the request as this function uses it; src: SHAPE (class not known)
struct Struct_1413c2940_request {
    void** vtbl;  // 00
    unsigned char _pad_8[0x23028 - 0x8];
    Struct_1413c2940_result* callback;  // 23028 result object  src: GUESS (medium)
    void* callbackDeleter;                     // 23030 its control block  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413c2940_request) == 0x23038, "Struct_1413c2940_request layout");
static_assert(offsetof(Struct_1413c2940_request, callback) == 0x23028, "unk23028");

// the comparator the sort takes by value (empty); src: SHAPE
struct Struct_1413c2940_less {
};
}  // namespace

extern "C" void BethesdaNetRequest_OnErrorResponse(Struct_1413c2940_request* self, Struct_1413c2940_response* response);  // 1413c3030
extern "C" unsigned long long bnet_ResultFromCoreError(int status, int code, unsigned long long extra);  // 1413401a0
extern "C" bool bnet_HttpResponse_HasError(Struct_1413c2940_response* response);  // 1413e0e90
extern "C" void* bnet_HttpResponse_GetJson(Struct_1413c2940_response* response);  // 1413e05f0
extern "C" int ReadJsonArray_bfe30(void* document, const char* path, Struct_1413c2940_values* out);  // 1413bfe30
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0
extern "C" void bnet_FixedVector_0xA8_4_resize(Struct_1413c2940_accounts* self, size_t newSize);  // 1413c3520
extern "C" void* Delete_FixedVector_bfd80(void* p);  // 1413bfd80
extern "C" int bnet_JsonNode_ReadStringView(void* json, const char* name, Struct_1413c2940_text* text);  // 1413e71d0
extern "C" void UnescapeJsonText_bf730(Struct_1413c2940_text* text, void* out);  // 1413bf730
extern "C" void UnescapeJsonText_bf9e0(Struct_1413c2940_text* text, void* out);  // 1413bf9e0
extern "C" void std_Sort_unchecked_Account_Less(Struct_1413c2940_account* first, Struct_1413c2940_account* last, long long count,
                                                Struct_1413c2940_less less);

extern "C" unsigned int DAT_1420d5040;  // log channel
extern "C" void* (*DAT_143356368)(size_t size);  // allocator
extern "C" void (*DAT_143356370)(void* p);  // free
extern "C" const char DAT_141b080c0[];  // "accounts"
extern "C" const char DAT_141b080d0[];  // "\"accounts\" not found in response"
extern "C" const char DAT_141b08100[];  // "JSON response error in ExternalServiceRetrieveAccountRequest: \"accounts\" not found"
extern "C" const char DAT_141b08158[];  // "account_id"
extern "C" const char DAT_141b08168[];  // "\"account_id\" not found in \"accounts\""
extern "C" const char DAT_141b08190[];  // "JSON response error in ExternalServiceRetrieveAccountRequest: \"accounts.account_id\" not found"
extern "C" const char str_141b080b0[];  // "external_id"
extern "C" const char DAT_141b081f0[];  // "\"external_id\" not found in \"accounts\""
extern "C" const char DAT_141b08220[];  // "JSON response error in ExternalServiceRetrieveAccountRequest: \"accounts.external_id\" not found"

namespace {
// result code for a broken JSON answer; src: GUESS (confidence: medium) (given to the failure slot on every parse error)
const unsigned long long kParseError = 0x1000000010001ull;

typedef void* (*FailFn)(Struct_1413c2940_request*, Struct_1413c2940_out*, unsigned long long);
typedef void (*SetErrorFn)(Struct_1413c2940_request*, const char*);

__forceinline void Fail(Struct_1413c2940_request* self, Struct_1413c2940_out* out, unsigned long long code) {
    ((FailFn)self->vtbl[0x20 / 8])(self, out, code);
}

__forceinline void ReportJsonError(Struct_1413c2940_request* self, Struct_1413c2940_out* out, const char* error, const char* logText) {
    ((SetErrorFn)self->vtbl[0x30 / 8])(self, error);
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
        if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkInternal) <= 1)
            bnet_Log_BDK_Internal(1, logText);
        if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
            bnet_ReportLog_bdk_internal(1, logText);
    }
    Fail(self, out, kParseError);
}

__forceinline void FreeValues(Struct_1413c2940_values& values) {
    values.heapEnd = values.heapBegin != values.heapEnd ? values.heapBegin : values.heapEnd;
    values.count = 0;
    if (values.heapBegin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(values.heapBegin);
}

__forceinline void* ValueAt(Struct_1413c2940_values& values, size_t i) {
    if (i >= values.count)
        return values.inlineData[0];
    return values.heapBegin == values.heapEnd ? values.inlineData[i] : values.heapBegin[i];
}

__forceinline Struct_1413c2940_account* AccountAt(Struct_1413c2940_accounts* list, size_t i) {
    if (i >= list->count)
        return list->inlineData;
    return (list->heapBegin != list->heapEnd ? list->heapBegin : list->inlineData) + i;
}
}  // namespace

extern "C" Struct_1413c2940_out* sub_1413c2940(Struct_1413c2940_request* self /* src: GUESS (high) */,
                                               Struct_1413c2940_out* out /* src: GUESS (high) */,
                                               Struct_1413c2940_response* response /* src: GUESS (high) */) {
    BethesdaNetRequest_OnErrorResponse(self, response);
    unsigned long long result = bnet_ResultFromCoreError(response->status, response->code, response->context);
    if (bnet_HttpResponse_HasError(response)) {
        Fail(self, out, result);
        return out;
    }

    Struct_1413c2940_values values;
    values.heapBegin = nullptr;
    values.heapEnd = nullptr;
    values.heapCapacity = nullptr;
    values.count = 0;
    if (ReadJsonArray_bfe30(bnet_HttpResponse_GetJson(response), str_accounts, &values)) {
        ReportJsonError(self, out, str_accountsNotFoundInResponse, str_JSONResponseErrorIn_3);
        FreeValues(values);
        return out;
    }

    Struct_1413c2940_accounts* list = (Struct_1413c2940_accounts*)g_bnet_ModDetails_dtor_pItem(0x2C0);
    list->heapBegin = nullptr;
    list->heapEnd = nullptr;
    list->heapCapacity = nullptr;
    list->count = 0;
    bnet_FixedVector_0xA8_4_resize(list, values.count);

    for (size_t i = 0; i < values.count; ++i) {
        void* json = ValueAt(values, i);
        Struct_1413c2940_text accountId = {0, 0};
        int status = bnet_JsonNode_ReadStringView(json, str_accountId, &accountId);
        if (status != 0 && status != 0x22) {
            ReportJsonError(self, out, str_accountIdNotFoundInAccounts, str_JSONResponseErrorIn_4);
            Delete_FixedVector_bfd80(list);
            FreeValues(values);
            return out;
        }
        Struct_1413c2940_text externalId = {0, 0};
        if (bnet_JsonNode_ReadStringView(json, str_externalId, &externalId)) {
            ReportJsonError(self, out, str_externalIdNotFoundInAccounts, str_JSONResponseErrorIn_5);
            Delete_FixedVector_bfd80(list);
            FreeValues(values);
            return out;
        }
        UnescapeJsonText_bf730(&accountId, AccountAt(list, i)->accountId);
        UnescapeJsonText_bf9e0(&externalId, AccountAt(list, i)->externalId);
    }

    Struct_1413c2940_account* first = list->heapBegin == list->heapEnd ? list->inlineData : list->heapBegin;
    Struct_1413c2940_account* last = first + list->count;
    std_Sort_unchecked_Account_Less(first, last, last - first, Struct_1413c2940_less());

    // hand the list to the result object; the list it held before is deleted
    Struct_1413c2940_result* pending = self->callback;
    Fn_1413c2940_deleter oldDeleter = pending->deleter;
    pending->deleter = Delete_FixedVector_bfd80;
    void* oldList = pending->list;
    pending->list = list;
    if (oldDeleter)
        oldDeleter(oldList);
    pending->isDone = 1;
    self->callback->resultCode = result;

    out->result = self->callback;
    out->controlBlock = self->callbackDeleter;
    self->callback = nullptr;
    self->callbackDeleter = nullptr;
    if (oldDeleter)
        oldDeleter(nullptr);

    FreeValues(values);
    return out;
}
