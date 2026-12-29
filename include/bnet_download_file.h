// bnet_download_file.h -- how the game calls bnet::NetworkHelper::DownloadFile (name from the exe's log text): the request's four
// parameters (address, user value, buffer, size) without headers of its own, and a callback whose answer is a std::shared_ptr and
// whose function is a lambda that captured one pointer. Retail has the same steps in sub_141295f90 and sub_141296100.
// src: GUESS (confidence: medium) (what the code does)
#pragma once
#include <string.h>
#include "bnet_callback.h"
#include "msvc_shared_ptr.h"

namespace download_file {

// the parameters of a request (as in sub_1412e0e20)
struct Params {
    const char* address;        // 00000
    void* unk08;                // 00008
    void* buffer;               // 00010
    void* size;                 // 00018
    size_t headers[4];          // 00020  an empty FixedVector: no heap part and no items
    char room[0x20420 - 0x20];  // 00040
};
static_assert(sizeof(Params) == 0x20440, "download_file::Params layout");

// the lambda in the callback's buffer
struct Lambda {
    const void* vtbl;  // 00  FunctionImpl<...>::CopyableCallable<lambda>
    void* captured;    // 08
};

using Callback = bnet::Callback<msvc::SharedPointer>;
constexpr unsigned long long kNoOperation = ~0ull;  // the callback has no operation yet

// the operation the caller gets; only passed on
struct Operation;

}  // namespace download_file

extern "C" download_file::Operation* bnet_StartStreamDownload(download_file::Operation* self, const download_file::Params* params,
                                                  const download_file::Callback* callback);  // starts a request
extern "C" void bnet_FixedVector_dtor_93bc0(size_t* headers);  // 141293bc0: ~FixedVector

namespace download_file {

struct Kind {
    const void* lambdaVtbl;
    void (*destroyLambda)(void* lambda);
    const void* callbackVtbl;  // bnet::Callback<std::shared_ptr<...>, bnet::HttpResponseInfo>
};

__forceinline Operation* Start(const Kind& kind, Operation* result, const char* address, void* unk08, void* buffer, void* size, void* captured) {
    Params params;
    memset(params.headers, 0, sizeof(params.headers));
    params.address = address;
    params.buffer = buffer;
    params.size = size;
    params.unk08 = unk08;

    Callback callback;
    Lambda* lambda = (Lambda*)callback.callableBuffer;
    lambda->vtbl = kind.lambdaVtbl;
    lambda->captured = captured;
    callback.callable.object = lambda;
    callback.callable.deleter = kind.destroyLambda;
    callback.params.operationId = kNoOperation;
    callback.params.answer.object = nullptr;
    callback.params.answer.count = nullptr;
    callback.params.error = 0;
    bnet::ClearResponse(&callback.params.response);
    callback.params.userData = nullptr;
    callback.hasAnswer = false;
    callback.vtbl = kind.callbackVtbl;

    bnet_StartStreamDownload(result, &params, &callback);
    if (callback.params.answer.count)
        callback.params.answer.count->Release();
    callback.callable.Reset();
    bnet_FixedVector_dtor_93bc0(params.headers);
    return result;
}

}  // namespace download_file
