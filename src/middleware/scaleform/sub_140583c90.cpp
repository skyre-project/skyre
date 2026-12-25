// name: ContentCategory::ContentCategory  // src: GUESS (confidence: low) (copies a name and makes one record for each name the platform lists for it)
// Makes a group with a name and one entry for each name that the platform knows for it.
#include "bs_string_list.h"
#include "msvc_std.h"
#include "global_names.h"  // global names

struct BethesdaPlatform;

namespace {
struct Entry {
    BSString name;                      // 00
    unsigned long long unk10;           // 10
    bool unk18;                         // 18
};
static_assert(sizeof(Entry) == 0x20, "layout");

struct Group {
    BSString name;                      // 00
    unsigned long long unk10;           // 10  left as it is
    msvc::Vector<Entry*> entries;       // 18
    unsigned long long unk30;           // 30
};
static_assert(offsetof(Group, entries) == 0x18 && sizeof(Group) == 0x38, "layout");

__forceinline void Construct(BSString* self, const char* text) {
    self->text = nullptr;
    self->length = 0;
    self->capacity = 0;
    BSString_Set_0d710(self, text, 0);
}

__forceinline Entry* NewEntry(const char* name) {
    Entry* entry = (Entry*)GameAllocate(sizeof(Entry));
    if (!entry)
        return nullptr;
    Construct(&entry->name, name);
    entry->unk10 = 1;
    entry->unk18 = false;
    return entry;
}
}

extern "C" BethesdaPlatform* DAT_1431e0138;
extern "C" void sub_141256100(BethesdaPlatform* platform, const char* name, StringList* result);
extern "C" Entry** std_vector_Emplace_reallocate_847f0(msvc::Vector<Entry*>* vector, Entry** where, Entry* const* value);  // 1405847f0: std::vector::_Emplace_reallocate

extern "C" Group* sub_140583c90(Group* self, const char* name) {
    Construct(&self->name, name);
    self->entries.first = nullptr;
    self->entries.last = nullptr;
    self->entries.endOfBlock = nullptr;
    self->unk30 = 0;

    LocalStringList names;
    sub_141256100(g_pBSPlatform_BSBethesdaPlatform, name, &names);
    for (unsigned i = 0; i < names.size; ++i) {
        Entry* entry = NewEntry(TextOf(names.data[i].text));
        if (self->entries.last == self->entries.endOfBlock)
            std_vector_Emplace_reallocate_847f0(&self->entries, self->entries.last, &entry);
        else
            *self->entries.last++ = entry;
    }
    return self;
}
