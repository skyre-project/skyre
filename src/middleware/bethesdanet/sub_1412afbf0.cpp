// name: bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Account::AuthResult>,bnet::Account::AuthenticationStatus> && __ptr64)>::CallableBase<bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Account::AuthResult>,bnet::Account::AuthenticationStatus> && __ptr64)>::ICopyableCallable,<lambda_bcd3b9aeaecd808c029e42744a27bbf8> >::Call  // src: GUESS (confidence: medium) (by vtable slot: slot 0x1 of bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Account::AuthResult>,bnet::Account::AuthenticationStatus> && __ptr64)>::ICallableBase; 1 of 1 other sourced functions in this slot have the name)
// The library calls this when the request that accepts documents has answered. Passes the answers on.
#include "bnet_document_status.h"

struct Params {
    unsigned long long operationId;                       // 0000
    bnet::OwnedPointer answer;                            // 0008
    long long error;                                      // 0018
    bnet::DocumentStatus documents[bnet::kMaxDocuments];  // 0020
    void* userData;                                       // 1970
};
static_assert(offsetof(Params, documents) == 0x20 && sizeof(Params) == 0x1978, "Params layout");
struct Handler;
struct Callable {
    const void* vtbl;                   // 00
    Handler* handler;                   // 08
};
extern "C" bnet::DocumentStatus* bnet_DocumentStatus_ctor_abbe0(bnet::DocumentStatus* self, bnet::DocumentStatus* other);  // 1412abbe0: moves all of them
extern "C" void BSPlatform_CompleteRequest_WithResult(Handler* self, bool isOptional, unsigned long long operation, long long error, bnet::DocumentStatus* documents);  // 1412a6630

extern "C" void sub_1412afbf0(const Callable* self, Params* params) {
    Params moved;
    moved.operationId = params->operationId;
    moved.answer = params->answer;
    params->answer.object = nullptr;
    params->answer.deleter = nullptr;
    moved.error = params->error;
    bnet_DocumentStatus_ctor_abbe0(moved.documents, params->documents);
    moved.userData = params->userData;
    BSPlatform_CompleteRequest_WithResult(self->handler, false, moved.operationId, moved.error, moved.documents);
    moved.answer.Reset();
}
