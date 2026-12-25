// name: ContentByIdsRequest::OnPage  // src: GUESS (confidence: low) (the lambda of a paged request for mods by their ids, 100 ids at a time; collects BSUserContents)
// sub_141330930: the library has answered one page of a request for mods by id (the lambda keeps the request's state
// in a std::shared_ptr). An error goes to the waiting std::function at once. Otherwise every mod of the page becomes a
// BSUserContent of the list; if there are more pages the next one is asked for; else the next 100 ids are asked for,
// from page 1; when no ids are left the list goes to the std::function with success. The answer is let go of at the end.
#include "bnet_user_content_copy.h"
#include "bs_async_request.h"
#include "msvc_function.h"
#include "global_names.h"  // global names

namespace {

using Params = bnet::CallbackParams<bnet::OwnedPointer>;  // passed by value: this function lets go of the answer
using usercontent::UserContent;

struct Mod {  // a mod of the answer (0x5768 bytes, as in sub_14127da60); src: SHAPE
    unsigned char _pad_0000[0x5768];
};
struct ModPage {  // the library's answer: one page of mods; src: SHAPE
    unsigned char _pad_00[0x8];
    unsigned long long page;            // 08
    unsigned long long pageCount;       // 10
    unsigned char _pad_18[0x10];
    Mod* first;                         // 28
    Mod* last;                          // 30
};
static_assert(offsetof(ModPage, page) == 0x8 && offsetof(ModPage, first) == 0x28, "ModPage layout");

// The state of the whole request; src: SHAPE
struct ContentByIdsState {
    unsigned char _pad_000[0x8];
    msvc::Function onResult;  // 008  void(BNetResult, unsigned long long, BSTArray<BSUserContent> const&)
    unsigned char _pad_048[0x20];
    unsigned char request[0x340];             // 068  the parameters of the request (sub_14132f500 sets its page)
    bnet::SmallVector<const char*, 1> batch;  // 3A8  the ids asked for now; its inline room is not known
    unsigned char _pad_3D0[0x2F8];
    BSTArray<UserContent> contents;     // 6C8
    unsigned long long operation;       // 6E0
    unsigned long long page;            // 6E8
    BSTArray<BSString> ids;             // 6F0  all ids
    unsigned char _pad_708[0x8];
    unsigned int nextId;  // 710  index of the first id not asked for yet
};
static_assert(offsetof(ContentByIdsState, onResult) == 0x8 && offsetof(ContentByIdsState, request) == 0x68, "ContentByIdsState layout");
static_assert(offsetof(ContentByIdsState, batch) == 0x3A8 && offsetof(ContentByIdsState, contents) == 0x6C8, "ContentByIdsState layout");
static_assert(offsetof(ContentByIdsState, page) == 0x6E8 && offsetof(ContentByIdsState, nextId) == 0x710, "ContentByIdsState layout");

struct SharedState {  // std::shared_ptr<ContentByIdsState>, what the lambda captured
    ContentByIdsState* object;
    msvc::RefCount* count;
};

}  // namespace

extern "C" const unsigned int DAT_141acdec8;  // how many ids one request asks for (100)
extern "C" void BSPlatform_LogOperationResult_Stripped(unsigned long long operation, long long error, const bnet::HttpResponseInfo* response);  // 1412b1ec0: does nothing
extern "C" UserContent* BSPlatform_BSUserContent_ctor_5cf90(UserContent* self, const Mod* mod);  // 14125cf90: BSUserContent from a mod
extern "C" UserContent* BSPlatform_BSUserContent_ctor_84ba0(UserContent* self, const UserContent* other);  // 140584ba0: copy constructor
extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(UserContent* self);  // 14125d0f0: ~BSUserContent
extern "C" void bnet_Optional_unsigned_int64_assign(void* request, unsigned long long* page);  // 14132f500: sets the page to ask for
extern "C" void bnet_FixedVector_push_back_85c00(bnet::SmallVector<const char*, 1>* self, const char** id);  // 141285c00: push_back
extern "C" void bnet_Mods_ListAuthoredContent(SharedState* state);  // 14133c8a0: asks for the page; takes the state by value
extern "C" __declspec(noreturn) void std_Xbad_function_call();  // std::_Xbad_function_call

namespace {

// Calls the std::function that waits with the result and the list.
__forceinline void CallOnResult(ContentByIdsState* state, BNetResult result) {
    alignas(16) unsigned long long operation = state->operation;  // 16-aligned, as retail has it
    msvc::FunctionImplementation* callable = state->onResult.callable;
    if (!callable)
        std_Xbad_function_call();
    using Call = void(msvc::FunctionImplementation * self, BNetResult*, unsigned long long*, BSTArray<UserContent>*);
    ((Call*)callable->vtbl->doCall)(callable, &result, &operation, &state->contents);
}

// Asks for the page in the request's parameters, with a copy of the shared state.
__forceinline void AskForPage(const SharedState* self) {
    SharedState copy = {};
    if (self->count)
        _InterlockedIncrement(&self->count->uses);
    copy.object = self->object;
    copy.count = self->count;
    bnet_Mods_ListAuthoredContent(&copy);
}

}  // namespace

extern "C" void sub_141330930(SharedState* self, Params* params) {
    BSPlatform_LogOperationResult_Stripped(params->operationId, params->error, &params->response);
    if (params->error) {
        CallOnResult(self->object, BSPlatform_GetBNetResultFromError(params->error));
    } else if (const ModPage* answer = (const ModPage*)params->answer.object) {
        ContentByIdsState* state = self->object;
        for (const Mod* mod = answer->first; mod != answer->first + (answer->last - answer->first); ++mod) {
            UserContent content;
            UserContent* made = BSPlatform_BSUserContent_ctor_5cf90(&content, mod);
            const unsigned int index = usercontent::AddUninitialized(&state->contents, &state->contents.size, state->contents.capacity, sizeof(UserContent));
            BSPlatform_BSUserContent_ctor_84ba0(&state->contents.data[index], made);
            BSPlatform_BSUserContent_dtor_5d0f0(&content);
        }
        if (answer->page < answer->pageCount) {
            ++self->object->page;
            bnet_Optional_unsigned_int64_assign(self->object->request, &self->object->page);
            AskForPage(self);
        } else if (state->nextId > state->ids.size) {
            CallOnResult(self->object, (BNetResult)0);
        } else {
            self->object->page = 1;
            bnet_Optional_unsigned_int64_assign(self->object->request, &self->object->page);
            bnet::SmallVector<const char*, 1>* batch = &self->object->batch;
            if (batch->first != batch->last)
                batch->last = batch->first;
            batch->size = 0;
            for (unsigned int i = self->object->nextId; i < self->object->nextId + kInt32_100; ++i) {
                if (i >= self->object->ids.size)
                    break;
                const char* id = TextOf(self->object->ids.data[i].text);
                bnet_FixedVector_push_back_85c00(&self->object->batch, &id);
            }
            self->object->nextId += kInt32_100;
            AskForPage(self);
        }
    }
    if (params->answer.deleter)
        params->answer.deleter(params->answer.object);
    params->answer.object = nullptr;
}
