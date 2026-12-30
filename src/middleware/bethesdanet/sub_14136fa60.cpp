// name: UpdateReleaseNotesRequest::HandleResponse  // src: GUESS (confidence: medium) (slot 3 of vtbl_141af9af8; its log text names UpdateReleaseNotesRequest; parses "platform.response")
// sub_14136fa60: handles the HTTP answer of the release-notes update request: on an HTTP error or a missing/bad
// "platform.response" it reports the failure, otherwise it hands the parsed release notes to the pending job and returns it.
#include <cstddef>
#include <cstring>
#include "global_names.h"  // global names

namespace {
struct Struct_14136fa60_self;
struct Struct_14136fa60_result;

// the vtable slots this function calls; src: SHAPE (unk<offset>)
struct Struct_14136fa60_vtbl {
    void* unk00[4];
    void (*fail)(Struct_14136fa60_self* self, Struct_14136fa60_result* out, long long code);  // 20  // src: GUESS (confidence: medium) (called with the error code and the result)
    void* unk28;
    void (*setErrorText)(Struct_14136fa60_self* self, const char* text);  // 30  // src: GUESS (confidence: medium) (called with error messages)
};
static_assert(offsetof(Struct_14136fa60_vtbl, fail) == 0x20, "vtbl fail");
static_assert(offsetof(Struct_14136fa60_vtbl, setErrorText) == 0x30, "vtbl setErrorText");

// the pending job at self+0x23028; src: SHAPE (unk<offset>)
struct Struct_14136fa60_job {
    unsigned char _pad_0[0x80];
    void* unk80;                        // 80  // answer pointer
    void (*unk88)(void* answer);        // 88  // its deleter
    long long status;                    // 90  src: GUESS (medium)
    unsigned char _pad_98[0x4C8 - 0x98];
    unsigned char isDone;  // 4C8 // src: GUESS (confidence: medium) (set when the answer is in); name src: GUESS (medium)
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_14136fa60_job) == 0x4D0, "Struct_14136fa60_job layout");
static_assert(offsetof(Struct_14136fa60_job, unk80) == 0x80, "job unk80");
static_assert(offsetof(Struct_14136fa60_job, status) == 0x90, "job unk90");
static_assert(offsetof(Struct_14136fa60_job, isDone) == 0x4C8, "job unk4C8");

// the request object; src: SHAPE (unk<offset>)
struct Struct_14136fa60_self {
    Struct_14136fa60_vtbl* vtbl;  // 00
    unsigned char _pad_8[0x23028 - 0x8];
    Struct_14136fa60_job* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_14136fa60_self) == 0x23030, "Struct_14136fa60_self layout");
static_assert(offsetof(Struct_14136fa60_self, callback) == 0x23028, "self unk23028");

// what the function returns through its hidden result pointer; src: SHAPE (unk<offset>)
struct Struct_14136fa60_result {
    void* unk0;                         // 00  // the job
    void* (*unk8)(void* p);             // 08  // its release function
};
static_assert(sizeof(Struct_14136fa60_result) == 0x10, "Struct_14136fa60_result layout");

// the HTTP response; src: SHAPE (unk<offset>)
struct Struct_14136fa60_response {
    unsigned char _pad_0[0xC];
    int unkC;                           // 0C
    int errorCode;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x1E30 - 0x14];
    void* errorContext;  // 1E30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14136fa60_response) == 0x1E38, "Struct_14136fa60_response layout");
static_assert(offsetof(Struct_14136fa60_response, errorContext) == 0x1E30, "response unk1E30");

// the release-notes answer, 0x1C8 bytes; src: SHAPE (unk<offset>)
struct Struct_14136fa60_answer {
    void* unk0;                         // 00
    void* unk8;                         // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char unk20;                // 20
    unsigned char unk21[0x27];          // 21
    void* secondBegin;                        // 48  src: GUESS (low)
    void* secondEnd;                        // 50  src: GUESS (low)
    void* unk58;                        // 58
    void* unk60;                        // 60
    unsigned char unk68;                // 68
    unsigned char _pad_69[0x168 - 0x69];
    void* thirdBegin;                       // 168  src: GUESS (low)
    void* thirdEnd;                       // 170  src: GUESS (low)
    void* unk178;                       // 178
    void* unk180;                       // 180
    unsigned char unk188;               // 188
    unsigned char _pad_189[0x1A8 - 0x189];
    unsigned char unk1A8;  // 1A8
    unsigned char _pad_1A9[0x7];
    void* unk1B0;                       // 1B0
    void* unk1B8;                       // 1B8
    unsigned int unk1C0;                // 1C0
    unsigned char _pad_1C4[0x4];
};
static_assert(sizeof(Struct_14136fa60_answer) == 0x1C8, "Struct_14136fa60_answer layout");
static_assert(offsetof(Struct_14136fa60_answer, unk21) == 0x21, "answer unk21");
static_assert(offsetof(Struct_14136fa60_answer, secondBegin) == 0x48, "answer unk48");
static_assert(offsetof(Struct_14136fa60_answer, thirdBegin) == 0x168, "answer unk168");
static_assert(offsetof(Struct_14136fa60_answer, unk1A8) == 0x1A8, "answer unk1A8");
static_assert(offsetof(Struct_14136fa60_answer, unk1C0) == 0x1C0, "answer unk1C0");

// the parse error the JSON reader fills; src: SHAPE (unk<offset>)
struct Struct_14136fa60_parseError {
    unsigned char unk0[0x8];            // 00
    long long unk8;                     // 08
    char text[0x200];                   // 10  // src: GUESS (confidence: medium) (passed as the error text)
};
static_assert(sizeof(Struct_14136fa60_parseError) == 0x210, "Struct_14136fa60_parseError layout");

