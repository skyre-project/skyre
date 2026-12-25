// name: OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; the converter's text names ConvertBalanceList)
// The server has sent the balances of the player's wallet. Reads the list from the JSON text and gives the callback away.
#include "bnet_b_request.h"
#include "global_names.h"  // global names

struct List {
    void* first;                        // 00  a vector with room for its first items in itself
    void* last;                         // 08
    void* endOfBlock;                   // 10
    size_t size;                        // 18
    char items[0xA8 - 0x20];            // 20
};
static_assert(sizeof(List) == 0xA8, "List layout");

extern "C" void JSONParser_ProcessStringToken_9fec0(bnet::Request* self, HttpResponse* response);  // 14139fec0: keeps status, code and message for the game
extern "C" void std_vector_0x88_dtor_9e510(void* list);  // 14139e510: deletes a List
extern "C" bnet::JsonArrayReader bnet_Json_ReadArray_9e130;
extern "C" void ConvertBalance(const void* json, void* item, long long* error, const void* request);  // 1414073a0: converts one item

extern "C" bnet::OwnedPointer* sub_14139fb30(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    JSONParser_ProcessStringToken_9fec0(self, response);
    const long long error = bnet::PlatformErrorOf(response);
    if (bnet_HttpResponse_HasError(response))
        return bnet::Fail(self, result, error);

    List* list = (List*)g_bnet_ModDetails_dtor_pItem(sizeof(List));
    list->first = nullptr;
    list->last = nullptr;
    list->endOfBlock = nullptr;
    list->size = 0;
    bnet::NewAnswer answer(list, std_vector_0x88_dtor_9e510);
    return bnet::FinishWithJsonArray(self, result, response, &answer, "ConvertBalanceList", bnet_Json_ReadArray_9e130, ConvertBalance, error);
}
