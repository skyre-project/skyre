// name: GetUploadStatusRequest::ProcessResponse  // src: GUESS (confidence: medium) (slot 343 of vtbl_141af36c0; its log text names GetUploadStatusRequest and it reads "platform.response" from the answer)
// sub_14135c940: turns the HTTP answer of an upload status request into a result: on an HTTP error or a JSON error it
// finishes the request with that error, otherwise it hands a freshly parsed status object to the pending request and returns it.
#include <cstddef>
#include <cstring>
#include "global_names.h"  // global names

namespace {
// Struct_14135c940_text: a growable text buffer inside the status object; src: SHAPE (class not known)
struct Struct_14135c940_text {
    char* begin;                        // 00  // src: GUESS (confidence: medium) (end is set to it after clearing)
    char* end;                          // 08  // src: GUESS (confidence: medium)
    char* capacity;                     // 10  // src: GUESS (confidence: low)
    void* unk18;                        // 18
    bool unk20;                         // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14135c940_text) == 0x28, "Struct_14135c940_text layout");

// Struct_14135c940_status: the parsed upload status (0x398 bytes); src: SHAPE (class not known)
struct Struct_14135c940_status {
    Struct_14135c940_text unk0;  // 000
    unsigned char _pad_28[0xF8];
    Struct_14135c940_text unk120;  // 120
    unsigned char _pad_148[0x38];
    Struct_14135c940_text unk180;  // 180
    unsigned char _pad_1A8[0x38];
    Struct_14135c940_text unk1E0;  // 1E0
    unsigned char _pad_208[0x38];
    Struct_14135c940_text unk240;  // 240
    unsigned char _pad_268[0x18];
    void* unk280[4];  // 280
    unsigned char _pad_2A0[0x50];
    Struct_14135c940_text unk2F0;  // 2F0
    unsigned char _pad_318[0x20];
    Struct_14135c940_text unk338;  // 338
    unsigned char _pad_360[0x20];
    void* unk380[3];  // 380
};
static_assert(sizeof(Struct_14135c940_status) == 0x398, "Struct_14135c940_status layout");
static_assert(offsetof(Struct_14135c940_status, unk120) == 0x120, "unk120");
static_assert(offsetof(Struct_14135c940_status, unk280) == 0x280, "unk280");
static_assert(offsetof(Struct_14135c940_status, unk2F0) == 0x2F0, "unk2F0");
static_assert(offsetof(Struct_14135c940_status, unk338) == 0x338, "unk338");
static_assert(offsetof(Struct_14135c940_status, unk380) == 0x380, "unk380");

// Struct_14135c940_errorInfo: error details the JSON converter fills; src: SHAPE (class not known)
struct Struct_14135c940_errorInfo {
    unsigned char _pad_0[0x8];
    void* unk8;                         // 08
    char message[512];                  // 10  // src: GUESS (confidence: high) (given to SetError)
};
static_assert(sizeof(Struct_14135c940_errorInfo) == 0x210, "Struct_14135c940_errorInfo layout");

// Struct_14135c940_response: the HTTP answer; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_14135c940_response {
    unsigned char _pad_0[0xC];
    int status;                           // 0C  // src: GUESS (confidence: medium) (status, first argument of sub_14133fbb0)
    int code;                          // 10
    unsigned char _pad_14[0x1E1C];
    void* context;  // 1E30
};
static_assert(sizeof(Struct_14135c940_response) == 0x1E38, "Struct_14135c940_response layout");
static_assert(offsetof(Struct_14135c940_response, context) == 0x1E30, "unk1E30");

// Struct_14135c940_pending: the pending request object handed out; src: SHAPE (class not known)
struct Struct_14135c940_pending {
    unsigned char _pad_0[0x80];
    void* data;                         // 80  // src: GUESS (confidence: medium) (owned result, freed by deleter)
    void* (*deleter)(void*);            // 88  // src: GUESS (confidence: medium)
    long long status;                    // 90  src: GUESS (medium)
    unsigned char _pad_98[0x430];
    bool isDone;  // 4C8  // src: GUESS (confidence: low) (set when a result is attached); name src: GUESS (medium)
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_14135c940_pending) == 0x4D0, "Struct_14135c940_pending layout");
static_assert(offsetof(Struct_14135c940_pending, isDone) == 0x4C8, "unk4C8");

// Struct_14135c940_out: the returned handle (object + release function); src: SHAPE (class not known)
struct Struct_14135c940_out {
    Struct_14135c940_pending* pending;  // 00
    void* (*release)(void*);            // 08
};
static_assert(sizeof(Struct_14135c940_out) == 0x10, "Struct_14135c940_out layout");

struct Struct_14135c940_self;

// Struct_14135c940_vtbl: the request slots this function calls; src: SHAPE (class not known)
struct Struct_14135c940_vtbl {
    void* unk0[4];
    void (*Finish)(Struct_14135c940_self*, Struct_14135c940_out*, unsigned long long);  // 20  // src: GUESS (confidence: medium)
    void* unk28;
    void (*SetError)(Struct_14135c940_self*, const char*);  // 30  // src: GUESS (confidence: medium)
};

