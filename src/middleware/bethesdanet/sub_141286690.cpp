// name: BSPlatform::Vccs::BundlePreviewInfo::BundlePreviewInfo  // src: GUESS (confidence: medium) (copy constructor, the partner of 141286260)
// The copy constructor. As in retail, the text at 50 is not copied: it is empty in the new object.
#include "bs_game_types.h"
#include "msvc_std.h"

struct Entry {  // a text and two lists, 1412895e0 destroys it
    char bytes[0x40];
};
struct Amount {
    void* unk00[2];                     // 00
    BSString text;                      // 10
    void* unk20[2];                     // 20
};
static_assert(sizeof(Amount) == 0x30, "Amount layout");
struct ModDetails {
    BSString unk000;                    // 000
    BSString unk010;                    // 010
    BSString unk020;                    // 020
    msvc::String unk030;                // 030
    msvc::String unk050;                // 050
    BSString unk070;                    // 070
    BSString unk080;                    // 080
    BSString unk090;                    // 090
    msvc::String unk0a0;                // 0a0
    Amount amounts[2];                  // 0c0
    msvc::Vector<Entry> entries;        // 120
};
static_assert(offsetof(ModDetails, unk070) == 0x70 && offsetof(ModDetails, amounts) == 0xC0, "ModDetails layout");
static_assert(offsetof(ModDetails, entries) == 0x120, "ModDetails layout");

extern "C" msvc::String* std_string_assign_0d1b0(msvc::String* self, const char* text, size_t length);  // 14010d1b0: assign
extern "C" void Record_dtor(Entry* self);  // 1412895e0: destructor
extern "C" Entry* BSPlatform_Vccs_BundlePreviewInfo_Item_ctor_88ef0(Entry* self, const Entry* other);  // 141288ef0: copy constructor
extern "C" Entry* std_vector_Emplace_reallocate_87910(msvc::Vector<Entry>* self, Entry* place, const Entry* item);  // 141287910: _Emplace_reallocate

static __forceinline void SetEmpty(BSString* self) {
    self->text = nullptr;
    self->length = 0;
    self->capacity = 0;
}
static __forceinline void SetEmpty(msvc::String* self) {
    self->size = 0;
    self->capacity = sizeof(self->inlineChars) - 1;
    self->inlineChars[0] = 0;
}

static __forceinline void Assign(BSString* self, const BSString* other) {
    BSString_Set_0d710(self, TextOf(other->text), 0);
}
static __forceinline void Assign(msvc::String* self, const msvc::String* other) {
    if (self != other)
        std_string_assign_0d1b0(self, other->Data(), other->size);
}
static __forceinline void Assign(msvc::Vector<Entry>* self, const msvc::Vector<Entry>* other) {
    for (Entry *entry = self->first, *last = self->last; entry != last; ++entry)
        Record_dtor(entry);
    self->last = self->first;
    for (unsigned i = 0; i < (size_t)(other->last - other->first); ++i) {
        const Entry* item = &other->first[i];
        if (self->endOfBlock == self->last)
            std_vector_Emplace_reallocate_87910(self, self->last, item);
        else
            BSPlatform_Vccs_BundlePreviewInfo_Item_ctor_88ef0(self->last++, item);
    }
}

static __forceinline void CopyConstruct(Amount* self, const Amount* other) {
    self->unk00[0] = other->unk00[0];
    self->unk00[1] = other->unk00[1];
    SetEmpty(&self->text);
    Assign(&self->text, &other->text);
    self->unk20[0] = other->unk20[0];
    self->unk20[1] = other->unk20[1];
}

extern "C" ModDetails* sub_141286690(ModDetails* self, const ModDetails* other) {
    SetEmpty(&self->unk000);
    SetEmpty(&self->unk010);
    SetEmpty(&self->unk020);
    SetEmpty(&self->unk030);
    SetEmpty(&self->unk050);
    SetEmpty(&self->unk070);
    SetEmpty(&self->unk080);
    SetEmpty(&self->unk090);
    SetEmpty(&self->unk0a0);
    CopyConstruct(&self->amounts[0], &other->amounts[0]);
    CopyConstruct(&self->amounts[1], &other->amounts[1]);
    self->entries = {};

    Assign(&self->unk000, &other->unk000);
    Assign(&self->unk010, &other->unk010);
    Assign(&self->unk020, &other->unk020);
    Assign(&self->unk030, &other->unk030);
    Assign(&self->unk070, &other->unk070);
    Assign(&self->unk080, &other->unk080);
    Assign(&self->unk090, &other->unk090);
    Assign(&self->unk0a0, &other->unk0a0);
    Assign(&self->entries, &other->entries);
    return self;
}
