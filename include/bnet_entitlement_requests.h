// bnet_entitlement_requests.h -- what the two requests for the things that a user owns (ListRequest, SearchRequest) do with the answer.
// Names: what the code does (src: GUESS (confidence: medium)); the messages are the exe's.
#pragma once
#include <new>
#include <string.h>
#include "bnet_b_json_array.h"
#include "bnet_b_request.h"
#include "bnet_entitlements.h"

extern "C" void bnet_Request_KeepResponse_cd360(bnet::Request* self, HttpResponse* response) throw(...);  // 1413cd360: keeps status, code and message for the game
extern "C" void Delete_cbcf0(void* items) throw(...);  // 1413cbcf0: deletes the list
extern "C" bnet::Entitlements::Item* std_vector_Emplace_reallocate_cbe70(bnet::Vector<bnet::Entitlements::Item>* self, bnet::Entitlements::Item* place,
                                                                         bnet::Entitlements::Item* item) throw(...);  // 1413cbe70: _Emplace_reallocate
extern "C" bnet::Entitlements::Item* bnet_Entitlements_Item_Item_Move(bnet::Entitlements::Item* self, bnet::Entitlements::Item* other) throw(...);  // 1413cc1f0: move constructor
extern "C" void bnet_Buffer_dtor_cc8b0(bnet::SmallVector<long long, 10>* self) throw(...);  // 1413cc8b0: destructor
extern "C" bnet::JsonConverter ParseConvertItem;  // 14143ac60

namespace bnet {
namespace Entitlements {

// An item without any values, to be added to a list.
struct EmptyItem {
    union {
        Item item;
    };
    __forceinline EmptyItem() {
        memset(&item, 0, sizeof(item));
        new (&item) Item;
        SetEmpty<long long>(&item.platformIds);
        item.platformIds.size = 0;
    }
    __forceinline ~EmptyItem() {
        bnet_Buffer_dtor_cc8b0(&item.platformIds);
        item.Item::~Item();
    }
};

__forceinline void Add(Vector<Item>* items, const EmptyItem& added) {
    Item* item = const_cast<Item*>(&added.item);
    if (items->last == items->endOfBlock)
        std_vector_Emplace_reallocate_cbe70(items, items->last, item);
    else
        bnet_Entitlements_Item_Item_Move(items->last++, item);
}

// Reads the list from the JSON text and gives the callback away.
__forceinline OwnedPointer* FinishWithItems(Request* self, OwnedPointer* result, HttpResponse* response, const char* logMessage) {
    bnet_Request_KeepResponse_cd360(self, response);
    const long long error = AccountErrorOf(response);
    if (bnet_HttpResponse_HasError(response))
        return Fail(self, result, error);
    const JsonNode* list;
    if (!FindMember(response, "platform.response", (const void**)&list))
        return FailMissingMember(self, result, "\"platform.response\" not found in Json", logMessage);

    Vector<Item>* items = (Vector<Item>*)DAT_143356368(sizeof(Vector<Item>));
    SetEmpty(items);
    NewAnswer answer(items, Delete_cbcf0);
    const JsonNode* const end = list->first + list->count;
    for (const JsonNode* node = list->first; node != end; ++node) {
        Add(items, EmptyItem());
        if (!ReadAnswer(self, result, node, items->last - 1, ParseConvertItem))
            return result;
    }
    StoreError(self, error);
    StoreAnswer(self, &answer);
    return self->ReturnCallback(result);
}

}  // namespace Entitlements
}  // namespace bnet
