// name: bnet::Mods::GetStatsTimeSeriesRequest::GetStatsTimeSeriesRequest  // src: GUESS (confidence: medium) (a GET of /ugcmods/v2/stats/content/<id>/time_series)
// Makes the request for how the numbers of a mod have changed, by day, week, month or year. A request for something else already has an error.
#include "bnet_content_url.h"

namespace {
enum Granularity : unsigned long long {  // src: EXE (the names in the address)
    kDaily = 1,
    kWeekly = 2,
    kMonthly = 3,
    kYearly = 4,
    kFirst = 1,
    kLast = 5,  // of all time
};
struct StatsQuery {
    const char* contentId;              // 00
    Granularity granularity;            // 08
    unsigned long long platform;        // 10
    bool hasPlatform;                   // 18
};
}

extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_Append_8baf0(bnet::InlineString<512>* self, const char* text, size_t size);  // 14128baf0: adds a text
extern "C" void bnet_Url_AppendParameter(bnet::Url* self, const char* name, const char* value);  // 1413e5fe0: adds a parameter
extern "C" const char* GetPlatformName_d2850(unsigned long long platform);  // 1413d2850: its name
extern "C" void AddLanguageHeader(bnet::Request* self, msvc::SharedPointer* session);  // 1413d40c0: asks for the language of the player; takes over the share
extern "C" void bnet_Request_AddAgentHeader_530e0(bnet::Request* self);  // 1413530e0: sets the header with the client's description
extern "C" const char vtbl_141af3bc0[];  // the base class
extern "C" const char vtbl_141af3c48[];

namespace {
__forceinline const char* GetName(Granularity granularity) {
    switch (granularity) {
    case kDaily: return "daily";
    case kWeekly: return "weekly";
    case kMonthly: return "monthly";
    case kYearly: return "yearly";
    default: return "alltime";
    }
}

// Says what is wrong with the request, unless something has been said already.
__forceinline void SetMessage(bnet::Request* self, const char* message) {
    bnet::InlineString<512>* const text = &((bnet::Callback<bnet::OwnedPointer>*)self->callback.object)->params.response.additionalInformation;
    if (text->length)
        return;
    text->Clear();
    FixedString_Append_8baf0(text, message, bnet_StringLength(message));
}
}

extern "C" bnet::Request* sub_141352c20(bnet::Request* self, msvc::SharedPointer* session, const StatsQuery* query, bnet::OwnedPointer* callback) {
    constexpr long long kInvalidArgument = 0x1000000000001;
    const bnet::SessionParameter ownSession(session);
    {
        bnet::LocalUrl url;
        const bnet::Url* const address = bnet_Url_ctor(&url, "/ugcmods/v2/stats/content/");
        bnet_Url_AppendPath(&url, query->contentId);
        bnet_Url_AppendPath(&url, "time_series");
        bnet_Url_AppendParameter(&url, "granularity", GetName(query->granularity));
        if (query->hasPlatform)
            bnet_Url_AppendParameter(&url, "hardware_platform", GetPlatformName_d2850(query->platform));
        bnet::ConstructJsonRequest(self, vtbl_141af3bc0, bnet::kModsService, address->text.Get(), 0, false, false, callback, bnet_Request_AddAgentHeader_530e0);
    }
    bnet::SetVtbl(self, vtbl_141af3c48);
    if (query->granularity < kFirst || query->granularity > kLast) {
        *(long long*)(self + 1) = kInvalidArgument;  // the last field of the base class, at 23038
        SetMessage(self, "Invalid StatsGranularity.");
    }
    bnet_Request_AddStandardHeaders(self);
    msvc::SharedPointer languageShare;
    bnet::CopyShared(&languageShare, session);
    AddLanguageHeader(self, &languageShare);
    bnet::SetSession(self, session);
    return self;
}
