// name: ListSystemRequest::HandleResponse  // src: GUESS (confidence: medium) (vtable off_141B10678 slot 129; its messages say "JSON response error in ListSystemRequest")
// sub_1414165f0: turns the HTTP answer of a system list request into a list of system models; on an HTTP error, a missing or bad
// "response" array or a model that does not convert it reports the error, otherwise it hands the finished request object to out.
#include <cstdint>
#include <cstddef>
#include "global_names.h"  // global names

namespace {

typedef void* (*DeleterFn)(void*);

// The answer as this function reads it; src: SHAPE (unk<offset>)
// field names: those of HttpResponse at the same offsets
struct Struct_1414165f0_response {
    unsigned char _pad_0[0xC];
    int status;                          // 0C  // src: GUESS (confidence: low) (core status)
    int code;                          // 10  // src: GUESS (confidence: low) (core code)
    unsigned char _pad_14[0x1E30 - 0x14];
    unsigned long long context;  // 1E30
};
static_assert(sizeof(Struct_1414165f0_response) == 0x1E38, "Struct_1414165f0_response layout");
static_assert(offsetof(Struct_1414165f0_response, context) == 0x1E30, "unk1E30");

// The pending result object the request owns; src: SHAPE (unk<offset>)
struct Struct_1414165f0_holder {
    unsigned char _pad_0[0x80];
    void* model;                        // 80  // src: GUESS (confidence: medium) (owned list of system models)
    DeleterFn modelDeleter;             // 88  // src: GUESS (confidence: medium) (frees model)
    long long resultCode;               // 90  // src: GUESS (confidence: medium) (the code made from the answer)
    unsigned char _pad_98[0x4C8 - 0x98];
    unsigned char isDone;  // 4C8 // src: GUESS (confidence: low) (set to 1 when done); name src: GUESS (low)
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_1414165f0_holder) == 0x4D0, "Struct_1414165f0_holder layout");
static_assert(offsetof(Struct_1414165f0_holder, model) == 0x80, "model");
static_assert(offsetof(Struct_1414165f0_holder, resultCode) == 0x90, "resultCode");

// The request itself; src: SHAPE (unk<offset>)
struct Struct_1414165f0_self {
    void** vtbl;  // 00
    unsigned char _pad_8[0x23028 - 0x8];
    Struct_1414165f0_holder* callback;  // 23028  // src: GUESS (confidence: medium) (given away to out on success)
};
static_assert(sizeof(Struct_1414165f0_self) == 0x23030, "Struct_1414165f0_self layout");
static_assert(offsetof(Struct_1414165f0_self, callback) == 0x23028, "holder");

// The returned owning pointer; src: SHAPE
struct Struct_1414165f0_out {
    void* object;                       // 00
    DeleterFn deleter;                  // 08
};
static_assert(sizeof(Struct_1414165f0_out) == 0x10, "Struct_1414165f0_out layout");

// The list of JSON values the "response" array gives; src: SHAPE (small vector with 32 inline slots)
struct Struct_1414165f0_jsonList {
    void** begin;                       // 00
    void** end;                         // 08
    void** capacity;                    // 10
    unsigned long long size;            // 18
    void* inlineItems[32];              // 20
};
static_assert(sizeof(Struct_1414165f0_jsonList) == 0x120, "Struct_1414165f0_jsonList layout");

// The list of converted models, 0xB0 bytes per model; src: SHAPE
struct Struct_1414165f0_models {
    char* begin;                        // 00
    char* end;                          // 08
    char* capacityEnd;                  // 10
    unsigned long long count;           // 18
    unsigned char _pad_20[0x5A0 - 0x20];
};
static_assert(sizeof(Struct_1414165f0_models) == 0x5A0, "Struct_1414165f0_models layout");

// The error text the converter fills in; src: SHAPE
struct Struct_1414165f0_errorInfo {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    char message[512];                  // 10
};
static_assert(sizeof(Struct_1414165f0_errorInfo) == 0x210, "Struct_1414165f0_errorInfo layout");

}  // namespace

extern "C" void sub_141416c60(Struct_1414165f0_self* self, Struct_1414165f0_response* response);
extern "C" long long bnet_ResultFromCoreError(int status, int code, unsigned long long extra);  // 1413401a0
extern "C" bool bnet_HttpResponse_HasError(Struct_1414165f0_response* response);  // 1413e0e90
extern "C" char* bnet_HttpResponse_GetJson(Struct_1414165f0_response* response);  // 1413e05f0
extern "C" int ReadJsonArray_bfe30(char* document, const char* path, Struct_1414165f0_jsonList* out);  // 1413bfe30
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0
extern "C" unsigned long long std_vector_bnet_TransferEntry_reserve(Struct_1414165f0_models* models, unsigned long long count);  // 1414171f0
extern "C" void bnet_FixedVector_bnet_TransferEntry_8_resize(Struct_1414165f0_models* models, unsigned long long count);  // 141417250
extern "C" char* BSTSmallArray_GetBack_17130(Struct_1414165f0_models* models);  // 141417130
extern "C" void ConvertSystemModel(void* json, char* model, long long* error, Struct_1414165f0_errorInfo* errorInfo);  // 14145b0a0
extern "C" void* bnet_Notifications_DeleteListSystemResponse_15940(void* p);  // 141415940
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" unsigned int DAT_1420d5040;  // log channel
extern "C" void* (*DAT_143356368)(unsigned long long size);  // allocator
extern "C" void (*DAT_143356370)(void* p);  // free

