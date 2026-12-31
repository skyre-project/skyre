// name: bnet::AuthInfo::AuthInfo  // src: GUESS (confidence: medium) (constructor: the kind of account and the ticket)
// Sign-in data of an account: its kind and the ticket; the second text stays empty.
#include "bnet_fixed_string.h"
#include "global_names.h"

extern "C" char DAT_141aea358[];  // vtable
extern "C" void FixedString_Append_1af50(bnet::FixedString<1024>* self, const char* text) throw(...);  // 14131af50: Append

struct Ticket : bnet::FixedString<1024> {
    explicit __forceinline Ticket(const char* const& text) { FixedString_Append_1af50(this, text); }
};
struct AuthInfo {
    const void* vtbl;                   // 000
    int kind;                           // 008
    int pad00c;                         // 00c
    Ticket ticket;                      // 010
    bnet::FixedString<8> unk430;        // 430

    __forceinline AuthInfo(int newKind, const char* const& text) : vtbl(bnet_ExternalAuthInfo_vftable), kind(newKind), ticket(text) {}
};
static_assert(offsetof(AuthInfo, unk430) == 0x430 && sizeof(AuthInfo) == 0x458, "AuthInfo layout");

extern "C" AuthInfo sub_14131a170(int kind, const char* const* ticket) throw(...) { return AuthInfo(kind, *ticket); }
