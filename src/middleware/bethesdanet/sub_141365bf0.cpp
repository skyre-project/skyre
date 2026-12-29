// name: OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; the log text names PublishContentRequest)
// PublishContentRequest: the server has answered. Reads the content entry from the JSON text and gives the callback away.
#include <string.h>
#include "bnet_request.h"
#include "global_names.h"  // global names

struct Content {
    char details[0x5750];               // 0000
    char author[0x5A8];                 // 5750
    void* unk5cf8[4];                   // 5cf8
    char versions[0x43E0];              // 5d18
    void* unka0f8[4];                   // a0f8
    char dependencies[0x900];           // a118
    bnet::Vector<void*> lists[12];      // aa18
    void* unkab38[4];                   // ab38
};
static_assert(offsetof(Content, unk5cf8) == 0x5CF8 && offsetof(Content, unka0f8) == 0xA0F8, "Content layout");
static_assert(offsetof(Content, lists) == 0xAA18 && sizeof(Content) == 0xAB58, "Content layout");

extern "C" void bnet_Mods_ContentBase_ctor(void* details);  // 14134f4e0: constructors
extern "C" void bnet_Mods_MediaInfo_ctor(void* author);  // 14134ddb0
extern "C" void std_vector_ctor_4f4c0(void* list);  // 14134f4c0: constructor and destructor of a list
extern "C" void std_vector_dtor_6e7a0(void* list);  // 14126e7a0
extern "C" void EHVectorConstructorIterator(void* items, size_t size, size_t count, void (*construct)(void*), void (*destroy)(void*));  // 1415a7fc4
extern "C" void bnet_Mods_DeleteContentResponse(void* content);  // 14134f2d0: deletes a Content
extern "C" void bnet_Mods_ContentRequest_StoreErrorMessage(bnet::Request* self, HttpResponse* response);  // 141350950: keeps status, code and message for the game
extern "C" bnet::JsonConverter sub_1414011a0;

static __forceinline Content* NewContent() {
    Content* content = (Content*)g_bnet_ModDetails_dtor_pItem(sizeof(Content));
    memset(content, 0, sizeof(Content));
    bnet_Mods_ContentBase_ctor(content->details);
    memset(content->author, 0, sizeof(content->author));
    bnet_Mods_MediaInfo_ctor(content->author);
    for (void*& word : content->unk5cf8)
        word = nullptr;
    for (void*& word : content->unka0f8)
        word = nullptr;
    EHVectorConstructorIterator(content->lists, sizeof(content->lists[0]), 12, std_vector_ctor_4f4c0, std_vector_dtor_6e7a0);
    for (void*& word : content->unkab38)
        word = nullptr;
    return content;
}

extern "C" bnet::OwnedPointer* sub_141365bf0(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    bnet_Mods_ContentRequest_StoreErrorMessage(self, response);
    long long error = bnet::ErrorOf(response);
    if (bnet_HttpResponse_HasError(response)) {
        self->vtbl->Fail(self, result, error);
        return result;
    }

    bnet::TemporaryPointer content;
    content.object = NewContent();
    content.deleter = bnet_Mods_DeleteContentResponse;
    const void* json;
    if (!bnet::FindPlatformResponse(self, result, response, "JSON response error in PublishContentRequest: \"platform.response\" not found", &json))
        return result;
    return bnet::FinishWithJson(self, result, json, &content, sub_1414011a0, error);
}
