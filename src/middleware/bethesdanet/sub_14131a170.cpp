// name: bnet::AuthInfo::AuthInfo  // src: GUESS (confidence: medium) (constructor: the kind of account and the ticket)
// Sign-in data of an account: its kind and the ticket; the second text stays empty.
#include "bnet_fixed_string.h"
#include "global_names.h"

struct AuthInfo {
    const void* vtbl;                   // 000
    int kind;                           // 008
    int pad00c;                         // 00c
    bnet::FixedString<1024> ticket;     // 010
    bnet::FixedString<8> unk430;        // 430
};
static_assert(offsetof(AuthInfo, unk430) == 0x430 && sizeof(AuthInfo) == 0x458, "AuthInfo layout");
extern "C" char DAT_141aea358[];  // vtable
extern "C" void FixedString_Append_1af50(bnet::FixedString<1024>* self, const char* text);  // 14131af50: Append

extern "C" AuthInfo* sub_14131a170(AuthInfo* self, int kind, const char* const* ticket) {
    self->vtbl = bnet_ExternalAuthInfo_vftable;
    self->kind = kind;
    const char* text = *ticket;
    bnet::SetEmpty((bnet::Vector<char>*)&self->ticket);
    bnet::ClearString(&self->ticket);
    FixedString_Append_1af50(&self->ticket, text);
    bnet::SetEmpty((bnet::Vector<char>*)&self->unk430);
    bnet::ClearString(&self->unk430);
    return self;
}
