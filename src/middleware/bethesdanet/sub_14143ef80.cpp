// name: ListCategoryPathChildrenRequest::HandleResponse  // src: GUESS (confidence: medium) (slot 20 of vtbl_141b17928; its log text names ListCategoryPathChildrenRequest)
// sub_14143ef80: turns the HTTP answer of a bethesda.net request into a result: an HTTP error or a missing "platform.response"
// member finishes the request with an error code, otherwise the converted list is handed to the pending request object, which is returned.
#include <cstdint>
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// the response object read here; src: SHAPE (unk<offset>)
struct Struct_14143ef80_response {
    unsigned char _pad_0[0xC];
    unsigned int status;                 // 0C  // src: GUESS (confidence: medium) (HTTP status, first argument of sub_1413406c0); name src: GUESS (medium)
    unsigned int errorCode;                 // 10  // src: GUESS (confidence: medium) (error code); name src: GUESS (medium)
    unsigned char _pad_14[0x1E30 - 0x14];
    void* errorBody;  // 1E30  // src: GUESS (confidence: low) (error body); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14143ef80_response) == 0x1E38, "Struct_14143ef80_response layout");
static_assert(offsetof(Struct_14143ef80_response, errorBody) == 0x1E30, "unk1E30");

// the pending request the parsed data is attached to; src: SHAPE (unk<offset>)
struct Struct_14143ef80_pending {
    unsigned char _pad_0[0x80];
    void* list;                        // 80  // src: GUESS (confidence: medium) (converted data); name src: GUESS (low)
    void (*unk88)(void*);               // 88  // src: GUESS (confidence: medium) (deleter of unk80)
    unsigned long long resultCode;           // 90  // src: GUESS (confidence: medium) (result code); name src: GUESS (medium)
    unsigned char _pad_98[0x4C8 - 0x98];
    unsigned char hasResult;  // 4C8  // src: GUESS (confidence: low) (has data); name src: GUESS (medium)
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_14143ef80_pending) == 0x4D0, "Struct_14143ef80_pending layout");
static_assert(offsetof(Struct_14143ef80_pending, hasResult) == 0x4C8, "unk4C8");

struct Struct_14143ef80_self;

// the vtable slots used; src: SHAPE
struct Struct_14143ef80_vtbl {
    void* _slots0[4];
    void (*unk20)(Struct_14143ef80_self*, void*, unsigned long long);  // 20  // src: GUESS (confidence: medium) (finishes with a code)
    void* _slot28;
    void (*unk30)(Struct_14143ef80_self*, const char*);  // 30  // src: GUESS (confidence: medium) (sets the error text)
};

// the request object (this); src: SHAPE (unk<offset>)
struct Struct_14143ef80_self {
    Struct_14143ef80_vtbl* vtbl;  // 00
    unsigned char _pad_8[0x23028 - 0x8];
    Struct_14143ef80_pending* callback;  // 23028  // src: GUESS (confidence: medium) (pending request, handed out at the end); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14143ef80_self) == 0x23030, "Struct_14143ef80_self layout");
static_assert(offsetof(Struct_14143ef80_self, callback) == 0x23028, "unk23028");

// the returned owning pointer: object plus deleter; src: SHAPE
struct Struct_14143ef80_result {
    void* operation;                        // 00  src: GUESS (medium)
    void* operationDeleter;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14143ef80_result) == 0x10, "Struct_14143ef80_result layout");

// the converted list, 0x310 bytes, first four qwords cleared; src: SHAPE
struct Struct_14143ef80_list {
    unsigned long long unk00;
    unsigned long long unk08;
    unsigned long long unk10;
    unsigned long long unk18;
    unsigned char _pad_20[0x310 - 0x20];
};
static_assert(sizeof(Struct_14143ef80_list) == 0x310, "Struct_14143ef80_list layout");

// the error record the converter fills; src: SHAPE
struct Struct_14143ef80_parseError {
    unsigned long long unk00;           // 00
    unsigned long long textLength;           // 08  src: GUESS (low)
    char text[512];                     // 10  // src: GUESS (confidence: medium) (passed to the error text slot)
};
static_assert(sizeof(Struct_14143ef80_parseError) == 0x210, "Struct_14143ef80_parseError layout");

