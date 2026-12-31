// name: SessionLogin::OnLoggedIn  // src: GUESS (confidence: medium) (called with the answer of the login request; keeps the session's data, then asks for the legal documents or the login token)
// What a login does with the server's answer: it keeps the result and the new session. If the player has to accept legal documents first, they
// are requested; else the login goes on. If it is wanted, a login token is requested, too.
#include "bnet_b_new_callback.h"
#include "bnet_b_operation.h"
#include "bnet_b_session_step.h"
#include "bnet_fixed_string.h"
#include "global_names.h"  // global names

using DocumentsCallback = bnet::Callback<bnet::OwnedPointer>;  // bnet::Callback<bnet::UniquePtr<FixedVector<bnet::Legal::Document, 5>>, ...>
using TokenCallback = bnet::Callback<bnet::FixedString<40>>;
using LoginResult = bnet::CallbackParams<bnet::OwnedPointer>;
using Documents = bnet::SmallVector<char, 0x2E68>;  // the items are 0x948 bytes each
static_assert(sizeof(Documents) == 0x2E88, "Documents size");

struct SessionData {  // the login's answer
    char unk000[0x808];                 // 000
    bnet::FixedString<96> account;      // 808
};
struct LoginAnswer {
    bnet::OwnedPointer documents;       // 00
    bnet::FixedString<96> account;      // 10
};
static_assert(offsetof(LoginAnswer, account) == 0x10, "LoginAnswer layout");
struct StepResult : bnet::HttpResponseInfo {
    bool isSet;                         // 428
    unsigned char pad429[7];            // 429
    long long error;                    // 430
};
struct LoginCallback {
    char unk000[0x80];                  // 000
    LoginAnswer* answer;                // 080
    void (*deleteAnswer)(void*);        // 088
    long long error;                    // 090
    StepResult results[1];              // 098  there are more of them
};
static_assert(offsetof(LoginCallback, results) == 0x98, "LoginCallback layout");
struct StepList;
struct StepListVtbl {
    void (*AddStep)(StepList* self, bnet::OwnedPointer* step);  // 00  takes the step over
};
struct StepList {
    const StepListVtbl* vtbl;  // 00
};
struct SessionLogin {
    char unk000[0x18];                  // 000
    StepList steps;                     // 018
    char unk020[0x128];                 // 020
    float progress;                     // 148
    float stepWeight;                   // 14C
    void* unk150;                       // 150
    bnet::SharedOperation session;      // 158
    char unk180[0x10];                  // 180
    void* lock;                         // 190
    LoginCallback* callback;            // 198
    char unk1A0[0x11];                  // 1A0
    bool wantsToken;                    // 1B1
};
static_assert(offsetof(SessionLogin, progress) == 0x148, "SessionLogin layout");
static_assert(offsetof(SessionLogin, callback) == 0x198, "SessionLogin layout");
static_assert(offsetof(SessionLogin, wantsToken) == 0x1B1, "SessionLogin layout");

// The library's own error numbers. src: GUESS (confidence: low) (from what the code does with them)
enum LoginError : long long {
    kNoError = 0,
    kDocumentsNotAccepted = 0x4000000000001,
    kUnknown0A = 0x400000000000A,  // the login goes on with it
    kUnknown13 = 0x4000000000013,  // the login goes on with it
    kNoSession = 0x4000000000018,  // only the account is known
    kNoToken = 0x4000000000019,  // there is a session, but no token
};
constexpr int kMustAcceptDocuments = 3;
constexpr int kAsHtml = 1;

extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" bool bnet_SessionSteps_HasSession(SessionLogin* self);  // 141433430
extern "C" void bnet_SessionSteps_RefreshSession(SessionLogin* self);  // 141432830: the next step
extern "C" void bnet_SetStepResult(StepResult* results, int step, long long error, const bnet::HttpResponseInfo* response);  // 1414250e0: SetResult
extern "C" void FixedString_Append_2e690(bnet::FixedString<96>* self, const char* text, size_t length);  // 14142e690: Append
extern "C" void FixedString_Append_ae090(bnet::FixedString<32>* self, const char* text, size_t length);  // 1412ae090: Append
extern "C" void bnet_Session_SetAuthInfo_Locked(void* session, bnet::OwnedPointer* data);  // 1413090b0: SetData; takes the data over
extern "C" int bnet_Session_GetNumber7F0_Locked(void* session);  // 141308b50: GetState
extern "C" const char* bnet_Legal_GetFormatName(int format);  // 141318050: the name of a format
extern "C" bnet::OwnedPointer* bnet_OwnedPointer_assign_246a0(bnet::OwnedPointer* self, bnet::OwnedPointer* other);  // 1414246a0: move assignment
extern "C" void DeleteFixedVector_31350(void* documents);  // 141431350: deletes them
extern "C" void* bnet_Legal_ListDocumentsRequest_ctor_242a0(void* self, const bnet::SharedOperation* session, const bnet::FixedString<32>* format, bnet::OwnedPointer* callback);  // 1414242a0: constructor of the /legal_documents/required request
extern "C" void bnet_DeleteObject_a41f0(void* request);  // 1413a41f0: deletes it
extern "C" void* bnet_SessionResumeTokenRequest_ctor(void* self, msvc::SharedPointer* session, bnet::OwnedPointer* callback);  // 141414380: constructor of the /get-login-token request; takes the session over
extern "C" void bnet_DeleteSessionResumeTokenRequest_Base(void* request);  // 141431480: deletes it
extern "C" void bnet_DeleteObject_a8ea0(void* callback);  // 1412a8ea0: these two delete a callback
extern "C" void bnet_DeleteObject_0b6e0(void* callback);  // 14130b6e0
extern "C" void bnet_DestroyObject_34930(void* callable);  // 141434930: these two destroy a lambda
extern "C" void bnet_std_detail_FunctionImpl_DestroyInBuffer_34900(void* callable);  // 141434900
extern "C" char DAT_141ad8118[];  // vtables of the callbacks
extern "C" char DAT_141ae9230[];
extern "C" char DAT_141b15dc0[];  // vtables of the lambdas
extern "C" char DAT_141b15e00[];

