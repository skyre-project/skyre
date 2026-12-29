// name: bnet::SteamExternalAuthInfo::SteamExternalAuthInfo  // src: GUESS (confidence: medium) ("Attempting to use steam-auth-info on non Steam platform")
// Constructs the sign-in data of a Steam user: the ticket, written as hexadecimal digits.
#include "bnet_fixed_string.h"
#include "global_names.h"  // global names

struct AuthInfo {
    const void* vtbl;                   // 000
    int kind;                           // 008
    int pad00c;                         // 00c
    bnet::FixedString<1024> ticket;     // 010
    bnet::FixedString<8> unk430;        // 430  its real room is not known
};
static_assert(offsetof(AuthInfo, ticket) == 0x10 && offsetof(AuthInfo, unk430) == 0x430, "AuthInfo layout");

constexpr int kSteam = 2;
constexpr int kSteamPlatform = 4;

struct LibrarySettings;

extern "C" char DAT_141aea358[];  // vtables of the base class and of this one
extern "C" char DAT_141aea368[];
extern "C" const char DAT_141b58020[];  // an empty text
extern "C" int DAT_1420d5044;  // the log channel's number, "BDK User"
extern "C" void bnet_Log_BDK_User(int level, const char* text, ...);  // 14131a540
extern "C" void bnet_ReportLog_bdk_user(int level, const char* text, ...);  // 14131a580
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_Append_1b000(bnet::FixedString<1024>* self, const char* text, size_t length);  // 14131b000: Append
extern "C" void FixedString_FixedString_Move_1a670(bnet::FixedString<1024>* self, const bnet::FixedString<1024>* other);  // 14131a670: copy constructor
extern "C" int crt_sprintf_s_95650(char* to, size_t room, const char* format, ...);  // 140a95650: snprintf
extern "C" LibrarySettings* bnet_GetLibrarySettings();  // 1412fc810
extern "C" int bnet_LibrarySettings_GetPlatform(const LibrarySettings* self);  // 1412fc9a0: the platform

extern "C" AuthInfo* sub_14131a960(AuthInfo* self, const unsigned char* ticket, size_t size) {
    bnet::FixedString<1024> digits;
    bnet::ConstructFromText(&digits, str_Empty_19, bnet_StringLength, FixedString_Append_1b000);
    for (size_t i = 0; i < size; ++i) {
        char pair[4];
        crt_sprintf_s_95650(pair, 3, "%02x", ticket[i]);
        FixedString_Append_1b000(&digits, pair, bnet_StringLength(pair));
    }

    self->vtbl = bnet_ExternalAuthInfo_vftable;
    self->kind = kSteam;
    FixedString_FixedString_Move_1a670(&self->ticket, &digits);
    bnet::SetEmpty((bnet::Vector<char>*)&self->unk430);
    bnet::ClearString(&self->unk430);
    ((bnet::Vector<char>*)&digits)->FreeBlock();

    self->vtbl = bnet_SteamExternalAuthInfo_vftable;
    if (bnet_LibrarySettings_GetPlatform(bnet_GetLibrarySettings()) != kSteamPlatform)
        bnet::Log(g_bnet_LogCategory_BdkUser, bnet_Log_BDK_User, bnet_ReportLog_bdk_user, 3, "Attempting to use steam-auth-info on non Steam platform");
    return self;
}
