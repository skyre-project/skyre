// name: bnet::Legal::AcceptLegalDocumentRequest::AcceptLegalDocumentRequest  // src: GUESS (confidence: low) (sub_1413199c0, the start of bnet::Legal::AcceptLegalDocument, builds its request with it; one HTTP request per document)
// sub_1413a8170: constructor of the request that accepts legal documents: the session operation's parts, the list of the
// library, the caller's callback (moved in) and an empty byte buffer for the answer. Each document number gets its own HTTP
// request (sub_141425980) with a callback that calls back into this request, run by a task while the session is alive;
// every one of them is worth an equal part of half of the progress. With no documents the buffer goes to the caller's
// answer at once. The share of the session is passed by value and released here. Returns `self`.
#include "bnet_callback.h"
#include "bnet_shared_ptr.h"
#include "global_names.h"  // global names

namespace {

struct DocumentIds {  // the numbers of the documents (16 bytes, passed by value); src: SHAPE
    const unsigned int* first;
    size_t count;
};

struct Answer {  // the caller's answer (0x1960 bytes, sub_1413199c0); src: SHAPE
    bnet::OwnedPointer buffer;          // 0000  a bnet::Buffer
    unsigned char unk0010[8];           // 0010
    unsigned char unk0018[0x1948];      // 0018  src: SHAPE (address only: the session operation keeps it)
};
static_assert(sizeof(Answer) == 0x1960, "Answer layout");
using AnswerCallback = bnet::Callback<Answer>;
static_assert(offsetof(AnswerCallback, hasAnswer) == 0x1E18, "AnswerCallback layout");

using DocumentCallback = bnet::Callback<bool>;  // bnet::Callback<bool, bnet::HttpResponseInfo> (RTTI)
static_assert(sizeof(DocumentCallback) == 0x4C8, "DocumentCallback layout");

struct AcceptRequest {  // 0x1D0 bytes (sub_1413199c0); the first 0x190 are the session operation (sub_1413a7f90); src: SHAPE
    const void* vtbl;  // 000
    unsigned char _pad_008[0x10];
    const void* taskOwnerVtbl;  // 018  the part that runs the tasks (sub_141382d60)
    unsigned char _pad_020[0x100];
    const void* operationVtbl;          // 120
    unsigned long long operationId;     // 128
    unsigned char _pad_130[0x1C];
    float stepWeight;  // 14C
    unsigned char _pad_150[8];
    unsigned char session[0x28];  // 158  the part that shares the session
    unsigned char _pad_180[0x10];
    void* list;                         // 190  a list of the library
    bnet::OwnedPointer callback;        // 198  the caller's (an AnswerCallback)
    bnet::OwnedPointer buffer;          // 1A8  the answer that is being put together (a bnet::Buffer)
    bool unk1B8;                        // 1B8
    size_t documentCount;               // 1C0
    bool unk1C8;                        // 1C8
};
static_assert(offsetof(AcceptRequest, operationId) == 0x128 && offsetof(AcceptRequest, stepWeight) == 0x14C, "request layout");
static_assert(offsetof(AcceptRequest, session) == 0x158 && offsetof(AcceptRequest, list) == 0x190, "request layout");
static_assert(offsetof(AcceptRequest, documentCount) == 0x1C0 && sizeof(AcceptRequest) == 0x1D0, "request layout");

const size_t kBufferBlockSize = 0x48;  // what retail allocates for the answer's bnet::Buffer (more than it is)

struct DocumentFunctor {  // the functional in the HTTP callback's buffer: calls back into the request with the number
    const void* vtbl;
    AcceptRequest* request;
    unsigned int document;
    unsigned int padding;  // zero: retail copies the captures with it
};

struct MadeTask {  // what sub_1413e55a0 makes; it writes the first two only
    bnet::OwnedPointer task;            // 00
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
};

}  // namespace

extern "C" char DAT_141b034a0[];  // vtables of the request and its parts
extern "C" char DAT_141b034f0[];
extern "C" char DAT_141b03500[];
extern "C" char DAT_141b03630[];  // vtable of the functional
extern "C" char DAT_141ad7fb0[];  // vtable of bnet::Callback<bool, bnet::HttpResponseInfo>
extern "C" void SessionOperation_ctor_a7f90(AcceptRequest* self, msvc::SharedPointer* session, void* answerPart);  // 1413a7f90: the session operation's constructor; takes the share by value
extern "C" void Delete_a6d50(void* buffer);  // 1413a6d50: deletes a bnet::Buffer
extern "C" bnet::OwnedPointer* bnet_OwnedPointer_assign_a8960(bnet::OwnedPointer* self, bnet::OwnedPointer* other);  // 1413a8960: move assignment
extern "C" void bnet_std_detail_FunctionImpl_DestroyInBuffer_abea0(void* functor);  // 1413abea0: destroys the functional in its buffer
extern "C" void bnet_DeleteObject_a9060(void* callback);  // 1412a9060: deletes a DocumentCallback
extern "C" void* bnet_Legal_AcceptLegalDocumentsRequest_ctor(void* memory, void* session, unsigned int document, bnet::OwnedPointer* callback);  // 141425980: the HTTP request
extern "C" void bnet_DeleteObject_a6dd0(void* request);  // 1413a6dd0: deletes it
extern "C" bnet::OwnedPointer* bnet_MakeHttpTask(MadeTask* result, bnet::OwnedPointer* operation, void* unk);  // 1413e55a0: the task that runs an operation
extern "C" bool bnet_TokenUpgradeTask_HasUser(AcceptRequest* self);  // 1413aa5e0: the session is still there
extern "C" void bnet_TaskList_AddTask(const void** taskOwner, bnet::OwnedPointer* task);  // 141382d60: takes the task over (by value)

