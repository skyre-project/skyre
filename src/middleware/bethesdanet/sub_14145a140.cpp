// name: bnet::Session::NewTokenResponse  // src: GUESS (confidence: medium) (allocates 0xAC8 bytes and clears the strings)
// Makes an empty answer to a login. The members are called after the JSON members that ConvertInternalAuthResult
// (sub_14142fb20), ConvertExternalAccountInfo (sub_14142ef70) and FindSiteLink (sub_1414302d0) read into them.
#include <intrin.h>
#include <new>
#include <string.h>
#include "bnet_support.h"
#include "global_names.h"  // global names

namespace {
// bnet::FixedString with its default constructor
template <size_t kRoom> struct Text : bnet::FixedString<kRoom> {
    __forceinline Text() {
        bnet::SetEmpty((bnet::Vector<char>*)this);
        this->length = 0;
        this->text[0] = 0;
        _ReadWriteBarrier();  // the original reads `first` again
        this->last = this->first;
    }
};

constexpr int kNoExternalPlatform = 7;  // src: GUESS (medium) (the number a session without another account keeps)

struct ExternalAccount {
    int platform;                       // 00  src: EXE (JSON member external_platform)
    Text<64> username;                  // 08  src: EXE (JSON member external_username)
    Text<50> accountId;                 // 68  src: EXE (JSON member external_account_id)
    Text<40> secondaryId;               // C0  src: EXE (JSON member external_secondary_id)
    __forceinline ExternalAccount() : platform(kNoExternalPlatform) {}
};
static_assert(sizeof(ExternalAccount) == 0x108, "ExternalAccount layout");

struct Session {
    Text<2000> sessionToken;             // 000  src: EXE (JSON member session_token)
    int sessionType;                     // 7F0  src: EXE (JSON member session_type)
    unsigned long long expiryTime = 0;   // 7F8  src: EXE (JSON member time_to_expire)
    unsigned long long refreshTime = 0;  // 800  src: EXE (JSON member time_to_refresh)
    Text<96> siteLink;                   // 808  src: EXE (JSON member _links.vpc_site.href)
    Text<40> applicationId;              // 888  src: EXE (JSON member application_id)
    Text<40> buid;                       // 8D0  src: EXE (JSON member buid)
    Text<40> masterAccountId;            // 918  src: EXE (JSON member master_account_id)
    Text<64> username;                   // 960  src: EXE (JSON member username)
    ExternalAccount externalAccount;     // 9C0  src: EXE (JSON member external_account)
    __forceinline Session() {}
};
static_assert(offsetof(Session, siteLink) == 0x808 && offsetof(Session, username) == 0x960 && offsetof(Session, externalAccount) == 0x9C0, "Session layout");
static_assert(sizeof(Session) == 0xAC8, "Session layout");
}

extern "C" void* sub_14145a140() {
    void* memory = g_bnet_ModDetails_dtor_pItem(sizeof(Session));
    memset(memory, 0, sizeof(Session));
    return new (memory) Session;
}
