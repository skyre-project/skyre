// name: GASGlobalContext::InitStandardMembers  // src: GUESS (confidence: high) (fills the hash at +560 with the names of the table 1420cd0b0)
// Makes the table that finds the members which every movie clip has (_x, _alpha, _visible ...) by their names.
#include <string.h>
#include "gfx_action_object.h"
#include "gfx_hash.h"
#include "global_names.h"

namespace {
struct StandardMember {
    const char* name;                   // 00  null after the last one
    unsigned char id;                   // 08
    char pad09[3];                      // 09
    bool isCaseInsensitive;             // 0C
    char pad0D[3];                      // 0D
};
static_assert(sizeof(StandardMember) == 0x10, "layout");

struct NameAndId {
    gfx::ActionStringNode* const* name;  // 00
    const unsigned char* id;             // 08
};
struct GlobalContext {  // GASGlobalContext
    char unk000[0x4F8];                 // 000
    void* stringManager;                // 4F8
    char unk500[0x60];                  // 500
    gfx::HashTable* standardMembers;    // 560
};
static_assert(offsetof(GlobalContext, stringManager) == 0x4F8 && offsetof(GlobalContext, standardMembers) == 0x560, "GASGlobalContext layout");

constexpr size_t kMinCapacity = 143;
constexpr unsigned kIsStandardMember = 0x20000000;  // src: GUESS (confidence: medium) (flags in the hash of a string)
constexpr unsigned kIsStandardMemberInAnyCase = 0x30000000;
}  // namespace

extern "C" const StandardMember DAT_1420cd0b0[];
extern "C" gfx::ActionStringNode* GASStringManager_CreateConstStringNode(void* stringManager, const char* text, size_t length, unsigned flags);  // 140d09b20: CreateConstStringNode
extern "C" void sub_140d2fdc0(gfx::HashTable** table, void* heapOwner, const NameAndId* entry, size_t hash);  // Add
extern "C" void GHashSetBase_GHashNode_GASString_unsigned_char_setRawCapacity(gfx::HashTable** table, void* heapOwner, size_t capacity);  // 140d3a120: SetCapacity

extern "C" void sub_140d35bc0(GlobalContext* self) {
    void* stringManager = self->stringManager;
    gfx::HashTable** table = &self->standardMembers;
    if (!*table || (*table)->entryCount < kMinCapacity)
        GHashSetBase_GHashNode_GASString_unsigned_char_setRawCapacity(table, table, kMinCapacity);
    for (const StandardMember* member = GFxASCharacter_MemberTable; member->name; ++member) {
        const unsigned flags = member->isCaseInsensitive ? kIsStandardMemberInAnyCase : kIsStandardMember;
        gfx::ActionStringNode* name = GASStringManager_CreateConstStringNode(stringManager, member->name, strlen(member->name), flags);
        ++name->refCount;
        const unsigned char id = member->id;
        const NameAndId entry = {&name, &id};
        sub_140d2fdc0(table, table, &entry, name->hashFlags);
        gfx::ReleaseString(name);
    }
}
