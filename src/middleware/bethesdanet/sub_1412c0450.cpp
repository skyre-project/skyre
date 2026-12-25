// name: BSPlatform::BNet::UserContentManager::Query  // src: GUESS (confidence: low) (sub_1412bdc00 passes the callback on to it; "Featured" is the kind of the query)
// Asks every source of user content for what is featured. The object that is returned holds the operations of all of them.
#include <intrin.h>
#include "msvc_shared_ptr.h"

namespace {
struct FunctionImpl;
struct FunctionVtbl {  // std::_Func_base
    FunctionImpl* (*Copy)(const FunctionImpl* self, void* buffer);  // 00
    FunctionImpl* (*Move)(FunctionImpl* self, void* buffer);        // 08
    void* Call;                                                     // 10
    void* TargetType;                                               // 18
    void (*DeleteThis)(FunctionImpl* self, bool isOnHeap);          // 20
};
struct FunctionImpl {
    const void* vtbl;
};
struct Function {  // std::function
    char buffer[0x38];                  // 00
    FunctionImpl* impl;                 // 38
};
static_assert(sizeof(Function) == 0x40, "std::function layout");

struct OperationArray {  // BSTArray
    void** items;                       // 00
    unsigned capacity;                  // 08
    unsigned pad0C;                     // 0C
    unsigned size;                      // 10
};
struct ContentQuery {  // src: GUESS (medium)
    char unk00[0x58];                   // 00
    void* lastOperation;                // 58
    OperationArray operations;          // 60
};
struct AnswerCallback : FunctionImpl {  // what is in the function for each source: a share of the query
    ContentQuery* query;                // 08
    msvc::RefCount* count;              // 10
};
struct ContentSource {
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void* Query(Function* callback);  // 20  destroys the function
};
struct ContentManager {
    void* unk00;                        // 00
    ContentSource** sources;            // 08
    void* unk10;                        // 10
    unsigned sourceCount;               // 18
};
struct ArrayFunctor {
    const void* vtbl;
    OperationArray* array;
};
}

extern "C" msvc::SharedPointer* BSPlatform_BNet_ContentQuery_Make(msvc::SharedPointer* result, Function* callback, int kindCount, ...);  // 1412c0f10: makes the query
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, ArrayFunctor* functor, unsigned capacity, unsigned itemSize);  // 140ce0a20: BSTArrayBase::AddUninitialized
extern "C" const char vtbl_1417e16e8[], vtbl_1417e1408[];
extern "C" const char vtbl_141ade8d0[];

namespace {
__forceinline void Add(OperationArray* array, void* operation) {
    constexpr unsigned kFailed = ~0u;
    ArrayFunctor functor = {vtbl_1417e16e8, array};
    const unsigned index = BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, sizeof(void*));
    functor.vtbl = vtbl_1417e1408;
    if (index != kFailed)
        array->items[index] = operation;
}
}

extern "C" msvc::SharedPointer* sub_1412c0450(ContentManager* self, msvc::SharedPointer* result, Function* callback) {
    Function copy;
    copy.impl = nullptr;
    if (callback->impl)
        copy.impl = ((const FunctionVtbl* const)callback->impl->vtbl)->Copy(callback->impl, &copy);
    BSPlatform_BNet_ContentQuery_Make(result, &copy, 1, 0, "Featured");
    for (unsigned i = 0; i < self->sourceCount; ++i) {
        ContentSource* const source = self->sources[i];
        if (result->count)
            _InterlockedIncrement(&result->count->uses);
        ContentQuery* const query = (ContentQuery*)result->object;
        Function answer;
        auto* const impl = (AnswerCallback*)answer.buffer;
        impl->vtbl = vtbl_141ade8d0;
        impl->query = query;
        impl->count = result->count;
        answer.impl = impl;
        void* const operation = source->Query(&answer);
        Add(&query->operations, operation);
        query->lastOperation = operation;
    }
    if (FunctionImpl* const impl = callback->impl) {
        ((const FunctionVtbl* const)impl->vtbl)->DeleteThis(impl, (void*)impl != callback);
        callback->impl = nullptr;
    }
    return result;
}
