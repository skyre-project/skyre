// bnet_account.h -- what the server of the client library says about the user's account and session.
// Names: the members of the JSON text that the converters read into the fields (src: EXE), unless noted. Class names src: GUESS
// (confidence: medium) (from the names of the converters).
#pragma once
#include "bnet_optional.h"
#include "bnet_support.h"

namespace bnet {
namespace Account {

constexpr int kNoExternalPlatform = 7;  // src: GUESS (medium) (the number a session without another account keeps)

// The account at another platform that belongs to a session; ConvertExternalAccountInfo (14142ef70) reads it.
struct ExternalAccount {
    int externalPlatform = kNoExternalPlatform;  // 00
    FixedString<64> externalUsername;            // 08
    FixedString<50> externalAccountId;           // 68
    FixedString<40> externalSecondaryId;         // C0
    __forceinline ExternalAccount() {}
};
static_assert(offsetof(ExternalAccount, externalAccountId) == 0x68 && sizeof(ExternalAccount) == 0x108, "ExternalAccount layout");

// The answer to a login; ConvertInternalAuthResult (14142fb20) reads it.
struct Session {
    FixedString<2000> sessionToken;       // 000
    int sessionType;                      // 7F0
    unsigned long long expiryTime = 0;    // 7F8  "time_to_expire"
    unsigned long long refreshTime = 0;   // 800  "time_to_refresh"
    FixedString<96> siteLink;             // 808  "_links.vpc_site.href"
    FixedString<40> applicationId;        // 888
    FixedString<40> buid;                 // 8D0
    FixedString<40> masterAccountId;      // 918
    FixedString<64> username;             // 960
    ExternalAccount externalAccount;      // 9C0
    __forceinline Session() {}
};
static_assert(offsetof(Session, siteLink) == 0x808 && offsetof(Session, username) == 0x960, "Session layout");
static_assert(offsetof(Session, externalAccount) == 0x9C0 && sizeof(Session) == 0xAC8, "Session layout");

// The answer to the question whether a session is still good.
struct SessionValidateResponse {
    FixedString<40> id;                  // 000
    FixedString<40> masterAccountId;     // 048
    FixedString<64> username;            // 090
    FixedString<64> applicationId;       // 0F0
    long long expireTime = 0;            // 150  "time_to_expire"
    long long expiryTime = 0;            // 158  "exp"
    long long refreshTime = 0;           // 160  "time_to_refresh"
    int language;                        // 168  "lang"
    int accountScope;                    // 16C  "scope"
    ExternalAccount externalAccount;     // 170
};
static_assert(offsetof(SessionValidateResponse, expireTime) == 0x150 && sizeof(SessionValidateResponse) == 0x278, "SessionValidateResponse layout");

struct AccountInfoResponse {
    FixedString<40> serviceAccountId;    // 000
    FixedString<64> serviceUsername;     // 048
    FixedString<256> serviceEmail;       // 0A8
    FixedString<40> id;                  // 1C8
    FixedString<64> username;            // 210
    FixedString<64> loginUsername;       // 270
    FixedString<256> emailAddress;       // 2D0
    int accountState;                    // 3F0
    int accountType;                     // 3F4  "status.account_type"
    int country;                         // 3F8
    long long createdTime;               // 400  "created"
    long long updatedTime;               // 408  "updated"
    bool isMissingLegalDocuments;        // 410  "status.missing_legal_documents"
    bool isMfaEnabled;                   // 411
    bool hasGeneratedUsername;           // 412
    bool isVerified;                     // 413
    bool isLimited;                      // 414
    int ageGroup;                        // 418
    __forceinline AccountInfoResponse()
        : accountState(4), accountType(2), country(0xE3), createdTime(0), updatedTime(0), isMissingLegalDocuments(false), isMfaEnabled(false),
          hasGeneratedUsername(false), isVerified(false), isLimited(false), ageGroup(0) {}
};
static_assert(offsetof(AccountInfoResponse, accountState) == 0x3F0 && sizeof(AccountInfoResponse) == 0x420, "AccountInfoResponse layout");

// The account at another platform before it is linked; ConvertExternalAccountInfoResult (14142f070) reads it from "account".
struct ExternalAccountInfo {
    FixedString<64> externalUsername;     // 000
    FixedString<80> externalAccountId;    // 060
    FixedString<80> externalSecondaryId;  // 0D0
    FixedString<256> externalEmail;       // 140
    Optional<int> externalCountry;        // 260  only a country that the library knows
    int ageGroup;                         // 268  src: GUESS (medium)
    FixedString<96> consentSiteLink;      // 270  src: GUESS (medium)
    __forceinline ExternalAccountInfo() {}
};
static_assert(offsetof(ExternalAccountInfo, externalCountry) == 0x260 && sizeof(ExternalAccountInfo) == 0x2F0, "ExternalAccountInfo layout");

}  // namespace Account
}  // namespace bnet
