// name: bnet::AuthInfo::AuthInfo  // src: GUESS (confidence: medium) (copy constructor: the kind of account and the two texts)
// Copy constructor of the sign-in data of an account.
#include "bnet_fixed_string.h"
#include "global_names.h"

extern "C" char DAT_141aea358[];  // vtable
extern "C" void FixedString_Append_1b000(bnet::FixedString<1024>* self, const char* text, size_t length) throw(...);  // 14131b000: Append
extern "C" void bnet_FixedString_Append_1ad50(bnet::FixedString<8>* self, const char* text, size_t length) throw(...);  // 14131ad50

struct AuthInfo {
    const void* vtbl;                   // 000
    int kind;                           // 008
    int pad00c;                         // 00c
    bnet::FixedString<1024> ticket;     // 010
    bnet::FixedString<8> unk430;        // 430

    __forceinline AuthInfo(const AuthInfo& other)
        : vtbl(bnet_ExternalAuthInfo_vftable), kind(other.kind), ticket(other.ticket, FixedString_Append_1b000), unk430(other.unk430, bnet_FixedString_Append_1ad50) {}
};
static_assert(offsetof(AuthInfo, unk430) == 0x430 && sizeof(AuthInfo) == 0x458, "AuthInfo layout");

extern "C" AuthInfo sub_14131a7e0(const AuthInfo* other) throw(...) { return AuthInfo(*other); }
