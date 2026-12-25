// name: bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Account::AuthResult>,bnet::Account::AuthenticationStatus> && __ptr64)>::CallableBase<bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Account::AuthResult>,bnet::Account::AuthenticationStatus> && __ptr64)>::ICopyableCallable,<lambda_82bcbd3fb251b2263e67e6db424f121b> >::Call  // src: GUESS (confidence: medium) (by vtable slot: slot 0x1 of bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Account::AuthResult>,bnet::Account::AuthenticationStatus> && __ptr64)>::ICallableBase; 1 of 1 other sourced functions in this slot have the name)
// sub_1412afa10: moves a request into a local frame, passes its operation, error and document array to the handler at +8,
// then calls the request's completion callback with its context and returns what the callback returns (0 when there is none).

#include <cstddef>

namespace {
// Struct_1412afa10_owner: the part of the owning object this function uses; src: SHAPE (unk<offset>)
struct Struct_1412afa10_owner {
    unsigned char _pad_0[0x8];
    void* handler;  // 08  // src: GUESS (confidence: medium) (receives the request through sub_1412a6630)
};
static_assert(sizeof(Struct_1412afa10_owner) == 0x10, "Struct_1412afa10_owner layout");

// Struct_1412afa10_request: a request object of 0x1978 bytes that is moved out of the caller's object; src: SHAPE (class not known)
struct Struct_1412afa10_request {
    unsigned long long operation;          // 00  // src: GUESS (confidence: low) (passed to the handler as its operation)
    void* context;                         // 08  // src: GUESS (confidence: medium) (passed to the completion callback; cleared after it)
    long long (*callback)(void* context);  // 10  // src: GUESS (confidence: medium) (completion callback, may be null)
    long long error;                       // 18  // src: GUESS (confidence: low) (passed to the handler as its error)
    unsigned char documents[0x1950];       // 20  // src: GUESS (confidence: medium) (array moved by sub_1412abbe0)
    unsigned long long trailer;            // 1970  // src: SHAPE (copied along, never read here)
};
static_assert(sizeof(Struct_1412afa10_request) == 0x1978, "Struct_1412afa10_request layout");
static_assert(offsetof(Struct_1412afa10_request, documents) == 0x20, "Struct_1412afa10_request documents offset");
static_assert(offsetof(Struct_1412afa10_request, trailer) == 0x1970, "Struct_1412afa10_request trailer offset");
}

extern "C" void* bnet_DocumentStatus_ctor_abbe0(void* self, void* other);  // 1412abbe0
extern "C" void BSPlatform_CompleteRequest_WithResult(void* self, bool isOptional, unsigned long long operation, long long error, void* documents);  // 1412a6630

extern "C" long long sub_1412afa10(Struct_1412afa10_owner* self /* src: GUESS (high) */, Struct_1412afa10_request* request /* src: GUESS (high) */) {
    // Retail block-copies a stack temporary into the frame before the fields are moved.
    Struct_1412afa10_request scratch;
    Struct_1412afa10_request frame = scratch;

    // Move the request into the frame; the source keeps its documents but gives up context and callback.
    frame.operation = request->operation;
    frame.context = request->context;
    frame.callback = request->callback;
    request->context = nullptr;
    request->callback = nullptr;
    frame.error = request->error;
    bnet_DocumentStatus_ctor_abbe0(frame.documents, request->documents);
    frame.trailer = request->trailer;

    BSPlatform_CompleteRequest_WithResult(self->handler, false, frame.operation, frame.error, frame.documents);

    long long result = 0;
    if (frame.callback)
        result = frame.callback(frame.context);
    frame.context = nullptr;
    return result;
}
