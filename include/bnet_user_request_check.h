// bnet_user_request_check.h -- bnet_user_request.h's Start with one more step: after the session, the request's parameters are
// checked, and the operation fails at once with 0x1000000000001 when they are not valid. Retail: sub_1412e1440, sub_1412e1820 (a
// text that must not be missing or empty); StartValidated, where the check returns the error: 1412e2ad0. src: GUESS (confidence: medium) (what the code does)
#pragma once
#include "bnet_request.h"
#include "bnet_user_request.h"

namespace bnet {
namespace user_request {

constexpr long long kInvalidParameter = 0x1000000000001;

// isValid() says that the parameters are good; the rest is Start's.
template <class Answer, class NoSession, class IsValid, class Construct>
__forceinline Operation* StartChecked(Operation* result, unsigned long long user, const Source* source, FailFunction* fail, NoSession noSession,
                                      IsValid isValid, Construct construct, void (*deleteRequest)(void*)) {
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
    if (noSession(&session)) {
        fail(result, kNoSession, &callback);
    } else if (!isValid()) {
        fail(result, kInvalidParameter, &callback);
    } else {
        void* memory = DAT_143356368(kRequestSize);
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

// The same where the check gives the error itself: validate() returns 0 or the error the operation fails with (1412e2ad0).
template <class Answer, class NoSession, class Validate, class Construct>
__forceinline Operation* StartValidated(Operation* result, unsigned long long user, const Source* source, FailFunction* fail, NoSession noSession,
                                        Validate validate, Construct construct, void (*deleteRequest)(void*)) {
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
    if (noSession(&session)) {
        fail(result, kNoSession, &callback);
    } else if (const long long error = validate()) {
        fail(result, error, &callback);
    } else {
        void* memory = DAT_143356368(kRequestSize);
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
