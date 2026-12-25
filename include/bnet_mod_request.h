// bnet_mod_request.h -- how the client library starts a request about one mod for the session of a user: like bnet_user_request.h, but
// the texts that say what the request is about are checked first. src: EXE (the messages), GUESS (confidence: medium) (the steps)
#pragma once
#include "bnet_user_request.h"

extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0: the report of the library's log

namespace bnet {
namespace user_request {

constexpr long long kInvalidArgument = 0x1000000000001;

// A text that must be there. If not, message goes to the log.
struct RequiredText {
    const char* text;
    const char* message;

    __forceinline bool Check() const {
        if (text && *text)
            return true;
        constexpr int kErrorLevel = 4;
        Log(DAT_1420d5040, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, kErrorLevel, message);
        return false;
    }
};
__forceinline RequiredText ContentId(const char* text) { return {text, "contentId cannot be null or empty."}; }
__forceinline RequiredText ReleaseNoteId(const char* text) { return {text, "releaseNoteId cannot be null or empty."}; }

__forceinline bool CheckAll() { return true; }
template <class... Rest> __forceinline bool CheckAll(const RequiredText& first, const Rest&... rest) { return first.Check() && CheckAll(rest...); }

// Answer, construct and deleteRequest: see Start.
template <class Answer, class Construct, class... Texts>
__forceinline Operation* StartChecked(Operation* result, unsigned long long user, const Source* source, FailFunction* fail, Construct construct,
                                      void (*deleteRequest)(void*), const Texts&... texts) {
    if (!bnet_Library_IsRunning()) {
        alignas(16) TemporaryPointer copy;  // 16-aligned in retail
        fail(result, kNotRunning, source->vtbl->Clone(source, &copy));
        return result;
    }
    alignas(16) TemporaryPointer callback;  // 16-aligned in retail
    source->vtbl->Clone(source, &callback);
    ((Callback<Answer>*)callback.object)->params.userData = (void*)user;
    msvc::SharedPointer session;
    bnet_UserRegistry_Find(&session, user);
    if (IsEmpty(&session)) {
        fail(result, kNoSession, &callback);
    } else if (!CheckAll(texts...)) {
        fail(result, kInvalidArgument, &callback);
    } else {
        void* const memory = DAT_143356368(kRequestSize);
        msvc::SharedPointer share;
        CopyShared(&share, &session);
        OwnedPointer request;
        request.object = construct(memory, &share, &callback);
        request.deleter = deleteRequest;
        bnet_Network_StartRequest(bnet_GetGlobalContext()->service, result, &request);
        request.Reset();
    }
    if (session.count)
        session.count->Release();
    return result;
}

}  // namespace user_request
}  // namespace bnet
