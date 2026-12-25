// name: bnet::Mods::DownloadCollectionRequest::DownloadCollectionRequest  // src: GUESS (confidence: medium) (a GET of /ugcmods/v2/collection/<id>/download)
// Makes the request for what is needed to download a collection of mods.
#include "bnet_content_url.h"

namespace {
struct ListOptions {
    char unk000[0x160];                 // 000  the options of every list
    bool isDraft;                       // 160
    bool hasIsDraft;                    // 161
    char unk162[6];                     // 162
    unsigned long long platform;        // 168
    bool hasPlatform;                   // 170
};
static_assert(offsetof(ListOptions, platform) == 0x168, "ListOptions layout");
}

extern "C" bnet::InlineString<100>* FixedString_ctor_60b50(bnet::InlineString<100>* self, const char* format, ...);  // 141360b50: makes the text
extern "C" bnet::Url* ContentListUrl(bnet::Url* result, const char* path, const ListOptions* options);  // 1413d20b0: the address with the options
extern "C" void bnet_Url_AppendParameter(bnet::Url* self, const char* name, const char* value);  // 1413e5fe0: adds a parameter
extern "C" const char* GetPlatformName_d2850(unsigned long long platform);  // 1413d2850: its name
extern "C" void bnet_Request_AddAgentHeader_61410(bnet::Request* self);  // 141361410: sets the header with the client's description
extern "C" void* FixedString_ctor_60a70(void* self, const char* text);  // 141360a70: FixedString's constructor
extern "C" const char vtbl_141af6960[];  // the base class
extern "C" const char vtbl_141af69e8[];

extern "C" bnet::Request* sub_141360ce0(bnet::Request* self, msvc::SharedPointer* session, const char* collectionId, const ListOptions* options, bnet::OwnedPointer* callback) {
    const bnet::SessionParameter ownSession(session);
    {
        bnet::InlineString<100> path;
        const char* const text = FixedString_ctor_60b50(&path, "%s%s%s", "/ugcmods/v2/collection/", collectionId, "/download")->text;
        bnet::LocalUrl url;
        const bnet::Url* const address = ContentListUrl(&url, text, options);
        if (options->hasIsDraft)
            bnet_Url_AppendParameter(&url, "draft", options->isDraft ? "true" : "false");
        if (options->hasPlatform)
            bnet_Url_AppendParameter(&url, "hardware_platform", GetPlatformName_d2850(options->platform));
        bnet::ConstructJsonRequest(self, vtbl_141af6960, bnet::kModsService, address->text.Get(), 0, false, false, callback, bnet_Request_AddAgentHeader_61410);
    }
    bnet::SetVtbl(self, vtbl_141af69e8);
    FixedString_ctor_60a70((char*)self + bnet::kRequestSize, collectionId);
    bnet_Request_AddStandardHeaders(self);
    bnet::SetSession(self, session);
    return self;
}
