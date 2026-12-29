// bnet_download_params.h -- a request to any server: what the caller gives for it, and what the constructors of all classes for it do.
// src: GUESS (confidence: medium) (the fields as sub_1413d3800 and the constructors use them)
#pragma once
#include "bnet_content_url.h"

namespace bnet {

// Texts that the log must not show or shall show; four such lists stand at the end of the parameters.
struct LogTexts {
    size_t count;                // 000
    InlineString<0x20> texts[10];  // 008
};
static_assert(sizeof(LogTexts) == 0x1E8, "LogTexts layout");

struct RequestTarget {
    int method;           // 00  src: GUESS (low)
    int unk04;            // 04
    const char* host;     // 08
    unsigned short port;  // 10
};
constexpr size_t kHeadersSize = 0x20420;
struct Headers;  // a small vector of names and values

// The parameters with an address of their own ...
struct UrlParams : RequestTarget {
    Url url;                      // 00018
    char headers[kHeadersSize];   // 00FE0
    LogTexts lists[4];            // 21400
    __forceinline const char* Path() const { return url.text.Get(); }
};
static_assert(offsetof(UrlParams, headers) == 0xFE0 && offsetof(UrlParams, lists) == 0x21400 && sizeof(UrlParams) == 0x21BA0, "UrlParams layout");
// ... and those that only point to it.
struct PathParams : RequestTarget {
    const char* path;             // 00018
    char headers[kHeadersSize];   // 00020
    LogTexts lists[4];            // 20440
    __forceinline const char* Path() const { return path; }
};
static_assert(offsetof(PathParams, headers) == 0x20 && offsetof(PathParams, lists) == 0x20440 && sizeof(PathParams) == 0x20BE0, "PathParams layout");

}  // namespace bnet

extern "C" void* bnet_Request_ctor_d3800(bnet::Request* self, const char* host, unsigned short port, const char* path, int method, bool flag1, bool hasLogTexts, bool flag3);  // 1413d3800
extern "C" void std_vector_ctor_767a0(bnet::Vector<char>* self, const char* first, const char* last, char tag);  // 1413767a0: the vector's constructor from a range
extern "C" void* bnet_Request_AddHeaders(bnet::Request* self, const void* headers);  // 1413d3d60: adds the headers
extern "C" void bnet_Request_AddMaskedField_d4330(bnet::Request* self, const char* text);  // 1413d4330: these add a text to one of the request's lists
extern "C" void bnet_Request_AddMaskedField(bnet::Request* self, const char* text);  // 1413d41d0
extern "C" void bnet_Request_AddMaskedResponseField(bnet::Request* self, const char* text);  // 1413d45f0
extern "C" void bnet_AddMaskedField(bnet::Request* self, const char* text);  // 1413d4490
extern "C" void bnet_FixedVector_clear_7a2a0(void* headers);  // 14137a2a0: clear
extern "C" void std_vector_dtor_7a220(void* headers);  // 14137a220: the destructor of the part on the heap
extern "C" void* sub_1412eeb90(bnet::UrlParams* self);     // the destructor

namespace bnet {

template <class Params> __forceinline bool HasLogTexts(const Params* params) {
    for (const LogTexts& list : params->lists)
        if (list.count > 0)
            return true;
    return false;
}
__forceinline void AddTexts(Request* self, const LogTexts& list, void (*add)(Request* self, const char* text)) {
    for (const InlineString<0x20>* text = list.texts; text < list.texts + list.count; ++text) add(self, text->text);
}
template <class Params> __forceinline void AddHeadersAndTexts(Request* self, const Params* params) {
    bnet_Request_AddHeaders(self, params->headers);
    AddTexts(self, params->lists[0], bnet_Request_AddMaskedField_d4330);
    AddTexts(self, params->lists[1], bnet_Request_AddMaskedField);
    AddTexts(self, params->lists[2], bnet_Request_AddMaskedResponseField);
    AddTexts(self, params->lists[3], bnet_AddMaskedField);
}

__forceinline void DestroyParams(UrlParams* params) { sub_1412eeb90(params); }
__forceinline void DestroyParams(PathParams* params) {
    for (int i = 3; i >= 0; --i) params->lists[i].count = 0;
    bnet_FixedVector_clear_7a2a0(params->headers);
    std_vector_dtor_7a220(params->headers);
}

// A request that sends bytes. It takes the parameters by value, that is, it destroys them.
struct BytesRequest {
    const void* vtbl;          // 00000
    char unk00008[0x21FB0];    // 00008
    Vector<char> body;         // 21FB8
    OwnedPointer callback;     // 21FD0
};
static_assert(offsetof(BytesRequest, body) == 0x21FB8 && offsetof(BytesRequest, callback) == 0x21FD0, "BytesRequest layout");

template <class Params>
__forceinline Request* ConstructBytesRequest(Request* self, const void* vtbl, Params* params, const char* body, size_t bodySize, OwnedPointer* callback, bool flag) {
    const bool hasLogTexts = HasLogTexts(params);
    bnet_Request_ctor_d3800(self, params->host, params->port, params->Path(), params->method, flag, hasLogTexts, true);
    auto* const request = (BytesRequest*)self;
    request->vtbl = vtbl;
    SetEmpty(&request->body);
    std_vector_ctor_767a0(&request->body, body, body + bodySize, 0);
    request->callback = *callback;
    callback->object = nullptr;
    callback->deleter = nullptr;
    AddHeadersAndTexts(self, params);
    DestroyParams(params);
    return self;
}

// A request without a body; construct is the base class's constructor.
template <class Construct>
__forceinline Request* ConstructPlainRequest(Request* self, const void* vtbl, const UrlParams* params, OwnedPointer* callback, Construct construct) {
    const bool hasLogTexts = HasLogTexts(params);
    construct(self, params->host, params->port, params->Path(), params->method, callback, false, hasLogTexts, true);
    SetVtbl(self, vtbl);
    AddHeadersAndTexts(self, params);
    return self;
}

}  // namespace bnet
