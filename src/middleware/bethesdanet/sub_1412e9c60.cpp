// name: bnet::(unknown)::UploadChunk  // src: GUESS (confidence: low) (the chunk upload callback, sub_1412cf5d0, sends the next chunk with it)
// sub_1412e9c60: starts a request of the library that the library queues itself: when it is not running, the operation fails at
// once (0x1000000000006, sub_1412db100). Otherwise sub_141342b60 makes the request's body from the text and the object (with a list
// of 0x2040-byte items it fills and that is gone afterwards), a request of 0x31A8 bytes (sub_141343350) is made of it and of the
// service's list, `result` becomes its operation and the request goes into the service's queue. Returns `result`.
#include "bnet_queued_request.h"
#include "bnet_vector.h"
#include "global_names.h"  // global names

using namespace bnet::user_request;

namespace {
// Struct_1412e9c60_item: an item of the list (destructor sub_1412dc260); src: SHAPE
struct Struct_1412e9c60_item {
    unsigned char data[0x2040];
};
using ItemList = bnet::SmallVector<Struct_1412e9c60_item, 16>;
static_assert(sizeof(ItemList) == 0x20420, "ItemList layout");

// Opaque_1412e9c60_part: only passed on; src: SHAPE
struct Opaque_1412e9c60_part;

constexpr size_t kRequestSize = 0x31A8;
}  // namespace

extern "C" Operation* bnet_MakeOperation_AndQueueCallback_db100(Operation* result, long long error, bnet::OwnedPointer* callback);  // 1412db100: an operation that has failed already
extern "C" void bnet_HeaderPair_dtor(Struct_1412e9c60_item* self);  // 1412dc260: destructor
extern "C" bnet::OwnedPointer* bnet_UploadChunkRequest_ctor_42b60(bnet::OwnedPointer* result, const char* text, Opaque_1412e9c60_part* object, ItemList* list,
                                                                  const Source* source, bool unk6, bool unk7);  // makes the body
extern "C" void* bnet_WinHttpTransport_Create(void* memory, bnet::OwnedPointer* body, Opaque_1412e9c60_part* unk4, Opaque_1412e9c60_part* unk5, List** list);  // 141343350: constructor
extern "C" void bnet_DeleteObject_d7080(void* request);  // 1412d7080: deletes it

extern "C" bnet::AsyncOperationProxy* sub_1412e9c60(bnet::AsyncOperationProxy* result /* src: GUESS (high) */, const char* text /* src: GUESS (medium) */,
                                                    Opaque_1412e9c60_part* object /* src: GUESS (low) */, Opaque_1412e9c60_part* unk4 /* src: GUESS (low) */,
                                                    Opaque_1412e9c60_part* unk5 /* src: GUESS (low) */, const Source* source /* src: GUESS (high) */) {
    if (!bnet_Library_IsRunning()) {
        bnet::TemporaryPointer copy;  // src: GUESS (high)
        bnet_MakeOperation_AndQueueCallback_db100((Operation*)result, kNotRunning, source->vtbl->Clone(source, &copy));
        return result;
    }
    bnet::TemporaryPointer body;  // src: GUESS (high)
    {
        ItemList items;  // src: GUESS (high)
        items.first = nullptr;
        items.last = nullptr;
        items.endOfBlock = nullptr;
        items.size = 0;
        bnet_UploadChunkRequest_ctor_42b60(&body, text, object, &items, source, true, false);
        bnet::Clear(&items, bnet_HeaderPair_dtor);
        bnet::DestroyVector(&items, bnet_HeaderPair_dtor);
    }
    List* list = ListOfService();  // src: GUESS (high)
    void* memory = g_bnet_ModDetails_dtor_pItem(kRequestSize);  // src: GUESS (high)
    bnet::OwnedPointer request;  // src: GUESS (high)
    request.object = bnet_WinHttpTransport_Create(memory, &body, unk4, unk5, &list);
    request.deleter = bnet_DeleteObject_d7080;
    QueuingService* service = ServiceOf();  // src: GUESS (high)
    bnet_AsyncOperationProxy_ctor_ed4b0(result, request.object ? (char*)request.object + kOperationOffset : nullptr);
    bnet::OwnedPointer pushed = request;  // src: GUESS (high)
    request.object = nullptr;
    request.deleter = nullptr;
    service->queue.vtbl->Push(&service->queue, &pushed);
    return result;
}
