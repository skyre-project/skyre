// name: BSPlatform::BNet::ContentQuery::OnRequestDone  // src: GUESS (confidence: medium) (adds the found contents, marks the request as done and calls the query's callback after the last one)
// One operation of a query is done: adds what it found. When none is left, the list is cut to the wanted size and the game is told.
#include "bs_game_types.h"
#include "bs_bnet_wait.h"

struct Content {
    char bytes[0x2A8];
};
struct ContentQuery {
    msvc::Function onDone;                 // 00
    int order;                             // 40
    int pad44;                             // 44
    unsigned long long mostResults;        // 48  0: any number
    BNetResult result;                     // 50
    int pad54;                             // 54
    unsigned long long operation;          // 58
    BSTArray<unsigned long long> pending;  // 60
    BSTArray<Content> contents;            // 78
};
static_assert(offsetof(ContentQuery, operation) == 0x58 && offsetof(ContentQuery, contents) == 0x78, "ContentQuery layout");
constexpr unsigned long long kDone = ~0ull;
constexpr unsigned long long kNotStarted = 0;
extern "C" void BSPlatform_BNet_ContentQuery_AddResult(ContentQuery* self, const Content* content);  // 1412c1440: adds a result at its place
extern "C" void BSTArray_resize_c2580(BSTArray<Content>* self, unsigned size);  // 1412c2580: removes what is behind the first `size` items
extern "C" __declspec(noreturn) void std_Xbad_function_call();  // std::_Xbad_function_call

// These two errors only mean that there is nothing (more) to show.
static __forceinline bool IsRealError(BNetResult result) {
    return result != (BNetResult)0x2B && result != (BNetResult)0x2C;
}

static __forceinline void MarkDone(BSTArray<unsigned long long>* pending, unsigned long long operation) {
    unsigned size = pending->size;
    for (unsigned i = 0; i < size; ++i) {
        if (pending->data[i] == operation) {
            pending->data[i] = kDone;
            return;
        }
    }
}

static __forceinline bool IsWaiting(const BSTArray<unsigned long long>* pending) {
    unsigned size = pending->size;
    for (unsigned i = 0; i < size; ++i) {
        if (pending->data[i] != kDone && pending->data[i] != kNotStarted)
            return true;
    }
    return false;
}

extern "C" void sub_1412c1200(ContentQuery* self, BNetResult result, unsigned long long operation, const BSTArray<Content>* found) {
    if (result == (BNetResult)0) {
        for (unsigned i = 0; i < found->size; ++i)
            BSPlatform_BNet_ContentQuery_AddResult(self, &found->data[i]);
    }
    if (self->result == (BNetResult)0 && IsRealError(result))
        self->result = result;
    MarkDone(&self->pending, operation);
    if (IsWaiting(&self->pending))
        return;
    if (self->mostResults != 0 && self->mostResults < self->contents.size)
        BSTArray_resize_c2580(&self->contents, self->mostResults);
    unsigned long long queryOperation = self->operation;
    BNetResult queryResult = self->result;
    msvc::FunctionImplementation* callable = self->onDone.callable;
    if (!callable)
        std_Xbad_function_call();
    using Call = void(msvc::FunctionImplementation * self, BNetResult*, unsigned long long*, BSTArray<Content>*);
    ((Call*)callable->vtbl->doCall)(callable, &queryResult, &queryOperation, &self->contents);
}
