// name: bnet::ListCategoryPathRequest::HandleResponse  // src: GUESS (confidence: medium) (slot 3 of vtbl_141b17928; its log text names ListCategoryPathRequest)
// sub_14143de80: turns the HTTP answer of a list-category-path request into a result: error answers go to the error slot,
// otherwise "platform.response" is converted into a new 0x310-byte list that the pending operation takes over.
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// Struct_14143de80_answer: the HTTP answer fields this function reads; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_14143de80_answer {
    unsigned char _pad_0[0xC];
    int status;                           // 0C  // src: GUESS (confidence: medium) (http status)
    int code;                          // 10  // src: GUESS (confidence: medium) (error code, 0x1389 is special)
    unsigned char _pad_14[0x1E30 - 0x14];
    void* context;  // 1E30  // src: GUESS (confidence: low) (error body)
};
static_assert(offsetof(Struct_14143de80_answer, status) == 0xC, "unkC");
static_assert(offsetof(Struct_14143de80_answer, code) == 0x10, "unk10");
static_assert(offsetof(Struct_14143de80_answer, context) == 0x1E30, "unk1E30");
static_assert(sizeof(Struct_14143de80_answer) == 0x1E38, "Struct_14143de80_answer layout");

// Struct_14143de80_operation: the pending operation the request hands on; src: SHAPE (class not known)
struct Struct_14143de80_operation {
    unsigned char _pad_0[0x80];
    void* list;                        // 80  // src: GUESS (confidence: medium) (owned result data); name src: GUESS (low)
    void* (*unk88)(void*);              // 88  // src: GUESS (confidence: medium) (deleter of unk80)
    unsigned long long resultCode;           // 90  // src: GUESS (confidence: medium) (result code); name src: GUESS (medium)
    unsigned char _pad_98[0x4C8 - 0x98];
    unsigned char hasResult;  // 4C8 // src: GUESS (confidence: medium) (has data); name src: GUESS (medium)
    unsigned char _pad_4C9[0x7];
};
static_assert(offsetof(Struct_14143de80_operation, list) == 0x80, "unk80");
static_assert(offsetof(Struct_14143de80_operation, unk88) == 0x88, "unk88");
static_assert(offsetof(Struct_14143de80_operation, resultCode) == 0x90, "unk90");
static_assert(offsetof(Struct_14143de80_operation, hasResult) == 0x4C8, "unk4C8");
static_assert(sizeof(Struct_14143de80_operation) == 0x4D0, "Struct_14143de80_operation layout");

struct Struct_14143de80_self;

// Struct_14143de80_result: what the function fills and returns; src: SHAPE (class not known)
struct Struct_14143de80_result {
    Struct_14143de80_operation* unk0;   // 00
    void* (*unk8)(void*);               // 08
};
static_assert(sizeof(Struct_14143de80_result) == 0x10, "Struct_14143de80_result layout");

// Struct_14143de80_selfVtbl: the virtual slots this function calls; src: SHAPE
struct Struct_14143de80_selfVtbl {
    void* _slots_0[4];
    void (*unk20)(Struct_14143de80_self* self, Struct_14143de80_result* out, unsigned long long code);  // 20 // src: GUESS (confidence: medium) (sets the error result)
    void* _slot_28;
    void (*unk30)(Struct_14143de80_self* self, const char* message);  // 30 // src: GUESS (confidence: medium) (stores an error message)
};
static_assert(sizeof(Struct_14143de80_selfVtbl) == 0x38, "Struct_14143de80_selfVtbl layout");

// Struct_14143de80_self: the request object; src: SHAPE (class not known)
struct Struct_14143de80_self {
    Struct_14143de80_selfVtbl* vtbl;  // 00
    unsigned char _pad_8[0x23028 - 0x8];
    Struct_14143de80_operation* callback;  // 23028 // src: GUESS (confidence: medium) (the pending operation); name src: GUESS (medium)
};
static_assert(offsetof(Struct_14143de80_self, callback) == 0x23028, "unk23028");
static_assert(sizeof(Struct_14143de80_self) == 0x23030, "Struct_14143de80_self layout");

// Struct_14143de80_list: the 0x310-byte converted list; only its head is cleared here; src: SHAPE
struct Struct_14143de80_list {
    unsigned long long unk0;            // 00
    unsigned long long unk8;            // 08
    unsigned long long end;           // 10  src: GUESS (low)
    unsigned long long count;           // 18  src: GUESS (low)
    unsigned char _pad_20[0x310 - 0x20];
};
static_assert(sizeof(Struct_14143de80_list) == 0x310, "Struct_14143de80_list layout");

// Struct_14143de80_error: conversion error record; src: SHAPE
struct Struct_14143de80_error {
    unsigned char unk0;  // 00
    unsigned char _pad_1[0x7];
    unsigned long long unk8;            // 08
    char text[512];                     // 10  // src: GUESS (confidence: medium) (passed as the error message)
};
static_assert(sizeof(Struct_14143de80_error) == 0x210, "Struct_14143de80_error layout");

