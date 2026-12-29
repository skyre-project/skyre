// name: bnet::Account::QuickCreate  // src: GUESS (confidence: low) (the game's bnet::Account::QuickCreate wrapper (sub_1412a48c0) starts its request with it)
// sub_1413238b0: starts a request for the session of a user that the library queues itself (bnet_queued_request.h): the request
// (0x1B8 bytes, sub_1413afaa0) gets a share of the session, the parameter, a part of the service, the service's list and the callback.
// Returns `result`.
#include "bnet_queued_request.h"
#include "global_names.h"  // global names

using namespace bnet::user_request;

namespace {
// Struct_1413238b0_answer: the answer of the callback, not touched here; src: SHAPE
struct Struct_1413238b0_answer {
    unsigned char data[0x1538];
};
static_assert(offsetof(bnet::Callback<Struct_1413238b0_answer>, params.userData) == 0x19E8, "Callback layout");

constexpr size_t kRequestSize = 0x1B8;
}  // namespace

extern "C" void* DAT_143358f98;  // what the lookup finds for a user without a session  // src: GUESS (confidence: low)
extern "C" Operation* bnet_MakeOperation_AndQueueCallback_1f0b0(Operation* result, long long error, bnet::OwnedPointer* callback);  // 14131f0b0: an operation that has failed already
extern "C" void* StepsOperation_subclass_constructor(void* memory, msvc::SharedPointer* session, void* parameter, void* servicePart, List** list,
                                                     bnet::OwnedPointer* callback);  // constructor
extern "C" void bnet_DeleteObject_1d870(void* request);  // 14131d870: deletes it

extern "C" bnet::AsyncOperationProxy* sub_1413238b0(bnet::AsyncOperationProxy* result /* src: GUESS (high) */, unsigned long long user /* src: GUESS (medium) */,
                                                    void* parameter /* src: GUESS (medium) */, const Source* source /* src: GUESS (high) */) {
    return StartQueued<Struct_1413238b0_answer>(
        result, user, source, bnet_MakeOperation_AndQueueCallback_1f0b0, g_bnet_Account_NoSession,
        [parameter](const msvc::SharedPointer* session, bnet::OwnedPointer* callback) {
            QueuingService* service = ServiceOf();  // src: GUESS (high)
            List* list = ListOfService();  // src: GUESS (high)
            void* memory = g_bnet_ModDetails_dtor_pItem(kRequestSize);  // src: GUESS (high)
            msvc::SharedPointer share;  // src: GUESS (high)
            return StepsOperation_subclass_constructor(memory, Share(&share, session), parameter, service ? service->part08 : nullptr, &list, callback);
        },
        bnet_DeleteObject_1d870);
}