// Struct_14135c940_self: the request; src: SHAPE (class not known)
struct Struct_14135c940_self {
    Struct_14135c940_vtbl* vtbl;  // 00
    unsigned char _pad_8[0x23020];
    Struct_14135c940_pending* callback;  // 23028  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_14135c940_self) == 0x23030, "Struct_14135c940_self layout");
static_assert(offsetof(Struct_14135c940_self, callback) == 0x23028, "pending");
}  // namespace

extern "C" long long JSONParser_ProcessStringToken_5ce50(Struct_14135c940_self* self, Struct_14135c940_response* response);  // 14135ce50
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" bool bnet_HttpResponse_HasError(Struct_14135c940_response* response);  // 1413e0e90
extern "C" char* bnet_HttpResponse_GetJson(Struct_14135c940_response* response);  // 1413e05f0
extern "C" int FindJsonMemberDefault(const void* json, const char* name, const void** value);  // 1413e6bd0
extern "C" bool ConvertGetUploadStatusResponse(const void* json, Struct_14135c940_status* status, unsigned long long* error,
                                               Struct_14135c940_errorInfo* info);
extern "C" void* bnet_Mods_DeleteUploadStatusResponse_5c0a0(void* status);  // 14135c0a0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0

extern "C" void* (*DAT_143356368)(unsigned long long size);
extern "C" unsigned int DAT_1420d5040;

namespace {
__forceinline void ResetText(volatile Struct_14135c940_text* text) {
    text->begin = nullptr;
    text->end = nullptr;
    text->capacity = nullptr;
    text->unk18 = nullptr;
    text->unk20 = false;
    text->end = text->begin;
}

__forceinline Struct_14135c940_status* NewStatus() {
    Struct_14135c940_status* status = (Struct_14135c940_status*)g_bnet_ModDetails_dtor_pItem(sizeof(Struct_14135c940_status));
    unsigned char* rest = (unsigned char*)&status->unk0.unk20 + 1;
    memset(rest, 0, sizeof(Struct_14135c940_status) - (rest - (unsigned char*)status));
    volatile Struct_14135c940_status* fields = status;
    ResetText(&fields->unk0);
    ResetText(&fields->unk120);
    ResetText(&fields->unk180);
    ResetText(&fields->unk1E0);
    ResetText(&fields->unk240);
    fields->unk280[0] = nullptr;
    fields->unk280[1] = nullptr;
    fields->unk280[2] = nullptr;
    fields->unk280[3] = nullptr;
    ResetText(&fields->unk2F0);
    ResetText(&fields->unk338);
    fields->unk380[0] = nullptr;
    fields->unk380[1] = nullptr;
    fields->unk380[2] = nullptr;
    return status;
}
}  // namespace

extern "C" Struct_14135c940_out* sub_14135c940(Struct_14135c940_self* self /* src: GUESS (high) */,
                                               Struct_14135c940_out* out /* src: GUESS (high) */,
                                               Struct_14135c940_response* response /* src: GUESS (high) */) {
    // retail keeps the JSON member pointer in the stack slot that held the out argument
    const void* member = out;
    JSONParser_ProcessStringToken_5ce50(self, response);
    long long code = bnet_Mods_MapError(response->status, response->code, response->context);
    if (bnet_HttpResponse_HasError(response)) {
        self->vtbl->Finish(self, out, code);
        return out;
    }

    Struct_14135c940_status* status = NewStatus();
    unsigned long long error = 0;
    Struct_14135c940_errorInfo info;
    info.unk8 = nullptr;
    info.message[0] = 0;

    if (FindJsonMemberDefault(bnet_HttpResponse_GetJson(response), "platform.response", &member)) {
        self->vtbl->SetError(self, "\"platform.response\" not found in Json");
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkInternal) <= 1)
                bnet_Log_BDK_Internal(1, "JSON response error in GetUploadStatusRequest: \"platform.response\" not found");
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                bnet_ReportLog_bdk_internal(1, "JSON response error in GetUploadStatusRequest: \"platform.response\" not found");
        }
        self->vtbl->Finish(self, out, 0x1000000010001ull);
        bnet_Mods_DeleteUploadStatusResponse_5c0a0(status);
        return out;
    }

    ConvertGetUploadStatusResponse(member, status, &error, &info);
    if (error) {
        self->vtbl->SetError(self, info.message);
        self->vtbl->Finish(self, out, error);
        bnet_Mods_DeleteUploadStatusResponse_5c0a0(status);
        return out;
    }

    // Give the status to the pending request, freeing what it held before.
    Struct_14135c940_pending* pending = self->callback;
    void* (*oldDeleter)(void*) = pending->deleter;
    pending->deleter = bnet_Mods_DeleteUploadStatusResponse_5c0a0;
    void* oldData = pending->data;
    pending->data = status;
    if (oldDeleter)
        oldDeleter(oldData);
    pending->isDone = true;
    self->callback->status = code;
    Struct_14135c940_pending* handedOut = self->callback;
    self->callback = nullptr;
    out->pending = handedOut;
    out->release = bnet_DeleteObject_09e30;
    if (oldDeleter)
        oldDeleter(nullptr);
    return out;
}
