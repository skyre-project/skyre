// name: SessionOperation::Start  // src: GUESS (confidence: high) (called by the constructor; checks the session, then adds the operation's first steps)
// Starts an operation that ends a session: adds the step that clears the session's data and, if the player is logged in, the /logout request,
// and reports the event. If there is no session, or if it is being ended already, the operation is over with an error.
#include "bnet_b_async_operation.h"
#include "bnet_b_new_callback.h"
#include "bnet_b_session_step.h"
#include "bnet_fixed_string.h"
#include "global_names.h"  // global names

using OwnCallback = bnet::Callback<bnet::VoidAnswer>;
using TelemetryCallback = bnet::Callback<bnet::FixedString<500>>;  // bnet::Callback<bnet::Telemetry::EventResponse, bnet::HttpResponseInfo>
struct SessionOperation;
struct AnyStep;
struct SessionOperationVtbl {
    void* slots00[8];                             // 00
    AnyStep* (*GetStep)(SessionOperation* self);  // 40
};
struct AnyStepVtbl {
    void* slots00[5];                     // 00
    size_t (*CountSteps)(AnyStep* self);  // 28
};
struct AnyStep {
    const AnyStepVtbl* vtbl;  // 00
};
struct SessionOperation {
    const SessionOperationVtbl* vtbl;   // 000
    void* unk008[2];                    // 008
    const void* secondVtbl;             // 018
    char unk020[0x18];                  // 020
    size_t stepCount;                   // 038  the number of children
    char unk040[0xE0];                  // 040
    bnet::AsyncOperation async;         // 120
    OwnCallback* callback;              // 148
    void (*deleteCallback)(void*);      // 150
    void* unk158;                       // 158
    float progress;                     // 160
    float stepWeight;                   // 164
};
static_assert(offsetof(SessionOperation, callback) == 0x148, "SessionOperation layout");
static_assert(sizeof(SessionOperation) == 0x168, "SessionOperation layout");
struct ClientSettings {
    char unk0000[0xB958];               // 0000
    bool isTelemetryEnabled;            // B958
    bool isTelemetryStopped;            // B959
};
struct Client {
    char unk0000[0x1A70];               // 0000
    ClientSettings* settings;           // 1A70
};
struct AsyncOperationProxy {
    char unk00[0x28];  // 00
};

constexpr long long kNoSession = 0x3000000000001;
constexpr size_t kClearSessionSize = 0x68;

extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" bool bnet_Session_TestAndSetDestroyed_Locked(void* session);  // 1413084b0: marks it as being ended; false if it was already
extern "C" bool bnet_Session_HasText18_Locked(void* session);  // 141308e30: the player is logged in
extern "C" const char* bnet_Session_GetText_Locked_08740(void* session);  // 141308740: a text of the session
extern "C" void FixedString_39_Append(bnet::FixedString<40>* self, const char* text, size_t length);  // 141270740: Append
extern "C" void std_vector_dtor_6e430(bnet::FixedString<40>* self);  // 14126e430: destructor
extern "C" void* Operation_ctor(void* self, msvc::SharedPointer* session, void* const* unk50, const bnet::MessageCallback* callback);  // 1414359b0: constructor; takes the session over
extern "C" void bnet_DeleteObject_8be50(void* step);  // 14138be50: deletes it
extern "C" void bnet_TaskList_AddTask(const void** self, bnet::OwnedPointer* step);  // 141382d60: AddStep; takes the step over
extern "C" void* bnet_Operation_Operation_Copy(bnet::SharedOperation* self, const bnet::SharedOperation* other);  // 14130c790: copy constructor
extern "C" void* bnet_Session_LogoutRequest_ctor(void* self, bnet::SharedOperation* session, bnet::OwnedPointer* callback);  // 141435630: constructor of the /logout request
extern "C" void bnet_DeleteRequest_b3020(void* request);  // 1413b3020: deletes it
extern "C" void bnet_DeleteObject_99090(void* callback);  // 141299090: deletes it
extern "C" Client* bnet_GetGlobalContext();  // 1412fc5f0: the only one
extern "C" AsyncOperationProxy* sub_1412f7430(AsyncOperationProxy* result, const bnet::SharedOperation* session, const char* text, const TelemetryCallback* callback);  // sends an event
extern "C" void std_shared_ptr_dtor_81f80(AsyncOperationProxy* self);  // 141281f80: destructor
extern "C" void DestroyObject_b46a0(void* callable);  // 1413b46a0: these two destroy a lambda
extern "C" void DestroyObject_b46b0(void* callable);  // 1413b46b0
extern "C" char DAT_141ae7b00[];  // vtables of the callbacks
extern "C" char DAT_141ad4928[];
extern "C" char DAT_141addbf8[];
extern "C" char DAT_141b05400[];  // vtables of the lambdas
extern "C" char DAT_141b05368[];

