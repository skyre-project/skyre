// name: bnet::Legal::ListUnacceptedLegalDocuments  // src: GUESS (confidence: low) (bnet::Legal::ListUnacceptedLegalDocuments (sub_1412a5760, named by the exe) starts its request with it)
// sub_141319f60: starts a request for the session of a user as bnet_user_request.h does, with two differences: the request is
// smaller (0x170 bytes, sub_1413a47b0) and also gets a flag and the address of a list of the library (0x6B0 bytes into its
// service), and it goes to sub_141319670, which takes it by value. Returns `result`.
#include "bnet_user_request.h"
#include "global_names.h"  // global names

using bnet::user_request::Operation;
using bnet::user_request::Source;

namespace {
// Opaque_141319f60_list: only its address is passed; src: SHAPE
struct Opaque_141319f60_list;

constexpr size_t kRequestSize = 0x170;
constexpr size_t kListOffset = 0x6B0;
}  // namespace

extern "C" void* DAT_143358f58;  // what the lookup finds for a user without a session  // src: GUESS (confidence: low)

extern "C" Operation* bnet_client_MakeErrorResult_19700(Operation* result, long long error, bnet::OwnedPointer* callback);  // 141319700: an operation that has failed already
extern "C" void* bnet_Legal_ListUnacceptedLegalDocumentsRequest_ctor(void* memory, msvc::SharedPointer* session, void* parameter, bool flag, Opaque_141319f60_list** list,
                               bnet::OwnedPointer* callback);  // constructor
extern "C" void bnet_DeleteObject_193b0(void* request);  // 1413193b0: deletes it
extern "C" void bnet_Client_QueueTask_19670(bnet::user_request::Service* service, Operation* result, bnet::OwnedPointer* request);  // 141319670: queues it; takes it by value

extern "C" Operation* sub_141319f60(Operation* result /* src: GUESS (high) */, unsigned long long user /* src: GUESS (medium) */,
                                    void* parameter /* src: GUESS (medium) */, bool flag /* src: GUESS (medium) */, const Source* source /* src: GUESS (high) */) {
    if (!bnet_Library_IsRunning()) {
        alignas(16) bnet::TemporaryPointer copy;  // src: GUESS (high)  (16-aligned in retail)
        bnet_client_MakeErrorResult_19700(result, bnet::user_request::kNotRunning, source->vtbl->Clone(source, &copy));
        return result;
    }
    alignas(16) bnet::TemporaryPointer callback;  // src: GUESS (high)  (16-aligned in retail)
    source->vtbl->Clone(source, &callback);
    ((bnet::Callback<bnet::OwnedPointer>*)callback.object)->params.userData = (void*)user;
    msvc::SharedPointer session;  // src: GUESS (high)
    bnet_UserRegistry_Find(&session, user);
    if (g_bnet_Legal_NoSession == session.object) {
        bnet_client_MakeErrorResult_19700(result, bnet::user_request::kNoSession, &callback);
    } else {
        Opaque_141319f60_list* list = (Opaque_141319f60_list*)((char*)bnet_GetGlobalContext()->service + kListOffset);  // src: GUESS (high)
        void* memory = g_bnet_ModDetails_dtor_pItem(kRequestSize);  // src: GUESS (high)
        msvc::SharedPointer share;  // src: GUESS (high)
        bnet::CopyShared(&share, &session);
        bnet::TemporaryPointer request;  // src: GUESS (high)
        request.object = bnet_Legal_ListUnacceptedLegalDocumentsRequest_ctor(memory, &share, parameter, flag, &list, &callback);
        request.deleter = bnet_DeleteObject_193b0;
        bnet_Client_QueueTask_19670(bnet_GetGlobalContext()->service, result, &request);
    }
    if (session.count)
        session.count->Release();
    return result;
}
