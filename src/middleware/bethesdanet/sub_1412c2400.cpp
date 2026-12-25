// name: BSPlatform::ContentQuery::OnAnswer  // src: GUESS (confidence: medium) (marks one operation of the list as done; the last one calls the function at +0)
// One part of a query has answered: keeps its content or its error. When no part is left, the function that waits gets the result.
#include "bs_bnet_wait.h"
#include "bs_game_types.h"

struct Content {
    char bytes[0x2A8];
};
struct ContentQuery {
    msvc::Function onResult;                  // 00
    BNetResult result;                        // 40
    unsigned pad44;                           // 44
    unsigned long long operation;             // 48
    BSTArray<unsigned long long> operations;  // 50  of the parts; 0 or -1: done
    Content content;                          // 68
};
static_assert(offsetof(ContentQuery, operations) == 0x50 && offsetof(ContentQuery, content) == 0x68, "ContentQuery layout");
constexpr unsigned long long kDone = ~0ull;
constexpr BNetResult kSuccess = (BNetResult)0;
constexpr BNetResult kNoResult = (BNetResult)153;  // the value before any answer
constexpr BNetResult kNotFound = (BNetResult)43;  // these two are no reason to give up the other parts' answers
constexpr BNetResult kNotAvailable = (BNetResult)44;
extern "C" Content* BSPlatform_BSUserContent_assign(Content* self, const Content* other);  // 14125f640: assignment
extern "C" __declspec(noreturn) void std_Xbad_function_call();  // std::_Xbad_function_call

static __forceinline void KeepResult(ContentQuery* self, BNetResult result, const Content* content) {
    if (result == kSuccess) {
        BSPlatform_BSUserContent_assign(&self->content, content);
        self->result = kSuccess;
    } else if (self->result == kNoResult && result != kNotFound && result != kNotAvailable && result != kNoResult) {
        self->result = result;
    }
}

static __forceinline void MarkAsDone(BSTArray<unsigned long long>* operations, unsigned long long operation) {
    for (unsigned i = 0; i < operations->size; ++i) {
        if (operations->data[i] == operation) {
            operations->data[i] = kDone;
            return;
        }
    }
}

extern "C" void sub_1412c2400(ContentQuery* self, BNetResult partResult, unsigned long long part, const Content* content) {
    KeepResult(self, partResult, content);
    MarkAsDone(&self->operations, part);
    for (unsigned i = 0; i < self->operations.size; ++i) {
        unsigned long long operation = self->operations.data[i];
        if (operation != 0 && operation != kDone)
            return;
    }
    unsigned long long operation = self->operation;
    BNetResult result = self->result;
    msvc::FunctionImplementation* callable = self->onResult.callable;
    if (!callable)
        std_Xbad_function_call();
    using Call = void(msvc::FunctionImplementation * self, BNetResult*, unsigned long long*, Content*);
    ((Call*)callable->vtbl->doCall)(callable, &result, &operation, &self->content);
}
