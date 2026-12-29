// bnet_curated_lists.h -- the request for lists of chosen mods, which bnet::Mods offers with and without a language (sub_1412e60c0, sub_1412e62a0).
// Names src: GUESS (confidence: medium) (the messages of the callers name SearchCuratedLists and SearchDefaultCuratedLists)
#pragma once
#include "bnet_callback.h"

namespace bnet {

struct Operation;  // what the caller gets back
struct Request;
struct Service;
struct PlatformList {
    char bytes[0x68];  // a vector that keeps up to nine items inside itself
};
struct CuratedListOptions {
    char unk000[0x168];              // 000
    PlatformList hardwarePlatforms;  // 168
};
static_assert(offsetof(CuratedListOptions, hardwarePlatforms) == 0x168, "CuratedListOptions layout");
struct Engine {
    char unk0000[0x1A70];  // 0000
    Service* service;      // 1a70
};
static_assert(offsetof(Engine, service) == 0x1A70, "Engine layout");

// The callback that the caller passes; the library keeps a copy on the heap.
struct CuratedListCallback {
    struct Vtbl {
        void* slots00[3];                                                                   // 00
        OwnedPointer* (*Clone)(const CuratedListCallback* self, OwnedPointer* result);   // 18
    };
    const Vtbl* vtbl;
};

}  // namespace bnet

extern "C" int DAT_1420d5040;                                      // the log channel's number, "BDK Mods"
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70: log
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0: report, the same channel
extern "C" bool bnet_Library_IsRunning();  // 1412fce70: the library is running
extern "C" void bnet_MakeOperation_AndQueueCallback_db050(bnet::Operation* result, long long error, bnet::OwnedPointer* callback);  // 1412db050: an operation that has failed already
extern "C" bnet::PlatformList* bnet_FixedVector_FixedVector_Copy_6be60(bnet::PlatformList* self, const bnet::PlatformList* other);  // 14126be60: copy constructor
extern "C" long long bnet_Mods_ValidateHardwarePlatforms(bnet::PlatformList* platforms);  // 1412e9ed0: 0 or an error; destroys the list
extern "C" bnet::Request* bnet_ListCuratedContentRequest_ctor(void* memory, int language, const bnet::CuratedListOptions* options, bnet::OwnedPointer* callback);  // 141369f40
extern "C" void bnet_DeleteObject_d7840(void* request);  // 1412d7840: deletes it
extern "C" bnet::Engine* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void bnet_Network_StartRequest(bnet::Service* service, bnet::Operation* result, bnet::OwnedPointer* request);  // 1413485b0: queues the request

namespace bnet {

constexpr long long kNotRunning = 0x1000000000006;
constexpr size_t kRequestSize = 0x23040;

__forceinline Operation* FailCuratedLists(Operation* result, long long error, const CuratedListCallback* callback) {
    TemporaryPointer copy;
    bnet_MakeOperation_AndQueueCallback_db050(result, error, callback->vtbl->Clone(callback, &copy));
    return result;
}

__forceinline Operation* RequestCuratedLists(Operation* result, int language, const CuratedListOptions* options, const CuratedListCallback* callback) {
    PlatformList platforms;
    long long error = bnet_Mods_ValidateHardwarePlatforms(bnet_FixedVector_FixedVector_Copy_6be60(&platforms, &options->hardwarePlatforms));
    if (error) {
        Log(DAT_1420d5040, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, 4, "One or more hardware platforms are invalid.");
        return FailCuratedLists(result, error, callback);
    }
    TemporaryPointer copy;
    OwnedPointer* source = callback->vtbl->Clone(callback, &copy);
    TemporaryPointer request;
    request.object = bnet_ListCuratedContentRequest_ctor(DAT_143356368(kRequestSize), language, options, source);
    request.deleter = bnet_DeleteObject_d7840;
    bnet_Network_StartRequest(bnet_GetGlobalContext()->service, result, &request);
    return result;
}

}  // namespace bnet
