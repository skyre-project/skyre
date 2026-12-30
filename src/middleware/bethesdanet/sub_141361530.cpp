// name: ListCollectionDownloadsRequest::HandleResponse  // src: GUESS (confidence: medium) (slot 71 of vtbl_141af6200; its log text names ListCollectionDownloadsRequest)
// sub_141361530: turns the HTTP answer of a "list collection downloads" request into a result: on an error answer or a bad
// JSON it reports the error through the request, otherwise it parses the download list and hands the finished result out.
#include <cstdint>
#include <cstddef>
#include "global_names.h"  // global names

namespace {
typedef void* (*DeleteFn)(void*);

// Struct_141361530_holder: the pending result the request owns at +0x23028; src: SHAPE (unk<offset>)
struct Struct_141361530_holder {
    unsigned char _pad_0[0x80];
    void* list;                        // 80  the parsed list  // src: GUESS (confidence: medium); name src: GUESS (medium)
    DeleteFn listDeleter;                     // 88  deleter of unk80  // src: GUESS (confidence: medium); name src: GUESS (medium)
    long long status;                    // 90  status  src: GUESS (medium)
    unsigned char _pad_98[0x4C8 - 0x98];
    unsigned char isDone;  // 4C8 done flag  // src: GUESS (confidence: low); name src: GUESS (medium)
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_141361530_holder) == 0x4D0, "Struct_141361530_holder layout");
static_assert(offsetof(Struct_141361530_holder, list) == 0x80, "unk80");
static_assert(offsetof(Struct_141361530_holder, listDeleter) == 0x88, "unk88");
static_assert(offsetof(Struct_141361530_holder, status) == 0x90, "unk90");
static_assert(offsetof(Struct_141361530_holder, isDone) == 0x4C8, "unk4C8");

// Struct_141361530_self: the request object; src: SHAPE (unk<offset>)
struct Struct_141361530_self {
    void** vtbl;  // 00
    unsigned char _pad_8[0x23028 - 0x8];
    Struct_141361530_holder* callback;  // 23028  src: GUESS (medium)
    unsigned char _pad_23030[0x10];
    char* textBegin;  // 23040 text begin  // src: GUESS (confidence: low); name src: GUESS (medium)
    unsigned char _pad_23048[0x8];
    char* textEnd;  // 23050 text end  // src: GUESS (confidence: low); name src: GUESS (medium)
    unsigned char _pad_23058[0x8];
    char textInline[8];  // 23060 fallback text  src: GUESS (medium)
};
static_assert(sizeof(Struct_141361530_self) == 0x23068, "Struct_141361530_self layout");
static_assert(offsetof(Struct_141361530_self, callback) == 0x23028, "unk23028");
static_assert(offsetof(Struct_141361530_self, textBegin) == 0x23040, "unk23040");
static_assert(offsetof(Struct_141361530_self, textEnd) == 0x23050, "unk23050");
static_assert(offsetof(Struct_141361530_self, textInline) == 0x23060, "unk23060");

// Struct_141361530_response: the HTTP answer; src: SHAPE (unk<offset>)
struct Struct_141361530_response {
    unsigned char _pad_0[0xC];
    int unkC;                           // 0C
    int errorCode;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x1E30 - 0x14];
    void* errorContext;  // 1E30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141361530_response) == 0x1E38, "Struct_141361530_response layout");
static_assert(offsetof(Struct_141361530_response, errorContext) == 0x1E30, "unk1E30");

// Struct_141361530_list: the 0x88-byte download list; src: SHAPE (unk<offset>)
struct Struct_141361530_list {
    unsigned char _pad_0[0x48];  // built by sub_141360a70
    void* unk48;
    void* unk50;
    void* unk58;
    void* unk60;
    void* unk68;
    void* unk70;
    void* unk78;
    void* unk80;
};
static_assert(sizeof(Struct_141361530_list) == 0x88, "Struct_141361530_list layout");

// Struct_141361530_error: error details the converter fills; src: SHAPE (unk<offset>)
struct Struct_141361530_error {
    unsigned char _pad_0[0x8];
    long long unk8;                     // 08
    char message[0x200];                // 10  // src: GUESS (confidence: medium) (passed to the error-text slot)
};
static_assert(sizeof(Struct_141361530_error) == 0x210, "Struct_141361530_error layout");

// Struct_141361530_out: the returned result handle; src: SHAPE
struct Struct_141361530_out {
    Struct_141361530_holder* unk0;      // 00
    void* unk8;                         // 08 its release function
};
static_assert(sizeof(Struct_141361530_out) == 0x10, "Struct_141361530_out layout");