static __forceinline bool ClaimSession(const bnet::SharedOperation* session) {
    return bnet::BorrowedSession(session).Get() && bnet_Session_TestAndSetDestroyed_Locked(bnet::BorrowedSession(session).Get());
}

static __forceinline void FreeText(bnet::MessageCallback* callback) { bnet::FreeText(&callback->params.message); }
static __forceinline void FreeText(TelemetryCallback* callback) { bnet::FreeText(&callback->params.answer); }

// The kinds of callback that only exist during a call; the other side makes a copy.
template <class AnyCallback>
struct LocalCallback : AnyCallback {
    __forceinline ~LocalCallback() {
        FreeText(this);
        if (this->callable.deleter)
            this->callable.deleter(this->callable.object);
    }
};

// The step that clears the session's data. Its callback does nothing.
static __forceinline void* NewClearSession(msvc::SharedPointer* session) {
    void* memory = g_bnet_ModDetails_dtor_pItem(kClearSessionSize);
    LocalCallback<bnet::MessageCallback> callback;
    callback.callable = {};
    bnet::ClearResult(&callback.params);
    callback.hasAnswer = false;
    callback.vtbl = bnet_Callback_void_t_Message_vftable;
    void* const unk50 = nullptr;
    msvc::SharedPointer handed = *session;
    *session = {};
    return Operation_ctor(memory, &handed, &unk50, &callback);
}

static __forceinline void AddClearSession(SessionOperation* self, const bnet::SharedOperation* session) {
    bnet::BorrowedSession borrowed(session);
    bnet::OwnedPointer step;
    step.object = NewClearSession(&borrowed.shared);
    step.deleter = bnet_DeleteObject_8be50;
    bnet_TaskList_AddTask(&self->secondVtbl, &step);
}

static __forceinline void AddLogout(SessionOperation* self, const bnet::SharedOperation* session) {
    bnet::TemporaryPointer callback;
    callback.object = bnet::NewCallback<OwnCallback>(bnet_Callback_bnet_std_void_t_bnet_HttpResponseInfo_vftable, {DAT_141b05400, DestroyObject_b46a0}, self);
    callback.deleter = bnet_DeleteObject_99090;
    void* memory = g_bnet_ModDetails_dtor_pItem(bnet::kRequestSize);
    alignas(bnet::SharedOperation) char copy[sizeof(bnet::SharedOperation)];  // the request destroys it
    bnet_Operation_Operation_Copy((bnet::SharedOperation*)copy, session);
    void* request = bnet_Session_LogoutRequest_ctor(memory, (bnet::SharedOperation*)copy, &callback);
    bnet::AddRequest(request, bnet_DeleteRequest_b3020, [self](bnet::OwnedPointer* step) { bnet_TaskList_AddTask(&self->secondVtbl, step); });
}

static __forceinline void ReportLogout(const bnet::SharedOperation* session, const char* text) {
    const ClientSettings* settings = bnet_GetGlobalContext()->settings;
    if (!settings->isTelemetryEnabled || settings->isTelemetryStopped)
        return;
    LocalCallback<TelemetryCallback> callback;
    bnet::ConstructCallback(&callback, bnet_Callback_bnet_Telemetry_EventResponse_bnet_HttpResponseInfo_vftable, {DAT_141b05368, DestroyObject_b46b0}, nullptr);  // the lambda captured nothing
    AsyncOperationProxy proxy;
    sub_1412f7430(&proxy, session, text, &callback);
    std_shared_ptr_dtor_81f80(&proxy);
}

extern "C" void sub_1413b46d0(SessionOperation* self, const bnet::SharedOperation* session) {
    if (!ClaimSession(session)) {
        self->progress = 1.0f;
        self->callback->params.error = kNoSession;
        return;
    }
    self->progress = 0.0f;
    AddClearSession(self, session);
    if (bnet_Session_HasText18_Locked(bnet::BorrowedSession(session).Get())) {
        bnet::FixedString<40> text;
        bnet::SetEmpty(&text);
        {
            bnet::BorrowedSession borrowed(session);
            if (const char* sessionText = bnet_Session_GetText_Locked_08740(borrowed.Get()))
                FixedString_39_Append(&text, sessionText, bnet_StringLength(sessionText));
            else
                bnet::WarnFixedString("Appending FixedString with nullptr");
        }
        AddLogout(self, session);
        ReportLogout(session, text.Get());
        std_vector_dtor_6e430(&text);
    }

    AnyStep* step = self->vtbl->GetStep(self);
    const size_t own = self->stepCount;
    const size_t steps = own + step->vtbl->CountSteps(step);
    if (steps != 0)
        self->stepWeight = 1.0f / (float)steps;
}