template <size_t kRoom, class Append>
static __forceinline void AppendText(bnet::FixedString<kRoom>* self, const char* text, Append append) {
    if (text)
        append(self, text, bnet_StringLength(text));
    else
        bnet::WarnFixedString("Appending FixedString with nullptr");
}

static __forceinline void SetResult(SessionLogin* self, long long error, const bnet::HttpResponseInfo* response) {
    self->callback->error = error;
    bnet_SetStepResult(self->callback->results, 0, error, response);
}

static __forceinline void* NewDocumentsRequest(SessionLogin* self, bnet::OwnedPointer* callback) {
    void* memory = g_bnet_ModDetails_dtor_pItem(bnet::kRequestSize);
    const char* name = bnet_Legal_GetFormatName(kAsHtml);
    bnet::LocalFixedString<32> format;
    AppendText(&format, name, FixedString_Append_ae090);
    return bnet_Legal_ListDocumentsRequest_ctor_242a0(memory, &self->session, &format, callback);
}

static __forceinline void RequestDocuments(SessionLogin* self) {
    bnet::TemporaryPointer callback;
    callback.object = bnet::NewCallback<DocumentsCallback>(bnet_Callback_bnet_UniquePtr_bnet_impl_FixedVector_bnet_Legal_Document_5_1_1_bnet_impl_StdAllocator_bnet_Legal, {DAT_141b15dc0, bnet_DestroyObject_34930}, self);
    callback.deleter = bnet_DeleteObject_a8ea0;
    bnet::AddRequest(NewDocumentsRequest(self, &callback), bnet_DeleteObject_a41f0,
                     [self](bnet::OwnedPointer* step) { self->steps.vtbl->AddStep(&self->steps, step); });
}

// There is nothing to accept: the answer gets an empty list.
static __forceinline void SkipDocuments(SessionLogin* self) {
    self->progress += self->stepWeight;
    Documents* none = (Documents*)g_bnet_ModDetails_dtor_pItem(sizeof(Documents));
    bnet::SetEmpty(none);
    none->size = 0;
    bnet::TemporaryPointer documents;
    documents.object = none;
    documents.deleter = DeleteFixedVector_31350;
    bnet_OwnedPointer_assign_246a0(&self->callback->answer->documents, &documents);
}

static __forceinline void RequestToken(SessionLogin* self) {
    bnet::TemporaryPointer callback;
    callback.object = bnet::NewCallback<TokenCallback>(bnet_Callback_FixedString_40_vftable, {DAT_141b15e00, bnet_std_detail_FunctionImpl_DestroyInBuffer_34900}, self);
    callback.deleter = bnet_DeleteObject_0b6e0;
    msvc::SharedPointer session;
    bnet_unknown_GetShared(&self->session, &session);
    void* request = bnet_SessionResumeTokenRequest_ctor(g_bnet_ModDetails_dtor_pItem(bnet::kRequestSize), &session, &callback);
    bnet::AddRequest(request, bnet_DeleteSessionResumeTokenRequest_Base, [self](bnet::OwnedPointer* step) { self->steps.vtbl->AddStep(&self->steps, step); });
}

extern "C" void sub_141434090(SessionLogin* self, LoginResult* result) {
    bnet::WriteLock locked(&self->lock);
    bnet_SessionSteps_HasSession(self);
    SetResult(self, result->error, &result->response);

    const bool isIncomplete = result->error == kNoSession || result->error == kNoToken;
    if (result->error != kNoError && result->error != kUnknown0A && result->error != kUnknown13 && !isIncomplete) {
        self->progress = 1.0f;
        return;
    }
    if (isIncomplete) {
        const char* account = ((const SessionData*)result->answer.object)->account.Get();
        bnet::FixedString<96>* kept = &self->callback->answer->account;
        kept->length = 0;
        kept->text[0] = 0;
        kept->heap.last = kept->heap.first;
        AppendText(kept, account, FixedString_Append_2e690);
    }
    if (result->error != kNoSession)
        bnet_Session_SetAuthInfo_Locked(bnet::BorrowedSession(&self->session).Get(), &result->answer);

    if (bnet_Session_GetNumber7F0_Locked(bnet::BorrowedSession(&self->session).Get()) == kMustAcceptDocuments) {
        SetResult(self, kDocumentsNotAccepted, &result->response);
        RequestDocuments(self);
    } else {
        SkipDocuments(self);
    }
    if (self->wantsToken && !isIncomplete)
        RequestToken(self);
    bnet_SessionSteps_RefreshSession(self);
}
