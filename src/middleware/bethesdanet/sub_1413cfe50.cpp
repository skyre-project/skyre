// name: OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; the converter's text names ConvertCombinedEntitlementsList)
// The server has sent the entitlements of the player. Reads the list from the JSON text and gives the callback away.
#include "bnet_b_request.h"
#include "global_names.h"  // global names

struct List {
    void* first;                        // 00  a vector with room for its first items in itself
    void* last;                         // 08
    void* endOfBlock;                   // 10
    size_t size;                        // 18
    char items[0x780 - 0x20];           // 20
};
static_assert(sizeof(List) == 0x780, "List layout");

extern "C" void bnet_Request_KeepResponse_d01e0(bnet::Request* self, HttpResponse* response);  // 1413d01e0: keeps status, code and message for the game
extern "C" void Delete_FixedVector_ce580(void* list);  // 1413ce580: deletes a List
extern "C" bnet::JsonArrayReader bnet_Json_ReadArray_Entitlements;
extern "C" void bnet_Entitlements_Converter_ConvertMapping(const void* json, void* item, long long* error, const void* request);  // 14143b100: converts one item

extern "C" bnet::OwnedPointer* sub_1413cfe50(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    bnet_Request_KeepResponse_d01e0(self, response);
    const long long error = bnet::AccountErrorOf(response);
    if (bnet_HttpResponse_HasError(response))
        return bnet::Fail(self, result, error);

    List* list = (List*)g_bnet_ModDetails_dtor_pItem(sizeof(List));
    list->first = nullptr;
    list->last = nullptr;
    list->endOfBlock = nullptr;
    list->size = 0;
    bnet::NewAnswer answer(list, Delete_FixedVector_ce580);
    return bnet::FinishWithJsonArray(self, result, response, &answer, "ConvertCombinedEntitlementsList", bnet_Json_ReadArray_Entitlements, bnet_Entitlements_Converter_ConvertMapping, error);
}
