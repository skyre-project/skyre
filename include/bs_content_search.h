// bs_content_search.h -- the two ways BSPlatform::BSUserContentSearcherAgent searches Creations: a paged search object of the
// game's own behind a std::shared_ptr (std::make_shared), or one request to the client library whose answer goes to a
// std::function. Retail has the same steps in each search method (sub_14132c360, sub_14132c840), and in each paged search's start
// (sub_14133cb80, sub_14133ca10).
// Class names src: EXE (RTTI: std::_Ref_count_obj<BSPlatform::pagedPlayerContentSearch...>, bnet::Callback<...>);
// the rest src: GUESS (confidence: medium) (what the code does).
#pragma once
#include "bs_async_request_start.h"
#include "msvc_function.h"
#include "msvc_shared_ptr.h"

// The request object that waits for the operation's answer and then calls onResult (BSPlatform::BSAsyncRequest<std::function<...>>).
extern "C" AsyncRequest* BSPlatform_BSAsyncRequest_ctor_34960(AsyncRequest* self, bnet::AsyncOperationProxy* operation, msvc::Function* onResult);  // 141334960
extern "C" void** sub_1412b71c0();  // the client library

namespace content_search {

// std::function's copy constructor
__forceinline void CopyFunction(msvc::Function* to, const msvc::Function* from) {
    to->callable = nullptr;
    if (from->callable)
        to->callable = from->callable->vtbl->copy(from->callable, to->room);
}

// What std::make_shared allocates: std::_Ref_count_obj<T>.
template <class T> struct Made {
    const msvc::RefCountVtbl* vtbl;  // 00
    volatile long uses;              // 08
    volatile long weaks;             // 0C
    T object;                        // 10
};

// std::shared_ptr<T>
template <class T> struct Shared {
    T* object;       // 00
    Made<T>* count;  // 08
};

// ~shared_ptr
template <class T> __forceinline void Release(Made<T>* count) {
    if (_InterlockedExchangeAdd(&count->uses, -1) != 1)
        return;
    count->vtbl->destroy((msvc::RefCount*)count);
    if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
        count->vtbl->deleteThis((msvc::RefCount*)count);
}

// The parts of a paged search that differ from one kind to the next.
template <class T, class Params> struct PagedKind {
    const msvc::RefCountVtbl* vtbl;  // of std::_Ref_count_obj<T>
    void (*construct)(T* self, msvc::Function* onResult, Params* params, unsigned int pages, unsigned int count, const char* text);  // takes onResult by value
    unsigned long long (*start)(Shared<T>* search);  // takes the share by value
};

// std::make_shared<T>(onResult, params, ...), then the search starts with a share of its own; T keeps the number of the
// operation too. A failed allocation is not checked after the constructor (the number goes to address 0 + offset).
template <class T, class Params>
__forceinline unsigned long long StartPaged(const PagedKind<T, Params>& kind, Params* params, unsigned int count, const char* text,
                                            const msvc::Function* onResult) {
    const unsigned int pages = count * 2;
    Made<T>* made = (Made<T>*)GameAllocate(sizeof(Made<T>));
    if (made) {
        made->uses = 1;
        made->weaks = 1;
        made->vtbl = kind.vtbl;
        msvc::Function copy;
        CopyFunction(&copy, onResult);
        kind.construct(&made->object, &copy, params, pages, count, text);
    }
    T* search = &made->object;
    Shared<T> share = {nullptr, nullptr};
    if (made)
        _InterlockedIncrement(&made->uses);
    share.object = search;
    share.count = made;
    const unsigned long long operation = kind.start(&share);
    search->operation = operation;
    if (made)
        Release(made);
    return operation;
}

// The callback has no answer yet; then it gets the vtable of its own class.
__forceinline void InitCallback(bnet::Callback<bnet::OwnedPointer>* callback, const void* vtbl) {
    callback->params.operationId = bnet::kNoOperation;
    callback->params.answer.object = nullptr;
    callback->params.answer.deleter = nullptr;
    callback->params.error = 0;
    bnet::ClearResponse(&callback->params.response);
    callback->params.userData = nullptr;
    callback->hasAnswer = false;
    callback->vtbl = vtbl;
}

// ~Callback, after the request has its own copy.
__forceinline void DestroyCallback(bnet::Callback<bnet::OwnedPointer>* callback) {
    callback->params.answer.Reset();
    callback->callable.Reset();
}

// A request object waits for the operation's answer and calls onResult with it; the proxy goes away.
__forceinline unsigned long long RememberSearch(bnet::AsyncOperationProxy* proxy, msvc::Function* onResult, const char* name) {
    const unsigned long long operation = proxy->operation;
    if (operation != bnet::kNoOperation) {
        AsyncRequest* request = (AsyncRequest*)GameAllocate(sizeof(AsyncRequest));
        if (request)
            request = BSPlatform_BSAsyncRequest_ctor_34960(request, proxy, onResult);
        BSPlatform_BSAsyncRequestMap_Add(operation, request);
        BSPlatform_BSAsyncRequestMap_SetRequestName(operation, name);
    }
    std_shared_ptr_dtor_84e80(&proxy->link);
    return operation;
}

// The start of a paged search (sub_14133cb80, sub_14133ca10): one request to the client library with the parameters of the search;
// the answer goes to a lambda that keeps a share of the search. The operation is named for the log even when it could not start.
// T has the parameters as its member `params`.
template <class T> struct PageRequest {
    const void* callableVtbl;                            // FunctionImpl<...>::CopyableCallable<lambda>
    void (*destroyCallable)(void* callable);             // destroys the lambda in its buffer
    const void* callbackVtbl;                            // bnet::Callback<UniquePtr<...Response>, HttpResponseInfo>
    bnet::AsyncOperationProxy* (*request)(bnet::AsyncOperationProxy* result, void* client, decltype(T::params)* params,
                                          bnet::Callback<bnet::OwnedPointer>* callback);
    const char* name;
};

template <class T> struct PageLambda {
    const void* vtbl;  // 00
    Shared<T> search;  // 08
};

// Takes the share by value: it is released at the end.
template <class T> __forceinline unsigned long long RequestPage(const PageRequest<T>& kind, Shared<T>* search) {
    if (search->count)
        _InterlockedIncrement(&search->count->uses);
    bnet::Callback<bnet::OwnedPointer> callback;
    PageLambda<T>* onAnswer = (PageLambda<T>*)callback.callableBuffer;
    onAnswer->search.object = search->object;
    onAnswer->search.count = search->count;
    onAnswer->vtbl = kind.callableVtbl;
    callback.callable.object = onAnswer;
    callback.callable.deleter = kind.destroyCallable;
    InitCallback(&callback, kind.callbackVtbl);

    bnet::AsyncOperationProxy proxy;
    kind.request(&proxy, *sub_1412b71c0(), &search->object->params, &callback);
    DestroyCallback(&callback);
    const unsigned long long operation = proxy.operation;
    BSPlatform_BSAsyncRequestMap_SetRequestName(operation, kind.name);
    std_shared_ptr_dtor_84e80(&proxy.link);
    if (search->count)
        Release(search->count);
    return operation;
}

}  // namespace content_search