// the conversion context given to sub_14143c750; src: SHAPE
struct Struct_14143ef80_convert {
    const char* name;                    // 00
    char* json;                          // 08
    unsigned long long* errorCode;       // 10
    Struct_14143ef80_parseError* error;  // 18
};
static_assert(sizeof(Struct_14143ef80_convert) == 0x20, "Struct_14143ef80_convert layout");
}

extern "C" void sub_14143e530(Struct_14143ef80_self* self, Struct_14143ef80_response* response);
extern "C" unsigned long long bnet_CommerceResultFromHttpStatus(unsigned int status, unsigned int errorCode, void* errorBody);  // 1413406c0
extern "C" bool bnet_HttpResponse_HasError(Struct_14143ef80_response* self);  // 1413e0e90
extern "C" char* bnet_HttpResponse_GetJson(Struct_14143ef80_response* self);  // 1413e05f0
extern "C" int FindJsonMemberDefault(const void* json, const char* name, void* value);  // 1413e6bd0
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0
extern "C" bool bnet_Json_ReadArray_3c750(Struct_14143ef80_convert* context, const char* name, void (*convert)(), void* out, bool a, bool b);  // 14143c750
extern "C" void bnet_ConvertCategory();  // 141454890
extern "C" void* Delete_FixedVector_3cb30(void* list);  // 14143cb30
extern "C" void bnet_DeleteObject_09e30();  // 141309e30

extern "C" void* (*DAT_143356368)(size_t size);  // allocator
extern "C" unsigned int DAT_1420d5040;  // log channel

extern "C" Struct_14143ef80_result* sub_14143ef80(Struct_14143ef80_self* self /* src: GUESS (high) */,
                                                  Struct_14143ef80_result* result /* src: GUESS (high) */,
                                                  Struct_14143ef80_response* response /* src: GUESS (high) */) {
    sub_14143e530(self, response);
    const unsigned long long status = bnet_CommerceResultFromHttpStatus(response->status, response->errorCode, response->errorBody);

    if (bnet_HttpResponse_HasError(response)) {
        self->vtbl->unk20(self, result, status);
        return result;
    }

    void* value[2];
    if (FindJsonMemberDefault(bnet_HttpResponse_GetJson(response), "platform.response", value)) {
        self->vtbl->unk30(self, "\"platform.response\" not found in Json");
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkInternal) <= 1)
                bnet_Log_BDK_Internal(1, "JSON response error in ListCategoryPathChildrenRequest: \"platform.response\" not found");
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                bnet_ReportLog_bdk_internal(1, "JSON response error in ListCategoryPathChildrenRequest: \"platform.response\" not found");
        }
        self->vtbl->unk20(self, result, 0x1000000010001ull);
        return result;
    }

    Struct_14143ef80_list* list = (Struct_14143ef80_list*)g_bnet_ModDetails_dtor_pItem(0x310);
    list->unk00 = 0;
    list->unk08 = 0;
    list->unk10 = 0;
    list->unk18 = 0;

    unsigned long long errorCode = 0;
    Struct_14143ef80_parseError parseError;
    parseError.textLength = 0;
    parseError.text[0] = 0;
    Struct_14143ef80_convert context;
    context.name = "ConvertUserItemList";
    context.json = bnet_HttpResponse_GetJson(response);
    context.errorCode = &errorCode;
    context.error = &parseError;
    bnet_Json_ReadArray_3c750(&context, "platform.response", bnet_ConvertCategory, list, false, false);

    if (errorCode) {
        self->vtbl->unk30(self, parseError.text);
        self->vtbl->unk20(self, result, errorCode);
        Delete_FixedVector_3cb30(list);
        return result;
    }

    // Hand the list to the pending request, dropping what it held before.
    Struct_14143ef80_pending* pending = self->callback;
    void (*oldDeleter)(void*) = pending->unk88;
    pending->unk88 = (void (*)(void*))Delete_FixedVector_3cb30;
    void* oldData = pending->list;
    pending->list = list;
    if (oldDeleter)
        oldDeleter(oldData);
    pending->hasResult = 1;
    self->callback->resultCode = status;

    Struct_14143ef80_pending* taken = self->callback;
    self->callback = nullptr;
    result->operation = taken;
    result->operationDeleter = (void*)bnet_DeleteObject_09e30;
    // the emptied holder's destructor still runs the old deleter, on null
    if (oldDeleter)
        oldDeleter(nullptr);
    return result;
}
