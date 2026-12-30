// name: GetCuratedListRequest::OnResponse  // src: GUESS (confidence: medium) (slot 275 of vtbl_141af36c0; its log text names GetCuratedListRequest and it parses the "platform.response" JSON)
// sub_14135a400: turns the HTTP answer of a curated-list request into a list object: on an HTTP or JSON error it reports
// the error through the request's own fail slot; otherwise it converts the JSON, builds a sorted (kind, id) index of the
// three item lists, hands the list to the pending task and returns that task together with its completion callback.
#include <cstddef>
#include <cstring>
#include "global_names.h"  // global names

namespace {

// Struct_14135a400_text: a small buffer member of the list (begin, end, two more words, first inline char); src: SHAPE
struct Struct_14135a400_text {
    char* begin;                        // 00
    char* end;                          // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    char unk20;                         // 20
};
static_assert(sizeof(Struct_14135a400_text) == 0x28, "Struct_14135a400_text layout");

// items of the three lists; only the id at their end is used here; src: SHAPE
struct Struct_14135a400_item1 {
    unsigned char _pad_0[0xAB50];
    unsigned long long id;  // AB50  // src: GUESS (confidence: medium) (copied into the index with kind 1)
};
static_assert(sizeof(Struct_14135a400_item1) == 0xAB58, "Struct_14135a400_item1 layout");

struct Struct_14135a400_item3 {
    unsigned char _pad_0[0x2B38];
    unsigned long long id;  // 2B38  // src: GUESS (confidence: medium) (copied into the index with kind 3)
};
static_assert(sizeof(Struct_14135a400_item3) == 0x2B40, "Struct_14135a400_item3 layout");

struct Struct_14135a400_item2 {
    unsigned char _pad_0[0xAC70];
    unsigned long long id;  // AC70  // src: GUESS (confidence: medium) (copied into the index with kind 2)
};
static_assert(sizeof(Struct_14135a400_item2) == 0xAC78, "Struct_14135a400_item2 layout");

// one entry of the sorted index; src: SHAPE
struct Struct_14135a400_entry {
    unsigned long long kind;            // 00  // src: GUESS (confidence: medium) (1, 3 or 2 by source list)
    unsigned long long id;              // 08  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_14135a400_entry) == 0x10, "Struct_14135a400_entry layout");

// begin / end / capacity triple (std::vector shape); src: SHAPE
template <class T>
struct Struct_14135a400_vector {
    T* begin;                           // 00
    T* end;                             // 08
    T* capacity;                        // 10
};

// the converted curated list, 0xCF8 bytes; src: SHAPE
struct Struct_14135a400_list {
    Struct_14135a400_text unk0;  // 000
    unsigned char _pad_28[0x38];
    Struct_14135a400_text unk60;  // 060
    unsigned char _pad_88[0xF8];
    Struct_14135a400_text unk180;  // 180
    unsigned char _pad_1a8[0x100];
    unsigned long long unk2A8;          // 2A8
    char unk2B0;                        // 2B0
    unsigned char _pad_2b1[0xFF];
    Struct_14135a400_text unk3B0;  // 3B0
    unsigned char _pad_3d8[0x38];
    Struct_14135a400_text unk410;  // 410
    unsigned char _pad_438[0x7F8];
    unsigned long long unkC30;          // C30
    unsigned long long unkC38;          // C38
    unsigned long long unkC40;          // C40
    unsigned long long unkC48;          // C48
    unsigned char _pad_c50[0x48];
    Struct_14135a400_vector<Struct_14135a400_item1> items1;  // C98  // src: GUESS (confidence: medium)
    Struct_14135a400_vector<Struct_14135a400_item3> items3;  // CB0  // src: GUESS (confidence: medium)
    Struct_14135a400_vector<Struct_14135a400_item2> items2;  // CC8  // src: GUESS (confidence: medium)
    Struct_14135a400_vector<Struct_14135a400_entry> index;   // CE0  // src: GUESS (confidence: medium) (all ids, sorted)
};
static_assert(sizeof(Struct_14135a400_list) == 0xCF8, "Struct_14135a400_list layout");
static_assert(offsetof(Struct_14135a400_list, unk60) == 0x60, "unk60");
static_assert(offsetof(Struct_14135a400_list, unk180) == 0x180, "unk180");
static_assert(offsetof(Struct_14135a400_list, unk2A8) == 0x2A8, "unk2A8");
static_assert(offsetof(Struct_14135a400_list, unk3B0) == 0x3B0, "unk3B0");
static_assert(offsetof(Struct_14135a400_list, unk410) == 0x410, "unk410");
static_assert(offsetof(Struct_14135a400_list, unkC30) == 0xC30, "unkC30");
static_assert(offsetof(Struct_14135a400_list, items1) == 0xC98, "items1");
static_assert(offsetof(Struct_14135a400_list, index) == 0xCE0, "index");

typedef void* (*Struct_14135a400_deleter)(void*);

// the pending task the request hands out; src: SHAPE
struct Struct_14135a400_task {
    unsigned char _pad_0[0x80];
    void* data;                         // 80  // src: GUESS (confidence: medium) (result object, owned)
    Struct_14135a400_deleter deleter;   // 88  // src: GUESS (confidence: medium) (frees data)
    unsigned long long error;           // 90  src: GUESS (medium)
    unsigned char _pad_98[0x430];
    unsigned char hasResponse;  // 4C8  // src: GUESS (confidence: low) (done flag); name src: GUESS (medium)
    unsigned char _pad_4c9[0x7];
};
static_assert(sizeof(Struct_14135a400_task) == 0x4D0, "Struct_14135a400_task layout");
static_assert(offsetof(Struct_14135a400_task, hasResponse) == 0x4C8, "unk4C8");

// what the request returns: task and its completion callback; src: SHAPE
struct Struct_14135a400_result {
    Struct_14135a400_task* task;        // 00
    void* callback;                     // 08
};
static_assert(sizeof(Struct_14135a400_result) == 0x10, "Struct_14135a400_result layout");

// the request object; src: SHAPE
struct Struct_14135a400_request {
    void** vtbl;  // 00
    unsigned char _pad_8[0x23020];
    Struct_14135a400_task* callback;  // 23028  // src: GUESS (confidence: medium)
};
static_assert(offsetof(Struct_14135a400_request, callback) == 0x23028, "pending");

// the HTTP answer; src: SHAPE
// field names: those of HttpResponse at the same offsets
struct Struct_14135a400_response {
    unsigned char _pad_0[0xC];
    int status;                           // 0C
    int code;                          // 10
    unsigned char _pad_14[0x1E1C];
    void* context;  // 1E30
};
static_assert(offsetof(Struct_14135a400_response, context) == 0x1E30, "unk1E30");

// error info filled by the converter; src: SHAPE
struct Struct_14135a400_convertError {
    unsigned long long unk0;            // 00
    unsigned long long unk8;            // 08
    char message[512];                  // 10
};
static_assert(sizeof(Struct_14135a400_convertError) == 0x210, "Struct_14135a400_convertError layout");

// the (empty) comparison object passed by value to the sort; src: SHAPE
struct Struct_14135a400_entryLess {};

}  // namespace

extern "C" long long bnet_Mods_GetCuratedListRequest_StoreErrorMessage(void* self, void* response);  // 14135abf0
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" bool bnet_HttpResponse_HasError(void* response);  // 1413e0e90
extern "C" char* bnet_HttpResponse_GetJson(void* response);  // 1413e05f0
extern "C" int FindJsonMemberDefault(const void* json, const char* name, const void** value);  // 1413e6bd0
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0
extern "C" char ConvertGetCuratedListResponse(const void* json, void* out, long long* error, void* request);  // 1413ffb50
extern "C" void* bnet_Mods_DeleteGetCuratedListResponse_58cc0(void* list);  // 141358cc0
extern "C" void std_vector_0x10_resize(void* vec, size_t newSize);  // 141359360
extern "C" void std_Sort_unchecked_bnet_CuratedItem(Struct_14135a400_entry* first, Struct_14135a400_entry* last, long long count,
                                                    Struct_14135a400_entryLess pred);
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void* (*DAT_143356368)(size_t size);  // allocator
extern "C" unsigned int DAT_1420d5040;  // log channel
extern "C" const char DAT_141af2d60[];  // "platform.response"
extern "C" const char DAT_141af2d78[];  // "\"platform.response\" not found in Json"
extern "C" const char DAT_141af52a0[];  // "JSON response error in GetCuratedListRequest: \"platform.response\" not found"

namespace {

typedef Struct_14135a400_result* (*FailFn)(Struct_14135a400_request*, Struct_14135a400_result*, long long);
typedef void (*SetMessageFn)(Struct_14135a400_request*, const char*);

__forceinline Struct_14135a400_result* Fail(Struct_14135a400_request* self, Struct_14135a400_result* out, long long code) {
    return ((FailFn)self->vtbl[0x20 / 8])(self, out, code);
}

__forceinline void SetMessage(Struct_14135a400_request* self, const char* text) {
    ((SetMessageFn)self->vtbl[0x30 / 8])(self, text);
}

__forceinline void InitText(Struct_14135a400_text* text) {
    text->begin = nullptr;
    text->end = nullptr;
    text->unk10 = 0;
    text->unk18 = 0;
    text->unk20 = 0;
    text->end = text->begin;
}

}  // namespace

extern "C" Struct_14135a400_result* sub_14135a400(Struct_14135a400_request* self /* src: GUESS (high) */,
                                                  Struct_14135a400_result* out /* src: GUESS (high) */,
                                                  Struct_14135a400_response* response /* src: GUESS (high) */) {
    const void* platformResponse = out;  // retail seeds the out slot with this value
    bnet_Mods_GetCuratedListRequest_StoreErrorMessage(self, response);
    long long httpError = bnet_Mods_MapError(response->status, response->code, response->context);
    if (bnet_HttpResponse_HasError(response)) {
        Fail(self, out, httpError);
        return out;
    }

    char* json = bnet_HttpResponse_GetJson(response);
    if (FindJsonMemberDefault(json, str_platformResponse, &platformResponse) != 0) {
        SetMessage(self, str_platformResponseNotFoundInJson);
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkInternal) <= 1)
                bnet_Log_BDK_Internal(1, str_JSONResponseErrorInGetCuratedListRequest);
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                bnet_ReportLog_bdk_internal(1, str_JSONResponseErrorInGetCuratedListRequest);
        }
        Fail(self, out, 0x1000000010001LL);
        return out;
    }

    Struct_14135a400_list* list = (Struct_14135a400_list*)g_bnet_ModDetails_dtor_pItem(0xCF8);
    memset((char*)list + 0x21, 0, 0xCD7);
    InitText(&list->unk0);
    InitText(&list->unk60);
    InitText(&list->unk180);
    list->unk2A8 = 0;
    list->unk2B0 = 0;
    InitText(&list->unk3B0);
    InitText(&list->unk410);
    list->unkC30 = 0;
    list->unkC38 = 0;
    list->unkC40 = 0;
    list->unkC48 = 0;
    list->items1.begin = nullptr;
    list->items1.end = nullptr;
    list->items1.capacity = nullptr;
    list->items3.begin = nullptr;
    list->items3.end = nullptr;
    list->items3.capacity = nullptr;
    list->items2.begin = nullptr;
    list->items2.end = nullptr;
    list->items2.capacity = nullptr;
    list->index.begin = nullptr;
    list->index.end = nullptr;
    list->index.capacity = nullptr;

    long long convertError;
    Struct_14135a400_convertError errorInfo;
    errorInfo.unk8 = 0;
    errorInfo.message[0] = 0;
    ConvertGetCuratedListResponse(platformResponse, list, &convertError, &errorInfo);
    if (convertError != 0) {
        SetMessage(self, errorInfo.message);
        Fail(self, out, convertError);
        bnet_Mods_DeleteGetCuratedListResponse_58cc0(list);
        return out;
    }

    // Index every item of the three lists by (kind, id) and sort it.
    size_t count1 = list->items1.end - list->items1.begin;
    size_t count3 = list->items3.end - list->items3.begin;
    size_t count2 = list->items2.end - list->items2.begin;
    std_vector_0x10_resize(&list->index, count2 + count3 + count1);
    size_t at = 0;
    for (size_t i = 0; i != count1; ++i, ++at) {
        list->index.begin[at].kind = 1;
        list->index.begin[at].id = list->items1.begin[i].id;
    }
    for (size_t i = 0; i != count3; ++i, ++at) {
        list->index.begin[at].kind = 3;
        list->index.begin[at].id = list->items3.begin[i].id;
    }
    for (size_t i = 0; i != count2; ++i, ++at) {
        list->index.begin[at].kind = 2;
        list->index.begin[at].id = list->items2.begin[i].id;
    }
    Struct_14135a400_entryLess less;
    std_Sort_unchecked_bnet_CuratedItem(list->index.begin, list->index.end, list->index.end - list->index.begin, less);

    // Swap the list into the pending task's owned result, free what was there, and hand the task out.
    Struct_14135a400_task* task = self->callback;
    Struct_14135a400_deleter oldDeleter = task->deleter;
    task->deleter = &bnet_Mods_DeleteGetCuratedListResponse_58cc0;
    void* oldData = task->data;
    task->data = list;
    if (oldDeleter)
        oldDeleter(oldData);
    task->hasResponse = 1;
    self->callback->error = 0;
    Struct_14135a400_task* finished = self->callback;
    self->callback = nullptr;
    out->task = finished;
    out->callback = (void*)&bnet_DeleteObject_09e30;
    if (oldDeleter)
        oldDeleter(nullptr);
    return out;
}
