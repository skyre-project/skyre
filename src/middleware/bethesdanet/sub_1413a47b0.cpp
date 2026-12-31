// name: bnet::Legal::ListUnacceptedLegalDocumentsRequest::ListUnacceptedLegalDocumentsRequest  // src: GUESS (confidence: medium) (sets the vtables of this class and starts a ListDocumentsRequest; started by Legal ListUnacceptedLegalDocuments)
// sub_1413a47b0: constructor of the request for the legal documents the user has not accepted yet: the operation's
// parts, the caller's callback (moved in), the flag and the list of the library; then a callback for the HTTP answer that
// calls back into this request, the HTTP request itself (sub_1414242a0) for the session, and the task that runs it.
// The share of the session is passed by value and released here. Returns `self`.
#include "bnet_callback.h"
#include "bnet_shared_ptr.h"
#include "global_names.h"  // global names

namespace {

using Callback = bnet::Callback<bnet::OwnedPointer>;

struct OperationPart {  // made by sub_141390450; src: SHAPE
    const void* vtbl;                   // 00
    unsigned long long operationId;     // 08
    unsigned char _pad_10[0x18];
};

struct LegalDocumentsRequest {  // 0x170 bytes (sub_141319f60); src: SHAPE
    const void* vtbl;  // 000
    unsigned char _pad_008[0x10];
    const void* taskOwnerVtbl;  // 018  the part that runs the task (sub_141382d60)
    unsigned char _pad_020[0x100];
    OperationPart operation;            // 120
    void* list;                         // 148  a list of the library
    bnet::OwnedPointer callback;        // 150  the caller's (a Callback)
    unsigned int unk160;                // 160
    bool flag;                          // 164
    bool unk165;                        // 165
    unsigned long long unk168;          // 168
};
static_assert(offsetof(LegalDocumentsRequest, taskOwnerVtbl) == 0x18 && offsetof(LegalDocumentsRequest, operation) == 0x120, "request layout");
static_assert(offsetof(LegalDocumentsRequest, callback) == 0x150 && offsetof(LegalDocumentsRequest, flag) == 0x164, "request layout");
static_assert(sizeof(LegalDocumentsRequest) == 0x170, "request layout");

// bnet::SharedOperation (bnet_shared_operation.h) as sub_141303b60 makes it; src: SHAPE
struct UserOperation {
    const void* vtbl;                   // 00
    msvc::SharedPointer session;        // 08
    msvc::SharedPointer user;           // 18
};
static_assert(sizeof(UserOperation) == 0x28, "UserOperation layout");

struct AnswerFunctor {  // the functional in the HTTP callback's buffer: calls back into the request
    const void* vtbl;
    LegalDocumentsRequest* request;
};

struct MadeTask {  // what sub_1413e55a0 makes; it writes the first two only, the caller clears the last two
    bnet::OwnedPointer task;            // 00
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
};

}  // namespace

extern "C" char DAT_141b02548[];  // vtables of the request and its parts
extern "C" char DAT_141b02598[];
extern "C" char DAT_141b025a8[];
extern "C" char DAT_141b026d8[];  // vtable of the functional
extern "C" char DAT_141ad8118[];  // vtable of the callback
extern "C" char DAT_141ae7a98[];  // vtable of the operation's base class
extern "C" volatile long long DAT_1433513f0;  // how many operations there are
extern "C" void bnet_StepsOperation_ctor(LegalDocumentsRequest* self) throw(...);  // 1413a4710: the base class's constructor
extern "C" void bnet_Subscription_ctor(OperationPart* self) throw(...);  // 141390450: the operation part's constructor
extern "C" void bnet_std_detail_FunctionImpl_DestroyInBuffer_a5c00(void* functor) throw(...);  // 1413a5c00: destroys the functional in its buffer
extern "C" void bnet_DeleteObject_a8ea0(void* callback) throw(...);  // 1412a8ea0: deletes a callback
extern "C" UserOperation* bnet_Operation_ctor(UserOperation* self, msvc::SharedPointer* session) throw(...);  // 141303b60: constructor; takes the share by value
extern "C" void* bnet_Legal_ListDocumentsRequest_ctor_242a0(void* memory, UserOperation* operation, void* parameter, bnet::OwnedPointer* callback) throw(...);  // 1414242a0: the HTTP request
extern "C" void bnet_DeleteObject_a41f0(void* request) throw(...);  // 1413a41f0: deletes it
extern "C" bnet::OwnedPointer* bnet_MakeHttpTask(MadeTask* result, bnet::OwnedPointer* operation, void* unk) throw(...);  // 1413e55a0: the task that runs an operation
extern "C" void bnet_TaskList_AddTask(const void** taskOwner, bnet::OwnedPointer* task) throw(...);  // 141382d60: takes the task over