// the locals of the function, kept together in retail's frame order (rsp+0x20 ..); src: SHAPE (stack layout of retail)
struct Struct_14136fa60_locals {
    long long error;                         // 00  // src: GUESS (confidence: medium) (non-zero = the JSON did not parse)
    const void* platformResponse;            // 08  // src: GUESS (confidence: high) (the "platform.response" member)
    void* heldAnswer;                        // 10  // src: GUESS (confidence: medium) (owning pointer of the new answer)
    void* heldDeleter;                       // 18  // src: GUESS (confidence: medium) (its deleter)
    long long unk20;                         // 20
    long long unk28;                         // 28
    Struct_14136fa60_parseError parseError;  // 30
};
static_assert(sizeof(Struct_14136fa60_locals) == 0x240, "Struct_14136fa60_locals layout");
static_assert(offsetof(Struct_14136fa60_locals, parseError) == 0x30, "locals parseError");
}

extern "C" void JSONParser_ProcessStringToken_51b60(void* client, void* reply);  // 141351b60
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" bool bnet_HttpResponse_HasError(Struct_14136fa60_response* self);  // 1413e0e90
extern "C" char* bnet_HttpResponse_GetJson(Struct_14136fa60_response* self);  // 1413e05f0
extern "C" int FindJsonMemberDefault(const void* json, const char* name, const void** value);  // 1413e6bd0
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0
extern "C" void sub_141401e20(const void* json, void* answer, long long* error, Struct_14136fa60_parseError* errorInfo);
extern "C" void DeleteReleaseNotes(void* answer);  // 141350ed0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" unsigned int DAT_1420d5040;  // log channel
extern "C" void* (*DAT_143356368)(size_t size);  // allocator

extern "C" Struct_14136fa60_result* sub_14136fa60(Struct_14136fa60_self* self /* src: GUESS (high) */,
                                                  Struct_14136fa60_result* out /* src: GUESS (high) */,
                                                  Struct_14136fa60_response* response /* src: GUESS (high) */) {
    Struct_14136fa60_locals locals;
    locals.platformResponse = out;  // retail initialises the slot with out

    JSONParser_ProcessStringToken_51b60(self, response);
    const long long status = bnet_Mods_MapError(response->unkC, response->errorCode, response->errorContext);
    if (bnet_HttpResponse_HasError(response)) {
        self->vtbl->fail(self, out, status);
        return out;
    }

    if (FindJsonMemberDefault(bnet_HttpResponse_GetJson(response), "platform.response", &locals.platformResponse)) {
        self->vtbl->setErrorText(self, "\"platform.response\" not found in Json");
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkInternal) <= 1)
                bnet_Log_BDK_Internal(1, "JSON response error in UpdateReleaseNotesRequest: \"platform.response\" not found");
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                bnet_ReportLog_bdk_internal(1, "JSON response error in UpdateReleaseNotesRequest: \"platform.response\" not found");
        }
        self->vtbl->fail(self, out, 0x1000000010001LL);
        return out;
    }

    locals.parseError.unk8 = 0;
    locals.parseError.text[0] = 0;

    Struct_14136fa60_answer* answer = (Struct_14136fa60_answer*)g_bnet_ModDetails_dtor_pItem(sizeof(Struct_14136fa60_answer));
    memset(answer->unk21, 0, sizeof(Struct_14136fa60_answer) - offsetof(Struct_14136fa60_answer, unk21));
    answer->unk0 = nullptr;
    answer->unk8 = nullptr;
    answer->unk10 = nullptr;
    answer->unk18 = nullptr;
    answer->unk20 = 0;
    answer->unk8 = answer->unk0;
    answer->secondBegin = nullptr;
    answer->secondEnd = nullptr;
    answer->unk58 = nullptr;
    answer->unk60 = nullptr;
    answer->unk68 = 0;
    answer->secondEnd = answer->secondBegin;
    answer->thirdBegin = nullptr;
    answer->thirdEnd = nullptr;
    answer->unk178 = nullptr;
    answer->unk180 = nullptr;
    answer->unk188 = 0;
    answer->thirdEnd = answer->thirdBegin;
    answer->unk1A8 = 0;
    answer->unk1B0 = nullptr;
    answer->unk1B8 = nullptr;
    answer->unk1C0 = 0x11;
    locals.heldAnswer = answer;
    locals.heldDeleter = (void*)&DeleteReleaseNotes;

    sub_141401e20(locals.platformResponse, answer, &locals.error, &locals.parseError);
    if (locals.error) {
        self->vtbl->setErrorText(self, locals.parseError.text);
        self->vtbl->fail(self, out, locals.error);
        DeleteReleaseNotes(answer);
        return out;
    }

    // Hand the answer to the job, taking its old answer and deleter in exchange.
    Struct_14136fa60_job* job = self->callback;
    void (*oldDeleter)(void*) = job->unk88;
    job->unk88 = DeleteReleaseNotes;
    void* oldAnswer = job->unk80;
    job->unk80 = answer;
    if (oldDeleter)
        oldDeleter(oldAnswer);
    job->isDone = 1;
    self->callback->status = 0;

    Struct_14136fa60_job* finished = self->callback;
    self->callback = nullptr;
    out->unk0 = finished;
    out->unk8 = bnet_DeleteObject_09e30;
    if (oldDeleter)
        oldDeleter(nullptr);
    return out;
}