namespace {

// The callback for one document's HTTP answer: no operation, answer or error yet.
__forceinline DocumentCallback* MakeDocumentCallback(AcceptRequest* request, unsigned int document) {
    DocumentCallback* callback = (DocumentCallback*)g_bnet_ModDetails_dtor_pItem(sizeof(DocumentCallback));
    DocumentFunctor* inBuffer = (DocumentFunctor*)callback->callableBuffer;
    inBuffer->request = request;
    inBuffer->document = document;
    inBuffer->padding = 0;
    inBuffer->vtbl = DAT_141b03630;
    callback->callable.object = inBuffer;
    callback->callable.deleter = bnet_std_detail_FunctionImpl_DestroyInBuffer_abea0;
    callback->params.operationId = ~0ull;
    callback->params.error = 0;
    bnet::ClearResponse(&callback->params.response);
    callback->params.userData = nullptr;
    callback->hasAnswer = false;
    callback->vtbl = bnet_Callback_bool_bnet_HttpResponseInfo_vftable;
    return callback;
}

// One HTTP request for one document, handed to a task while the session is alive.
__forceinline void StartDocumentRequest(AcceptRequest* self, unsigned int document) {
    bnet::OwnedPointer callback;
    callback.object = MakeDocumentCallback(self, document);
    callback.deleter = bnet_DeleteObject_a9060;
    bnet::OwnedPointer request;
    request.object = bnet_Legal_AcceptLegalDocumentsRequest_ctor(g_bnet_ModDetails_dtor_pItem(0x23040), self->session, document, &callback);
    request.deleter = bnet_DeleteObject_a6dd0;
    MadeTask made;
    made.unk20 = nullptr;
    bnet::OwnedPointer* source = bnet_MakeHttpTask(&made, &request, nullptr);
    bnet::OwnedPointer task = *source;
    source->object = nullptr;
    source->deleter = nullptr;
    if (bnet_TokenUpgradeTask_HasUser(self)) {
        bnet::OwnedPointer handed = task;
        task.object = nullptr;
        task.deleter = nullptr;
        bnet_TaskList_AddTask(&self->taskOwnerVtbl, &handed);
    }
    task.Reset();
    made.task.Reset();
    request.Reset();
    callback.Reset();
}

}  // namespace

extern "C" AcceptRequest* sub_1413a8170(AcceptRequest* self, msvc::SharedPointer* session, DocumentIds documents, void** list,
                                        bnet::OwnedPointer* callback) {
    {
        msvc::SharedPointer share;  // by value: the constructor takes it over
        bnet::CopyShared(&share, session);
        SessionOperation_ctor_a7f90(self, &share, ((AnswerCallback*)callback->object)->params.answer.unk0018);
    }
    self->vtbl = bnet_Legal_AcceptDocumentRequest_vftable;
    self->taskOwnerVtbl = bnet_Legal_AcceptDocumentRequest_vftable_for_IJobCollection;
    self->operationVtbl = bnet_Legal_AcceptDocumentRequest_vftable_for_Observable;
    self->list = *list;
    self->callback = *callback;
    callback->object = nullptr;
    callback->deleter = nullptr;
    self->buffer.object = nullptr;
    self->buffer.deleter = nullptr;
    self->unk1B8 = false;
    const size_t count = documents.count;
    self->documentCount = count;
    self->unk1C8 = false;
    ((AnswerCallback*)self->callback.object)->params.operationId = self->operationId;

    {
        bnet::Buffer* buffer = (bnet::Buffer*)g_bnet_ModDetails_dtor_pItem(kBufferBlockSize);
        buffer->bytes.first = nullptr;
        buffer->bytes.last = nullptr;
        buffer->bytes.endOfBlock = nullptr;
        buffer->position = 0;
        bnet::OwnedPointer made;
        made.object = buffer;
        made.deleter = Delete_a6d50;
        bnet_OwnedPointer_assign_a8960(&self->buffer, &made);
        if (made.deleter)
            made.deleter(made.object);
    }

    if (self->documentCount) {
        self->stepWeight = 0.5f / (float)self->documentCount;
        for (const unsigned int* document = documents.first; document != documents.first + count; ++document)
            StartDocumentRequest(self, *document);
    } else {
        AnswerCallback* answer = (AnswerCallback*)self->callback.object;
        bnet_OwnedPointer_assign_a8960(&answer->params.answer.buffer, &self->buffer);
        answer->hasAnswer = true;
    }
    if (session->count)
        session->count->Release();
    return self;
}
