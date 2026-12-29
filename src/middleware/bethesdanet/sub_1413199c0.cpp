// name: bnet::Legal::AcceptLegalDocument  // src: GUESS (confidence: low) (the game's bnet::Legal::AcceptLegalDocument wrapper (sub_1412a5a10) starts its request with it)
// sub_1413199c0: starts a request for the session of a user that the library queues itself (bnet_queued_request.h): the request
// (0x1D0 bytes, sub_1413a8170) gets a share of the session, a copy of the 16-byte document key, the service's list and the callback.
// Returns `result`.
#include "bnet_queued_request.h"
#include "global_names.h"  // global names

using namespace bnet::user_request;

namespace {
// Struct_1413199c0_key: 16 bytes, passed by value; src: SHAPE
struct Struct_1413199c0_key {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};

// Struct_1413199c0_answer: the answer of the callback, not touched here; src: SHAPE
struct Struct_1413199c0_answer {
    unsigned char data[0x1960];
};
static_assert(offsetof(bnet::Callback<Struct_1413199c0_answer>, params.userData) == 0x1E10, "Callback layout");

constexpr size_t kRequestSize = 0x1D0;
}  // namespace

extern "C" void* DAT_143358f58;  // what the lookup finds for a user without a session  // src: GUESS (confidence: low)
extern "C" Operation* bnet_MakeOperation_AndQueueCallback_197b0(Operation* result, long long error, bnet::OwnedPointer* callback);  // 1413197b0: an operation that has failed already
extern "C" void* sub_1413a8170(void* memory, msvc::SharedPointer* session, Struct_1413199c0_key key, List** list, bnet::OwnedPointer* callback);  // constructor
extern "C" void bnet_DeleteObject_19370(void* request);  // 141319370: deletes it

extern "C" bnet::AsyncOperationProxy* sub_1413199c0(bnet::AsyncOperationProxy* result /* src: GUESS (high) */, unsigned long long user /* src: GUESS (medium) */,
                                                    const Struct_1413199c0_key* key /* src: GUESS (medium) */, const Source* source /* src: GUESS (high) */) {
    return StartQueued<Struct_1413199c0_answer>(
        result, user, source, bnet_MakeOperation_AndQueueCallback_197b0, g_bnet_Legal_NoSession,
        [key](const msvc::SharedPointer* session, bnet::OwnedPointer* callback) {
            List* list = ListOfService();  // src: GUESS (high)
            void* memory = g_bnet_ModDetails_dtor_pItem(kRequestSize);  // src: GUESS (high)
            msvc::SharedPointer share;  // src: GUESS (high)
            return sub_1413a8170(memory, Share(&share, session), *key, &list, callback);
        },
        bnet_DeleteObject_19370);
}