namespace {

// The operation's destructor (sub_141303f90), inlined.
__forceinline void Destroy(UserOperation* operation) {
    if (operation->user.count)
        operation->user.count->Release();
    if (operation->session.count)
        operation->session.count->Release();
    operation->vtbl = bnet_Operation_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_OperationCount, -1);
}

// The callback for the HTTP answer: no operation, answer or error yet.
__forceinline Callback* MakeAnswerCallback(LegalDocumentsRequest* request) {
    Callback* callback = (Callback*)g_bnet_ModDetails_dtor_pItem(sizeof(Callback));
    AnswerFunctor* functor = (AnswerFunctor*)callback->callableBuffer;
    functor->request = request;
    functor->vtbl = DAT_141b026d8;
    callback->callable.object = functor;
    callback->callable.deleter = bnet_std_detail_FunctionImpl_DestroyInBuffer_a5c00;
    callback->params.operationId = ~0ull;
    callback->params.answer.object = nullptr;
    callback->params.answer.deleter = nullptr;
    callback->params.error = 0;
    bnet::ClearResponse(&callback->params.response);
    callback->params.userData = nullptr;
    callback->hasAnswer = false;
    callback->vtbl = bnet_Callback_bnet_UniquePtr_bnet_impl_FixedVector_bnet_Legal_Document_5_1_1_bnet_impl_StdAllocator_bnet_Legal;
    return callback;
}

}  // namespace

extern "C" LegalDocumentsRequest* sub_1413a47b0(LegalDocumentsRequest* self, msvc::SharedPointer* session, void* parameter, bool flag,
                                                void** list, bnet::OwnedPointer* callback) noexcept {
    bnet_StepsOperation_ctor(self);
    bnet_Subscription_ctor(&self->operation);
    self->vtbl = bnet_Legal_ListUnacceptedLegalDocumentsRequest_vftable;
    self->taskOwnerVtbl = bnet_Legal_ListUnacceptedRequest_vftable_for_IJobCollection;
    self->operation.vtbl = bnet_Legal_ListUnacceptedRequest_vftable_for_Observable;
    self->list = *list;
    callback->MoveTo(&self->callback);
    self->unk160 = 0;
    self->flag = flag;
    self->unk165 = false;
    self->unk168 = 0;
    ((Callback*)self->callback.object)->params.operationId = self->operation.operationId;

    alignas(16) bnet::OwnedPointer answerCallback;  // 16-aligned, as retail passes it
    answerCallback.object = MakeAnswerCallback(self);
    answerCallback.deleter = bnet_DeleteObject_a8ea0;
    UserOperation operation;
    {
        alignas(16) msvc::SharedPointer share;  // by value: the constructor takes it over
        bnet::CopyShared(&share, session);
        UserOperation* made = bnet_Operation_ctor(&operation, &share);
        alignas(16) bnet::OwnedPointer request;
        request.object = bnet_Legal_ListDocumentsRequest_ctor_242a0(g_bnet_ModDetails_dtor_pItem(0x23040), made, parameter, &answerCallback);
        request.deleter = bnet_DeleteObject_a41f0;
        alignas(16) MadeTask task;
        task.unk18 = nullptr;
        task.unk20 = nullptr;
        bnet::OwnedPointer* source = bnet_MakeHttpTask(&task, &request, nullptr);
        alignas(16) bnet::OwnedPointer handed = *source;  // 16-aligned, as retail passes it
        source->object = nullptr;
        source->deleter = nullptr;
        bnet_TaskList_AddTask(&self->taskOwnerVtbl, &handed);
        task.task.Reset();
        request.Reset();
    }
    Destroy(&operation);
    if (answerCallback.deleter)
        answerCallback.deleter(answerCallback.object);
    if (session->count)
        session->count->Release();
    return self;
}
