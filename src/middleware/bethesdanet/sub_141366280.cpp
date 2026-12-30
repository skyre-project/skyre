// name: bnet::UpdateContentRequest::ProcessResponse  // src: GUESS (confidence: medium) (vtbl_141af6b60 slot 173; its log text names UpdateContentRequest; reads "platform.response" from the HTTP answer)
// sub_141366280: handles the HTTP answer of an update-content request: on an error answer it reports the status; otherwise it
// parses "platform.response" into a new Content object and hands it, with the status, to the waiting result holder.
#include <cstdint>
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// Struct_141366280_request: the request object; src: SHAPE (unk<offset>)
struct Struct_141366280_request {
    void** vtbl;  // 00
    unsigned char _pad_8[0x23020];
    struct Struct_141366280_holder* callback;  // 23028  // result holder handed out to the caller  src: GUESS (medium)
};
static_assert(offsetof(Struct_141366280_request, callback) == 0x23028, "request layout");
static_assert(sizeof(Struct_141366280_request) == 0x23030, "request layout");

// Struct_141366280_holder: what the request hands to the caller; src: SHAPE (unk<offset>)
struct Struct_141366280_holder {
    unsigned char _pad_0[0x80];
    void* unk80;                        // 80  content
    void (*unk88)(void* content);       // 88  deleter of the content
    long long status;                    // 90  status  src: GUESS (medium)
    unsigned char _pad_98[0x430];
    unsigned char isDone;  // 4C8 done flag  src: GUESS (medium)
    unsigned char _pad_4c9[0x7];
};
static_assert(offsetof(Struct_141366280_holder, unk80) == 0x80, "holder layout");
static_assert(offsetof(Struct_141366280_holder, unk88) == 0x88, "holder layout");
static_assert(offsetof(Struct_141366280_holder, status) == 0x90, "holder layout");
static_assert(offsetof(Struct_141366280_holder, isDone) == 0x4C8, "holder layout");
static_assert(sizeof(Struct_141366280_holder) == 0x4D0, "holder layout");

// Struct_141366280_response: the HTTP answer; src: SHAPE (unk<offset>)
// field names: those of HttpResponse at the same offsets
struct Struct_141366280_response {
    unsigned char _pad_0[0xC];
    int status;                           // 0C  status
    int code;                          // 10  code
    unsigned char _pad_14[0x1E1C];
    void* context;  // 1E30
};
static_assert(offsetof(Struct_141366280_response, status) == 0xC, "response layout");
static_assert(offsetof(Struct_141366280_response, code) == 0x10, "response layout");
static_assert(offsetof(Struct_141366280_response, context) == 0x1E30, "response layout");
static_assert(sizeof(Struct_141366280_response) == 0x1E38, "response layout");

// Struct_141366280_content: the parsed content object (0xAB58 bytes); src: SHAPE (unk<offset>)
struct Struct_141366280_content {
    unsigned char unk0[0x5750];         // 0000 details, built by sub_14134f4e0
    unsigned char mediaInfo[0x5A8];       // 5750 second part, built by sub_14134ddb0  src: GUESS (medium)
    void* unk5cf8;                      // 5CF8
    void* unk5d00;                      // 5D00
    void* unk5d08;                      // 5D08
    void* unk5d10;                      // 5D10
    unsigned char _pad_5d18[0x43E0];
    void* unka0f8;                      // A0F8
    void* unka100;                      // A100
    void* unka108;                      // A108
    void* unka110;                      // A110
    unsigned char _pad_a118[0x900];
    unsigned char lists[0xC * 0x18];  // AA18 twelve lists  src: GUESS (medium)
    void* unkab38;                      // AB38
    void* unkab40;                      // AB40
    void* unkab48;                      // AB48
    void* unkab50;                      // AB50
};
static_assert(offsetof(Struct_141366280_content, mediaInfo) == 0x5750, "content layout");
static_assert(offsetof(Struct_141366280_content, unk5cf8) == 0x5CF8, "content layout");
static_assert(offsetof(Struct_141366280_content, unka0f8) == 0xA0F8, "content layout");
static_assert(offsetof(Struct_141366280_content, lists) == 0xAA18, "content layout");
static_assert(offsetof(Struct_141366280_content, unkab38) == 0xAB38, "content layout");
static_assert(sizeof(Struct_141366280_content) == 0xAB58, "content layout");

// Struct_141366280_error: the parse error the JSON reader fills; src: SHAPE (unk<offset>)
struct Struct_141366280_error {
    unsigned char unk0[0x8];            // 00
    long long unk8;                     // 08
    char message[0x200];                // 10  // src: GUESS (confidence: medium) (passed to the request's error text setter)
};
static_assert(sizeof(Struct_141366280_error) == 0x210, "error layout");

// Struct_141366280_result: the handle returned by value; src: SHAPE (pointer plus its deleter)
struct Struct_141366280_result {
    Struct_141366280_holder* unk0;      // 00
    void (*unk8)(void*);                // 08
};
static_assert(sizeof(Struct_141366280_result) == 0x10, "result layout");
}