// Struct_14143de80_convertContext: what sub_14143c750 gets first; src: SHAPE
struct Struct_14143de80_convertContext {
    const char* name;                   // 00  // src: GUESS (confidence: high) ("ConvertUserItemList")
    char* json;                         // 08  // src: GUESS (confidence: medium)
    unsigned long long* errorCode;      // 10  // src: GUESS (confidence: medium)
    Struct_14143de80_error* error;      // 18  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_14143de80_convertContext) == 0x20, "Struct_14143de80_convertContext layout");
}

extern "C" void sub_14143e530(Struct_14143de80_self* self, Struct_14143de80_answer* answer);
extern "C" unsigned long long bnet_CommerceResultFromHttpStatus(int status, int errorCode, const void* errorBody);  // 1413406c0
extern "C" bool bnet_HttpResponse_HasError(Struct_14143de80_answer* answer);  // 1413e0e90
extern "C" char* bnet_HttpResponse_GetJson(Struct_14143de80_answer* answer);  // 1413e05f0
extern "C" int FindJsonMemberDefault(const void* json, const char* name, const void** value);  // 1413e6bd0
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0
extern "C" bool bnet_Json_ReadArray_3c750(Struct_14143de80_convertContext* context, const char* name, void (*convert)(),
                                          Struct_14143de80_list* out, bool a, bool b);
extern "C" void bnet_ConvertCategory();  // 141454890
extern "C" void* Delete_FixedVector_3cb30(void* list);  // 14143cb30
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void* (*DAT_143356368)(unsigned long long size);  // allocator
extern "C" unsigned int DAT_1420d5040;  // log channel
extern "C" const char DAT_141af2d60[];  // "platform.response"
extern "C" const char DAT_141af2d78[];  // "\"platform.response\" not found in Json"
extern "C" const char DAT_141b179d0[];  // "JSON response error in ListCategoryPathRequest: \"platform.response\" not found"
extern "C" const char DAT_141b17a20[];  // "ConvertUserItemList"

namespace {
__forceinline void LogMissingResponse() {
    if (bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1))
        return;
    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkInternal) <= 1)
        bnet_Log_BDK_Internal(1, str_JSONResponseErrorIn_8);
    if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
        bnet_ReportLog_bdk_internal(1, str_JSONResponseErrorIn_8);
}
}

extern "C" Struct_14143de80_result* sub_14143de80(Struct_14143de80_self* self /* src: GUESS (high) */,
                                                  Struct_14143de80_result* out /* src: GUESS (high) */,
                                                  Struct_14143de80_answer* answer /* src: GUESS (high) */) {
    sub_14143e530(self, answer);
    const unsigned long long resultCode = bnet_CommerceResultFromHttpStatus(answer->status, answer->code, answer->context);

    if (bnet_HttpResponse_HasError(answer)) {
        if (answer->code == 0x1389)
            self->vtbl->unk20(self, out, 0x2000000000005ull);
        else
            self->vtbl->unk20(self, out, resultCode);
        return out;
    }

    const void* member[2];
    if (FindJsonMemberDefault(bnet_HttpResponse_GetJson(answer), str_platformResponse, member)) {
        self->vtbl->unk30(self, str_platformResponseNotFoundInJson);
        LogMissingResponse();
        self->vtbl->unk20(self, out, 0x1000000010001ull);
        return out;
    }

    Struct_14143de80_list* list = (Struct_14143de80_list*)g_bnet_ModDetails_dtor_pItem(0x310);
    list->unk0 = 0;
    list->unk8 = 0;
    list->end = 0;
    list->count = 0;

    unsigned long long errorCode = 0;
    Struct_14143de80_error error;
    error.unk8 = 0;
    error.text[0] = 0;

    Struct_14143de80_convertContext context;
    context.name = str_ConvertUserItemList;
    context.json = bnet_HttpResponse_GetJson(answer);
    context.errorCode = &errorCode;
    context.error = &error;
    bnet_Json_ReadArray_3c750(&context, str_platformResponse, bnet_ConvertCategory, list, false, false);

    if (errorCode) {
        self->vtbl->unk30(self, error.text);
        self->vtbl->unk20(self, out, errorCode);
        Delete_FixedVector_3cb30(list);
        return out;
    }

    // Hand the list to the pending operation, dropping what it held before.
    Struct_14143de80_operation* operation = self->callback;
    void* (*oldDeleter)(void*) = operation->unk88;
    operation->unk88 = Delete_FixedVector_3cb30;
    void* oldData = operation->list;
    operation->list = list;
    if (oldDeleter)
        oldDeleter(oldData);
    operation->hasResult = 1;
    self->callback->resultCode = resultCode;

    Struct_14143de80_operation* pending = self->callback;
    self->callback = nullptr;
    out->unk0 = pending;
    out->unk8 = bnet_DeleteObject_09e30;
    if (oldDeleter)
        oldDeleter(nullptr);
    return out;
}
