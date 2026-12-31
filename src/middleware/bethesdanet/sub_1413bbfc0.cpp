// name: bnet::Account::NewSessionValidateResponse  // src: GUESS (confidence: medium) (allocates 0x278 bytes and clears them)
// Allocates the answer that ConvertSessionValidateResult (sub_14142feb0) fills: all zeros, with empty texts.
#include <intrin.h>
#include <new>
#include "bnet_support.h"
#include "global_names.h"  // global names

namespace {
// A text that starts empty.
template <size_t kRoom> struct Text : bnet::FixedString<kRoom> {
    __forceinline Text() {
        this->first = nullptr;
        this->last = nullptr;
        this->end = nullptr;
        this->length = 0;
        this->text[0] = 0;
        _ReadWriteBarrier();  // the original reads the pointer again
        this->last = this->first;
    }
};

// Most names are those of the members in the JSON text, as ConvertExternalAccountInfo (sub_14142ef70) reads them.
struct ExternalAccountInfo {
    int externalPlatform = 7;        // 00  src: EXE (JSON member "external_platform")
    Text<0x40> externalUsername;     // 08  src: EXE (JSON member "external_username")
    Text<50> externalAccountId;      // 68  src: EXE (JSON member "external_account_id")
    Text<0x28> externalSecondaryId;  // C0  src: EXE (JSON member "external_secondary_id")
};
static_assert(sizeof(ExternalAccountInfo) == 0x108, "ExternalAccountInfo layout");

// The same for ConvertSessionValidateResult.
struct SessionValidateResponse {
    Text<0x28> id;                        // 000  src: EXE (JSON member "id")
    Text<0x28> masterAccountId;           // 048  src: EXE (JSON member "master_account_id")
    Text<0x40> username;                  // 090  src: EXE (JSON member "username")
    Text<0x40> applicationId;             // 0F0  src: EXE (JSON member "application_id")
    long long expireTime = 0;             // 150  src: EXE (JSON member "time_to_expire")
    long long expiryTime = 0;             // 158  src: EXE (JSON member "exp")
    long long refreshTime = 0;            // 160  src: EXE (JSON member "time_to_refresh")
    int language;                         // 168  src: EXE (JSON member "lang")
    int accountScope;                     // 16C  src: EXE (JSON member "scope")
    ExternalAccountInfo externalAccount;  // 170  src: EXE (JSON member "external_account")
};
static_assert(sizeof(SessionValidateResponse) == 0x278, "SessionValidateResponse layout");
}  // namespace

extern "C" SessionValidateResponse* sub_1413bbfc0() {
    return new (g_bnet_ModDetails_dtor_pItem(sizeof(SessionValidateResponse))) SessionValidateResponse();
}