extern "C" void* bnet_Mods_ContentRequest_StoreErrorMessage(void* self, void* response);  // 141350950
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" bool bnet_HttpResponse_HasError(void* response);  // 1413e0e90
extern "C" void* crt_memset(void* dst, int value, unsigned long long size);  // 1415a97f8: memset
extern "C" void bnet_Mods_ContentBase_ctor(void* details);  // 14134f4e0
extern "C" void bnet_Mods_MediaInfo_ctor(void* p);  // 14134ddb0
extern "C" void std_vector_ctor_4f4c0(void* list);  // 14134f4c0
extern "C" void std_vector_dtor_6e7a0(void* list);  // 14126e7a0
extern "C" void EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*ctor)(void*), void (*dtor)(void*));  // 1415a7fc4
extern "C" char* bnet_HttpResponse_GetJson(void* response);  // 1413e05f0
extern "C" int FindJsonMemberDefault(const void* json, const char* name, const void** value);  // 1413e6bd0
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0
extern "C" void bnet_Mods_DeleteContentResponse(void* content);  // 14134f2d0
extern "C" void sub_1414015c0(const void* json, void* content, long long* errorCode, void* error);
extern "C" void bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void* (*DAT_143356368)(unsigned long long size);  // allocator
extern "C" unsigned int DAT_1420d5040;  // log channel

namespace {
typedef void* (*FinishFn)(Struct_141366280_request*, Struct_141366280_result*, long long);
typedef void (*SetErrorTextFn)(Struct_141366280_request*, const char*);

__forceinline void Finish(Struct_141366280_request* self, Struct_141366280_result* out, long long status) {
    ((FinishFn)self->vtbl[0x20 / 8])(self, out, status);
}
__forceinline void SetErrorText(Struct_141366280_request* self, const char* text) {
    ((SetErrorTextFn)self->vtbl[0x30 / 8])(self, text);
}
}

extern "C" Struct_141366280_result* sub_141366280(Struct_141366280_request* self /* src: GUESS (high) */,
                                                  Struct_141366280_result* out /* src: GUESS (high) */,
                                                  Struct_141366280_response* response /* src: GUESS (high) */) {
    const void* platformResponse = out;
    bnet_Mods_ContentRequest_StoreErrorMessage(self, response);
    long long status = bnet_Mods_MapError(response->status, response->code, response->context);
    if (bnet_HttpResponse_HasError(response)) {
        Finish(self, out, status);
        return out;
    }

    Struct_141366280_content* content = (Struct_141366280_content*)g_bnet_ModDetails_dtor_pItem(sizeof(Struct_141366280_content));
    crt_memset(content, 0, sizeof(Struct_141366280_content));
    bnet_Mods_ContentBase_ctor(content);
    crt_memset(content->mediaInfo, 0, sizeof(content->mediaInfo));
    bnet_Mods_MediaInfo_ctor(content->mediaInfo);
    content->unk5cf8 = nullptr;
    content->unk5d00 = nullptr;
    content->unk5d08 = nullptr;
    content->unk5d10 = nullptr;
    content->unka0f8 = nullptr;
    content->unka100 = nullptr;
    content->unka108 = nullptr;
    content->unka110 = nullptr;
    EHVectorConstructorIterator(content->lists, 0x18, 0xC, std_vector_ctor_4f4c0, std_vector_dtor_6e7a0);
    content->unkab38 = nullptr;
    content->unkab40 = nullptr;
    content->unkab48 = nullptr;
    content->unkab50 = nullptr;

    long long errorCode = 0;
    Struct_141366280_error error;
    error.unk8 = 0;
    error.message[0] = 0;

    if (FindJsonMemberDefault(bnet_HttpResponse_GetJson(response), "platform.response", &platformResponse)) {
        SetErrorText(self, "\"platform.response\" not found in Json");
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkInternal) <= 1)
                bnet_Log_BDK_Internal(1, "JSON response error in UpdateContentRequest: \"platform.response\" not found");
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                bnet_ReportLog_bdk_internal(1, "JSON response error in UpdateContentRequest: \"platform.response\" not found");
        }
        Finish(self, out, 0x1000000010001LL);
        bnet_Mods_DeleteContentResponse(content);
        return out;
    }

    sub_1414015c0(platformResponse, content, &errorCode, &error);
    if (errorCode) {
        SetErrorText(self, error.message);
        Finish(self, out, errorCode);
        bnet_Mods_DeleteContentResponse(content);
        return out;
    }

    // Swap the new content into the holder; the old one is deleted with its own deleter.
    Struct_141366280_holder* holder = self->callback;
    void (*oldDeleter)(void*) = holder->unk88;
    holder->unk88 = bnet_Mods_DeleteContentResponse;
    void* oldContent = holder->unk80;
    holder->unk80 = content;
    if (oldDeleter)
        oldDeleter(oldContent);
    holder->isDone = 1;
    self->callback->status = status;
    Struct_141366280_holder* handed = self->callback;
    self->callback = nullptr;
    out->unk0 = handed;
    out->unk8 = bnet_DeleteObject_09e30;
    if (oldDeleter)
        oldDeleter(nullptr);
    return out;
}
