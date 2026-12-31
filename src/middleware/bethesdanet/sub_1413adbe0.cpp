// name: bnet::Account::NewAccountInfoResponse  // src: GUESS (confidence: medium) (allocate 0x420-byte object via IAT allocator, zero/init sub-blocks, set dword fields, return it)
// sub_1413adbe0: allocates the answer that ConvertInfoResult (sub_14142f3a0) fills: empty texts, and a first value for every other member.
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

// Most names are those of the members in the JSON text, as ConvertInfoResult reads them.
struct AccountInfoResponse {
    Text<0x28> serviceAccountId;   // 000  src: EXE (JSON member "service_account_id")
    Text<0x40> serviceUsername;    // 048  src: EXE (JSON member "service_username")
    Text<0x100> serviceEmail;      // 0A8  src: EXE (JSON member "service_email")
    Text<0x28> id;                 // 1C8  src: EXE (JSON member "id")
    Text<0x40> username;           // 210  src: EXE (JSON member "username")
    Text<0x40> loginUsername;      // 270  src: EXE (JSON member "login_username")
    Text<0x100> emailAddress;      // 2D0  src: EXE (JSON member "email_address")
    int accountState;              // 3F0  src: EXE (JSON member "account_state")
    int accountType;               // 3F4  src: EXE (JSON member "status.account_type")
    int country;                   // 3F8  src: EXE (JSON member "country")
    long long createdTime;         // 400  src: EXE (JSON member "created")
    long long updatedTime;         // 408  src: EXE (JSON member "updated")
    bool isMissingLegalDocuments;  // 410  src: EXE (JSON member "status.missing_legal_documents")
    bool isMfaEnabled;             // 411  src: EXE (JSON member "mfa_enabled")
    bool hasGeneratedUsername;     // 412  src: EXE (JSON member "generated_username")
    bool isVerified;               // 413  src: EXE (JSON member "verified")
    bool isLimited;                // 414  src: EXE (JSON member "limited")
    int ageGroup;                  // 418  src: EXE (JSON member "age_group")

    __forceinline AccountInfoResponse()
        : accountState(4), accountType(2), country(0xE3), createdTime(0), updatedTime(0), isMissingLegalDocuments(false), isMfaEnabled(false),
          hasGeneratedUsername(false), isVerified(false), isLimited(false), ageGroup(0) {}
};
static_assert(sizeof(AccountInfoResponse) == 0x420, "AccountInfoResponse layout");
}  // namespace

extern "C" AccountInfoResponse* sub_1413adbe0() {
    return new (g_bnet_ModDetails_dtor_pItem(sizeof(AccountInfoResponse))) AccountInfoResponse;
}
