// name: bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Account::AuthResult>,bnet::Account::AuthenticationStatus> && __ptr64)>::CallableBase<bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Account::AuthResult>,bnet::Account::AuthenticationStatus> && __ptr64)>::ICopyableCallable,<lambda_bca3863b820df7f7fa9be398e1d217f8> >::Call  // src: GUESS (confidence: medium) (by vtable slot: slot 0x1 of bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Account::AuthResult>,bnet::Account::AuthenticationStatus> && __ptr64)>::ICallableBase; 1 of 1 other sourced functions in this slot have the name)
// sub_1412afb00: moves a 0x1978-byte payload into a local copy, takes the document records out of the caller's payload, calls the
// handler's operation with them, then calls the payload's callback once and returns its result (0 when there is none).

namespace {
// Struct_1412afb00_owner: the object the function is called on; only the handler at 08 is used; src: SHAPE (class not known)
struct Struct_1412afb00_owner {
    unsigned char _pad_0[0x8];
    void* handler;  // 08  // src: GUESS (confidence: medium) (the first argument of sub_1412a6630)
};
static_assert(sizeof(Struct_1412afb00_owner) == 0x10, "Struct_1412afb00_owner layout");

// Struct_1412afb00_payload: the request the caller hands over; the function takes it apart; src: SHAPE (class not known)
struct Struct_1412afb00_payload {
    unsigned long long operation;       // 00  // src: GUESS (confidence: low) (passed to sub_1412a6630 as its operation)
    void* callbackObject;               // 08  // src: GUESS (confidence: low) (argument of the callback; cleared by the caller of this function)
    long long (*callback)(void*);       // 10  // src: GUESS (confidence: low) (called once after sub_1412a6630)
    unsigned long long error;           // 18  // src: GUESS (confidence: low) (passed to sub_1412a6630 as its error)
    unsigned char documents[0x1950];    // 20  // src: GUESS (confidence: low) (six document status records, moved by sub_1412abbe0)
    unsigned long long unk1970;         // 1970  // src: SHAPE (copied, never read)
};
static_assert(sizeof(Struct_1412afb00_payload) == 0x1978, "Struct_1412afb00_payload layout");
}

extern "C" void BSPlatform_CompleteRequest_WithResult(void* self /* src: GUESS (high) */, bool isOptional /* src: GUESS (high) */,
                                                      unsigned long long operation /* src: GUESS (high) */, unsigned long long error /* src: GUESS (high) */,
                                                      void* documents /* src: GUESS (high) */);
extern "C" char* bnet_DocumentStatus_ctor_abbe0(char* self /* src: GUESS (high) */, char* other /* src: GUESS (high) */);  // 1412abbe0

extern "C" long long sub_1412afb00(Struct_1412afb00_owner* self /* src: GUESS (high) */,
                                   Struct_1412afb00_payload* payload /* src: GUESS (high) */) {
    Struct_1412afb00_payload local;
    local.operation = payload->operation;
    local.callbackObject = payload->callbackObject;
    local.callback = payload->callback;
    payload->callbackObject = nullptr;
    payload->callback = nullptr;
    local.error = payload->error;
    bnet_DocumentStatus_ctor_abbe0((char*)local.documents, (char*)payload->documents);
    local.unk1970 = payload->unk1970;

    BSPlatform_CompleteRequest_WithResult(self->handler, true, local.operation, local.error, local.documents);

    long long result = 0;
    if (local.callback)
        result = local.callback(local.callbackObject);
    local.callbackObject = nullptr;
    return result;
}
