// name: OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; it converts one page of the catalogue's list)
// The server has sent a page of a list. Reads it from the JSON text, notes which page was asked for, and gives the callback away.
#include "bnet_b_request.h"
#include "global_names.h"  // global names

struct PageRequest : bnet::Request {
    void* unk23038;                     // 23038
    unsigned int option;                // 23040  the converter wants it
    unsigned int pad23044;              // 23044
    unsigned long long page;            // 23048
    unsigned long long pageSize;        // 23050
};
static_assert(offsetof(PageRequest, pageSize) == 0x23050, "PageRequest layout");

struct Page {
    bnet::FixedString<0x50> text000;    // 000
    bnet::FixedString<0x800> text070;   // 070
    void* items890[3];                  // 890
    void* items8A8[3];                  // 8A8
    unsigned long long page;            // 8C0
    unsigned long long pageSize;        // 8C8
    unsigned long long unk8D0;          // 8D0
};
static_assert(offsetof(Page, text070) == 0x70, "Page layout");
static_assert(sizeof(Page) == 0x8D8, "Page layout");

extern "C" void bnet_Request_KeepResponse_428a0(bnet::Request* self, HttpResponse* response);  // 1414428a0: keeps status, code and message for the game
extern "C" void bnet_Catalog_DeleteContentsResponse_41380(void* page);  // 141441380: deletes a Page
extern "C" void bnet_Catalog_ConvertContents(const void* json, void* page, long long* error, bnet::InlineString<512>* message, unsigned int option);  // 141454bd0

static __forceinline Page* NewPage(const PageRequest* request) {
    Page* page = (Page*)g_bnet_ModDetails_dtor_pItem(sizeof(Page));
    bnet::SetEmpty(&page->text000);
    bnet::SetEmpty(&page->text070);
    for (int i = 0; i < 3; ++i) {
        page->items890[i] = nullptr;
        page->items8A8[i] = nullptr;
    }
    page->page = request->page;
    page->pageSize = request->pageSize;
    page->unk8D0 = 0;
    return page;
}

extern "C" bnet::OwnedPointer* sub_141442500(PageRequest* self, bnet::OwnedPointer* result, HttpResponse* response) {
    bnet_Request_KeepResponse_428a0(self, response);
    const long long error = bnet::PlatformErrorOf(response);
    if (bnet_HttpResponse_HasError(response))
        return bnet::Fail(self, result, error);

    const void* json;
    if (!bnet::FindMember(response, "platform.response", &json))
        return bnet::FailMissingMember(self, result, "\"platform.response\" not found in Json");
    bnet::NewAnswer page(NewPage(self), bnet_Catalog_DeleteContentsResponse_41380);
    long long convertError = 0;
    bnet::InlineString<512> message;
    message.Clear();
    bnet_Catalog_ConvertContents(json, page.object, &convertError, &message, self->option);
    if (convertError != 0) {
        self->vtbl->SetMessage(self, message.text);
        return bnet::Fail(self, result, convertError);
    }
    bnet::StoreAnswer(self, &page);
    bnet::StoreError(self, error);
    return self->ReturnCallback(result);
}
