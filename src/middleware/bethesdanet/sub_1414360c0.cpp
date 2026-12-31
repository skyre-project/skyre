// name: bnet::Account::NewRetrieveExternalResponse  // src: GUESS (confidence: medium) (allocate 0x2F0-byte record, memset tail at +0x21, zero-init fields, return record)
// Makes an empty answer: the player's account at another platform.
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

struct ExternalAccountInfo {
    Text<64> username;         // 000  src: EXE (JSON member account.external_username)
    Text<80> accountId;        // 060  src: EXE (JSON member account.external_account_id)
    Text<80> secondaryId;      // 0D0  src: EXE (JSON member account.external_secondary_id)
    Text<256> email;           // 140  src: EXE (JSON member account.external_email)
    int country;               // 260  src: EXE (JSON member account.external_country)
    bool hasCountry = false;   // 264  src: GUESS (medium) (set when the country is a known one)
    int ageGroup;              // 268  src: GUESS (medium)
    Text<96> consentSiteLink;  // 270  src: GUESS (medium)
    __forceinline ExternalAccountInfo() {}
};
static_assert(sizeof(ExternalAccountInfo) == 0x2F0, "ExternalAccountInfo layout");
}  // namespace

extern "C" void* sub_1414360c0() {
    void* memory = g_bnet_ModDetails_dtor_pItem(sizeof(ExternalAccountInfo));
    memset(memory, 0, sizeof(ExternalAccountInfo));
    return new (memory) ExternalAccountInfo;
}