typedef void (*SetResultFn)(Struct_141361530_self*, Struct_141361530_out*, long long);
typedef void (*SetErrorTextFn)(Struct_141361530_self*, const char*);

__forceinline void SetResult(Struct_141361530_self* self, Struct_141361530_out* out, long long status) {
    ((SetResultFn)self->vtbl[0x20 / 8])(self, out, status);
}
__forceinline void SetErrorText(Struct_141361530_self* self, const char* text) {
    ((SetErrorTextFn)self->vtbl[0x30 / 8])(self, text);
}
}  // namespace

extern "C" long long JSONParser_HandleStringToken(Struct_141361530_self* self, Struct_141361530_response* response);  // 141361900
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" bool bnet_HttpResponse_HasError(Struct_141361530_response* self);  // 1413e0e90
extern "C" char* bnet_HttpResponse_GetJson(Struct_141361530_response* self);  // 1413e05f0
extern "C" int FindJsonMemberDefault(const void* json, const char* name, const void** value);  // 1413e6bd0
extern "C" void ConvertListCollectionDownloadsResponse(const void* json, Struct_141361530_list* list, long long* error, Struct_141361530_error* request);  // 141400550
extern "C" void FixedString_ctor_60a70(void* self, void* arg);  // 141360a70
extern "C" void* bnet_Mods_DeleteDownloadsResponse(void* list);  // 141360840
extern "C" void bnet_DeleteObject_09e30();  // 141309e30
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0

extern "C" void* (*DAT_143356368)(unsigned long long size);  // allocator
extern "C" unsigned int DAT_1420d5040;  // log channel

extern "C" Struct_141361530_out* sub_141361530(Struct_141361530_self* self /* src: GUESS (high) */,
                                               Struct_141361530_out* out /* src: GUESS (high) */,
                                               Struct_141361530_response* response /* src: GUESS (high) */) {
    JSONParser_HandleStringToken(self, response);
    long long status = bnet_Mods_MapError(response->unkC, response->errorCode, response->errorContext);
    if (bnet_HttpResponse_HasError(response)) {
        SetResult(self, out, status);
        return out;
    }

    char* text = self->textBegin;
    if (self->textEnd == text)
        text = self->textInline;
    Struct_141361530_list* list = (Struct_141361530_list*)g_bnet_ModDetails_dtor_pItem(0x88);
    FixedString_ctor_60a70(list, text);
    list->unk48 = nullptr;
    list->unk50 = nullptr;
    list->unk58 = nullptr;
    list->unk60 = nullptr;
    list->unk68 = nullptr;
    list->unk70 = nullptr;
    list->unk78 = nullptr;
    list->unk80 = nullptr;

    long long error = 0;
    Struct_141361530_error request;
    request.unk8 = 0;
    request.message[0] = 0;
    const void* platformResponse = out;  // retail seeds this slot with the out pointer
    if (FindJsonMemberDefault(bnet_HttpResponse_GetJson(response), "platform.response", &platformResponse) != 0) {
        SetErrorText(self, "\"platform.response\" not found in Json");
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkInternal) <= 1)
                bnet_Log_BDK_Internal(1, "JSON response error in ListCollectionDownloadsRequest: \"platform.response\" not found");
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                bnet_ReportLog_bdk_internal(1, "JSON response error in ListCollectionDownloadsRequest: \"platform.response\" not found");
        }
        SetResult(self, out, 0x1000000010001LL);
        bnet_Mods_DeleteDownloadsResponse(list);
        return out;
    }

    ConvertListCollectionDownloadsResponse(platformResponse, list, &error, &request);
    if (error) {
        SetErrorText(self, request.message);
        SetResult(self, out, error);
        bnet_Mods_DeleteDownloadsResponse(list);
        return out;
    }

    // Hand the list to the pending result, deleting what it held before.
    Struct_141361530_holder* holder = self->callback;
    DeleteFn oldDelete = holder->listDeleter;
    holder->listDeleter = bnet_Mods_DeleteDownloadsResponse;
    void* oldList = holder->list;
    holder->list = list;
    if (oldDelete)
        oldDelete(oldList);
    holder->isDone = 1;
    self->callback->status = status;
    out->unk0 = self->callback;
    self->callback = nullptr;
    out->unk8 = (void*)&bnet_DeleteObject_09e30;
    if (oldDelete)
        oldDelete(nullptr);
    return out;
}
