// name: MarketplaceCategory::AddGroups  // src: GUESS (confidence: low) (as AddItems, sub_1415d0a20, for the records of 0xF8 bytes that the menu keeps in a second map)
// sub_1415d0650: adds named records that came from the server to a category of the Creations menu: each gets the category's name as a tag, the menu's
// own copy of it is found or made, and the category lists that copy.
#include "types/NamedObjectRecord.h"
#include "marketplace_category.h"
#include "msvc_string_make.h"
struct NamedObjectRecord;

namespace {
// Struct_1415d0650_group: NamedObjectRecord with the members this function uses; src: SHAPE (unk<offset>)
struct Struct_1415d0650_group {
    unsigned char _pad_0[0x60];
    BSStringRaw name;  // 60  its name  src: GUESS (medium)
    unsigned char _pad_70[0x58];
    msvc::Vector<msvc::String> tags;  // C8  its tags  src: GUESS (low)
    unsigned char _pad_E0[0x18];
};
static_assert(sizeof(Struct_1415d0650_group) == 0xF8, "Struct_1415d0650_group layout");
}

extern "C" void* std_vector_std_string_Emplace_reallocate_0e5e0(void* strings, void* place, void* string);  // 14010e5e0: std::vector::_Emplace_reallocate
extern "C" void* vector_EmplaceReallocate(void* groups, void* place, void* group);  // 14011da00: the same
extern "C" NamedObjectRecord* FindMarketplaceCollection(BSStringRaw* name);  // 1415becb0: the menu's record with this name; frees the string
extern "C" NamedObjectRecord* GetOrCreateNamedRecord(void* name);  // 1415be800: the same, and makes one if there is none
extern "C" char sub_1415d0110(void* category, NamedObjectRecord* group);  // is it listed already?

namespace {

__forceinline bool HasTag(const msvc::Vector<msvc::String>& tags, const char* tag) {
    for (const msvc::String* known = tags.first; known != tags.last; ++known) {
        if (_stricmp(known->Data(), tag) == 0)
            return true;
    }
    return false;
}

__forceinline void AddTag(Struct_1415d0650_group* group, const char* tag) {
    if (!tag || !tag[0] || HasTag(group->tags, tag))
        return;
    msvc::String copy;  // src: GUESS (high)
    msvc::ConstructString(&copy, tag);
    msvc::Vector<msvc::String>& tags = group->tags;
    if (tags.endOfBlock == tags.last) {
        std_vector_std_string_Emplace_reallocate_0e5e0(&tags, tags.last, &copy);
    } else {
        *tags.last = copy;  // the text moves with it
        copy.capacity = 15;
        copy.inlineChars[0] = 0;
        ++tags.last;
    }
    if (copy.capacity >= 16)
        msvc::Deallocate(copy.heapChars, copy.capacity + 1);
}

// sub_1415becb0 gets a copy of the string that this function got by value itself.
__forceinline NamedObjectRecord* FindGroup(const BSStringRaw& name) {
    BSStringRaw own;  // src: GUESS (medium)
    own.Construct(name.data);
    BSStringRaw copy;  // src: GUESS (high)
    copy.Construct(own.data);
    NamedObjectRecord* group = FindMarketplaceCollection(&copy);  // src: GUESS (high)
    own.Free();
    return group;
}

__forceinline NamedObjectRecord* FindOrAddGroup(const Struct_1415d0650_group* source) {
    BSStringRaw name;  // src: GUESS (high)
    name.Construct(source->name.data);
    NamedObjectRecord* group = FindMarketplaceCollection(&name);  // src: GUESS (high)
    if (!group) {
        BSStringRaw copy;  // src: GUESS (high)
        copy.Construct(source->name.data);
        group = GetOrCreateNamedRecord(&copy);
        group->operator=((NamedObjectRecord*)source);
    }
    return group;
}

}  // namespace

extern "C" void sub_1415d0650(MarketplaceCategory* category /* src: GUESS (high) */, msvc::Vector<Struct_1415d0650_group>* groups /* src: GUESS (high) */) {
    for (size_t i = 0; i < (size_t)(groups->last - groups->first); ++i) {
        AddTag(&groups->first[i], category->tag.Data());

        BSStringRaw name;  // src: GUESS (high)
        name.Construct(groups->first[i].name.data);
        NamedObjectRecord* group = FindGroup(name);  // src: GUESS (high)
        if (!group)
            group = FindOrAddGroup(&groups->first[i]);
        if (group && !sub_1415d0110(category, group)) {
            if (category->groups.endOfBlock == category->groups.last)
                vector_EmplaceReallocate(&category->groups, category->groups.last, &group);
            else
                *category->groups.last++ = group;
        }
        name.Free();
    }
}
