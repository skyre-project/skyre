// name: BSPlatform::EntitlementInfo::EntitlementInfo  // src: GUESS (confidence: low) (sub_141380e50 builds this part of a purchase from the entitlement of the library)
// Makes the game's record of an entitlement from the library's.
#include "bnet_support.h"

namespace {
struct BSString {
    char* text;                         // 00
    unsigned short length;              // 08
    unsigned short capacity;            // 0A
};
struct Entitlement {  // the library's
    unsigned long long id;              // 00
    bnet::FixedString<0x38> name;       // 08
    unsigned kind;                      // 60
};
struct Record {  // the game's
    unsigned long long id;  // 00
    unsigned long long unk08;
    unsigned kind;                      // 10
    BSString name;                      // 18
    BSString unk28;                     // 28
};
static_assert(offsetof(Entitlement, kind) == 0x60 && offsetof(Record, unk28) == 0x28, "entitlement layout");

__forceinline void Init(BSString& string) {
    string.text = nullptr;
    string.length = 0;
    string.capacity = 0;
}
}

extern "C" unsigned BSPlatform_ToEntitlementStatus(unsigned kind);  // 1412b4b00: the game's number for a kind
extern "C" bool BSString_Set_0d710(BSString* self, const char* text, unsigned reserve);  // 14010d710: BSString::Set

extern "C" Record* sub_141326720(Record* self, const Entitlement* entitlement) {
    self->id = entitlement->id;
    self->kind = BSPlatform_ToEntitlementStatus(entitlement->kind);
    const char* const name = entitlement->name.Get();
    Init(self->name);
    BSString_Set_0d710(&self->name, name, 0);
    Init(self->unk28);
    return self;
}
