// name: bnet::GetContentStatusMinimalRequest::OnResponse  // src: GUESS (confidence: medium) (it reads this answer, 1413ffa70; the log text says GetContentRequest)
// The server has answered a request for the state of one mod. Reads it from the JSON text and gives the callback away.
#include <new>
#include "bnet_request.h"
#include "global_names.h"  // global names

struct ContentStatus {  // members as 1413ffa70 reads them from the JSON text
    bnet::FixedString<40> contentId;    // 00
    long long status;                   // 48
    bool isMediaReady;                  // 50
    bool isLocalizationReady;           // 51
    char pad52[6];                      // 52
};
static_assert(offsetof(ContentStatus, status) == 0x48 && sizeof(ContentStatus) == 0x58, "ContentStatus layout");

extern "C" void sub_141358890(bnet::Request* self, HttpResponse* response);  // keeps status, code and message for the game
extern "C" void Delete_57eb0(void* answer);  // 141357eb0: deletes a ContentStatus
extern "C" bnet::JsonConverter bnet_Mods_ConvertGetContentStatusMinimalResponse;

extern "C" bnet::OwnedPointer* sub_1413584c0(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    sub_141358890(self, response);
    long long error = bnet::ErrorOf(response);
    if (bnet_HttpResponse_HasError(response)) {
        self->vtbl->Fail(self, result, error);
        return result;
    }
    ContentStatus* answer = new (g_bnet_ModDetails_dtor_pItem(sizeof(ContentStatus))) ContentStatus();
    bnet::TemporaryPointer owner;
    owner.object = answer;
    owner.deleter = Delete_57eb0;
    const void* json;
    if (!bnet::FindPlatformResponse(self, result, response, "JSON response error in GetContentRequest: \"platform.response\" not found", &json))
        return result;
    return bnet::FinishWithJson(self, result, json, &owner, bnet_Mods_ConvertGetContentStatusMinimalResponse, error);
}