namespace {

const long long kResultResponseMissing = 0x1000000010001LL;  // src: GUESS (confidence: medium)
const long long kResultResponseInvalid = 0x1000000010002LL;  // src: GUESS (confidence: medium)

typedef void (*SetResultFn)(Struct_1414165f0_self*, Struct_1414165f0_out*, long long);
typedef void (*SetErrorTextFn)(Struct_1414165f0_self*, const char*);

__forceinline void SetResult(Struct_1414165f0_self* self, Struct_1414165f0_out* out, long long code) {
    ((SetResultFn)self->vtbl[0x20 / 8])(self, out, code);
}

__forceinline void SetErrorText(Struct_1414165f0_self* self, const char* text) {
    ((SetErrorTextFn)self->vtbl[0x30 / 8])(self, text);
}

__forceinline void LogError(const char* text) {
    if (bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1))
        return;
    if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkInternal) <= 1)
        bnet_Log_BDK_Internal(1, text);
    if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
        bnet_ReportLog_bdk_internal(1, text);
}

__forceinline void ReleaseList(Struct_1414165f0_jsonList& list) {
    list.end = list.begin != list.end ? list.begin : list.end;
    list.size = 0;
    if (list.begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(list.begin);
}

__forceinline void FailResponse(Struct_1414165f0_self* self, Struct_1414165f0_out* out, Struct_1414165f0_jsonList& list,
                                const char* text, const char* logText, long long code) {
    SetErrorText(self, text);
    LogError(logText);
    SetResult(self, out, code);
    ReleaseList(list);
}

}  // namespace

extern "C" Struct_1414165f0_out* sub_1414165f0(Struct_1414165f0_self* self /* src: GUESS (high) */,
                                               Struct_1414165f0_out* out /* src: GUESS (high) */,
                                               Struct_1414165f0_response* response /* src: GUESS (high) */) {
    // retail keeps out in the slot the converter later writes its error into
    long long error = (long long)out;
    sub_141416c60(self, response);
    long long resultCode = bnet_ResultFromCoreError(response->status, response->code, response->context);
    if (bnet_HttpResponse_HasError(response)) {
        SetResult(self, out, resultCode);
        return out;
    }

    Struct_1414165f0_jsonList list;
    list.begin = nullptr;
    list.end = nullptr;
    list.capacity = nullptr;
    list.size = 0;
    int status = ReadJsonArray_bfe30(bnet_HttpResponse_GetJson(response), "response", &list);
    if (status == 0x21) {
        FailResponse(self, out, list, "\"response\" not found in Json",
                     "JSON response error in ListSystemRequest: \"response\" not found", kResultResponseMissing);
        return out;
    }
    if (status != 0) {
        FailResponse(self, out, list, "\"response\" was invalid in Json",
                     "JSON response error in ListSystemRequest: \"response\" was invalid in Json", kResultResponseInvalid);
        return out;
    }

    Struct_1414165f0_models* models = (Struct_1414165f0_models*)g_bnet_ModDetails_dtor_pItem(0x5A0);
    models->begin = nullptr;
    models->end = nullptr;
    models->capacityEnd = nullptr;
    models->count = 0;
    unsigned long long capacity =
        models->begin == models->end ? 8 : (unsigned long long)((models->capacityEnd - models->begin) / 0xB0);
    if (list.size > capacity)
        std_vector_bnet_TransferEntry_reserve(models, list.size);

    Struct_1414165f0_errorInfo errorInfo;
    errorInfo.unk08 = 0;
    errorInfo.message[0] = 0;
    void** item = list.begin != list.end ? list.begin : list.inlineItems;
    void** last = item + list.size;
    for (; item != last; ++item) {
        void* json = *item;
        bnet_FixedVector_bnet_TransferEntry_8_resize(models, models->count + 1);
        char* model = BSTSmallArray_GetBack_17130(models);
        ConvertSystemModel(json, model, &error, &errorInfo);
        if (error) {
            SetErrorText(self, errorInfo.message);
            SetResult(self, out, error);
            bnet_Notifications_DeleteListSystemResponse_15940(models);
            ReleaseList(list);
            return out;
        }
    }

    self->callback->resultCode = resultCode;
    Struct_1414165f0_holder* holder = self->callback;
    DeleterFn oldDeleter = holder->modelDeleter;
    holder->modelDeleter = bnet_Notifications_DeleteListSystemResponse_15940;
    void* oldModel = holder->model;
    holder->model = models;
    if (oldDeleter)
        oldDeleter(oldModel);
    holder->isDone = 1;
    Struct_1414165f0_holder* finished = self->callback;
    self->callback = nullptr;
    out->object = finished;
    out->deleter = bnet_DeleteObject_09e30;
    if (oldDeleter)
        oldDeleter(nullptr);
    ReleaseList(list);
    return out;
}
