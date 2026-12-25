// name: bnet::PublishCollectionRequest::OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; the log text names the class)
// PublishCollectionRequest: the server has answered. Reads the collection from the JSON text and gives the callback away.
#include <string.h>

#include "bnet_request.h"
#include "global_names.h"  // global names

struct Collection {
    char details[0xED0];                // 0000
    char author[0x5A8];                 // 0ed0
    void* unk1478[4];                   // 1478
    char unk1498[0x16A0];               // 1498
    void* unk2b38;                      // 2b38
};
static_assert(offsetof(Collection, author) == 0xED0 && offsetof(Collection, unk1478) == 0x1478, "Collection layout");
static_assert(offsetof(Collection, unk2b38) == 0x2B38 && sizeof(Collection) == 0x2B40, "Collection layout");

extern "C" void bnet_Mods_CollectionInfo_ctor(void* details);  // 14134d980: constructors
extern "C" void bnet_Mods_MediaInfo_ctor(void* author);  // 14134ddb0
extern "C" void bnet_Mods_DeleteCollectionResponse(void* collection);  // 14134d780: deletes a Collection
extern "C" void bnet_Mods_CollectionRequest_StoreErrorMessage(bnet::Request* self, HttpResponse* response);  // 14134ee40: keeps status, code and message for the game
extern "C" bnet::JsonConverter sub_141401190;

static __forceinline Collection* NewCollection() {
    Collection* collection = (Collection*)g_bnet_ModDetails_dtor_pItem(sizeof(Collection));
    memset(collection, 0, sizeof(Collection));
    bnet_Mods_CollectionInfo_ctor(collection->details);
    memset(collection->author, 0, sizeof(collection->author));
    bnet_Mods_MediaInfo_ctor(collection->author);
    for (void*& word : collection->unk1478)
        word = nullptr;
    collection->unk2b38 = nullptr;
    return collection;
}

extern "C" bnet::OwnedPointer* sub_1413655d0(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    bnet_Mods_CollectionRequest_StoreErrorMessage(self, response);
    long long error = bnet::ErrorOf(response);
    if (bnet_HttpResponse_HasError(response)) {
        self->vtbl->Fail(self, result, error);
        return result;
    }
    bnet::TemporaryPointer collection;
    collection.object = NewCollection();
    collection.deleter = bnet_Mods_DeleteCollectionResponse;
    const void* json;
    if (!bnet::FindPlatformResponse(self, result, response, "JSON response error in PublishCollectionRequest: \"platform.response\" not found", &json))
        return result;
    return bnet::FinishWithJson(self, result, json, &collection, sub_141401190, error);
}
