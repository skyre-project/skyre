// name: BSPlatform::ContentQuery::FinishIfDone  // src: GUESS (confidence: medium) (calls the function at +0 when no operation of the list is left)
// Once all parts of a query have answered: cuts the list of results to the limit and gives it to the function that waits for it.
#include "bs_bnet_wait.h"
#include "bs_game_types.h"

struct Content;
struct ContentQuery {
    msvc::Function onResult;                  // 00
    void* unk40;                              // 40
    unsigned long long limit;                 // 48  0: none
    BNetResult result;                        // 50
    unsigned pad54;                           // 54
    unsigned long long operation;             // 58
    BSTArray<unsigned long long> operations;  // 60  of the parts; 0 or -1: done
    BSTArray<Content*> contents;              // 78
};
static_assert(sizeof(ContentQuery) == 0x90, "ContentQuery layout");
extern "C" void BSTArray_resize_c2580(BSTArray<Content*>* self, unsigned size);  // 1412c2580: resize
extern "C" __declspec(noreturn) void std_Xbad_function_call();  // std::_Xbad_function_call

extern "C" void sub_1412c13a0(ContentQuery* self) {
    for (unsigned i = 0; i < self->operations.size; ++i) {
        unsigned long long operation = self->operations.data[i];
        if (operation != 0 && operation != ~0ull)
            return;
    }
    if (self->limit != 0 && self->limit < self->contents.size)
        BSTArray_resize_c2580(&self->contents, self->limit);
    unsigned long long operation = self->operation;
    BNetResult result = self->result;
    msvc::FunctionImplementation* callable = self->onResult.callable;
    if (!callable)
        std_Xbad_function_call();
    using Call = void(msvc::FunctionImplementation * self, BNetResult*, unsigned long long*, BSTArray<Content*>*);
    ((Call*)callable->vtbl->doCall)(callable, &result, &operation, &self->contents);
}
