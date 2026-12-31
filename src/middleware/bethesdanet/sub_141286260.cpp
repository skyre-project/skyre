// name: BSPlatform::Vccs::BundlePreviewInfo::BundlePreviewInfo  // src: GUESS (confidence: medium) (constructor of the class with this name in the executable's type information)
// sub_141286260: builds the game's record of a mod's details from the library's (0x5660 bytes): its texts become BSStrings
// or std::strings, its numbers are copied, and each entry of its list is converted (sub_141285f10) into a std::vector of
// 0x40-byte items, with room for all of them made first. Returns the record.
#include <string.h>
#include "bnet_support.h"
#include "bs_game_types.h"
#include "msvc_std.h"

namespace {

struct SourceEntry {  // an entry of the library's list (0x900 bytes); src: SHAPE
    unsigned char _pad_000[0x900];
};

// The library's details of a mod; src: SHAPE (what this function reads; rooms of texts from the gaps between them)
struct LibraryDetails {
    unsigned char _pad_0000[0x728];
    bnet::FixedString<0x58> text728;    // 0728
    bnet::FixedString<0x50> text7A0;    // 07A0
    bnet::FixedString<0x40> text810;    // 0810
    bnet::FixedString<0x38> text870;    // 0870
    bnet::FixedString<0x30> text8C8;    // 08C8  its real room is not known
    unsigned char _pad_0918[0xA18 - 0x918];
    bnet::FixedString<0x30> textA18;  // 0A18  its real room is not known
    unsigned char _pad_0A68[0xB00 - 0xA68];
    bnet::FixedString<0x28> textB00;    // 0B00
    bnet::FixedString<0x48> textB48;    // 0B48
    unsigned long long unkBB0;          // 0BB0
    unsigned char _pad_0BB8[0x10];
    unsigned long long unkBC8;          // 0BC8
    bnet::FixedString<0xC8> textBD0;    // 0BD0
    unsigned long long unkCB8;          // 0CB8
    unsigned long long unkCC0;          // 0CC0
    unsigned char _pad_0CC8[0x8];
    unsigned long long unkCD0;  // 0CD0
    unsigned char _pad_0CD8[0x10];
    unsigned long long unkCE8;          // 0CE8
    bnet::FixedString<0xC8> textCF0;    // 0CF0
    unsigned long long unkDD8;          // 0DD8
    unsigned long long unkDE0;          // 0DE0
    unsigned char _pad_0DE8[0x8];
    bnet::SmallVector<SourceEntry, 1> entries;  // 0DF0  its inline room is not known
    unsigned char _pad_1710[0x5618 - 0x1710];
    bnet::FixedString<0x28> text5618;  // 5618
};
static_assert(offsetof(LibraryDetails, text8C8) == 0x8C8 && offsetof(LibraryDetails, textA18) == 0xA18, "LibraryDetails layout");
static_assert(offsetof(LibraryDetails, unkBB0) == 0xBB0 && offsetof(LibraryDetails, textBD0) == 0xBD0, "LibraryDetails layout");
static_assert(offsetof(LibraryDetails, unkCE8) == 0xCE8 && offsetof(LibraryDetails, entries) == 0xDF0, "LibraryDetails layout");
static_assert(offsetof(LibraryDetails, text5618) == 0x5618 && sizeof(LibraryDetails) == 0x5660, "LibraryDetails layout");

struct Item32 {  // src: SHAPE (see sub_141285f10)
    unsigned char _pad_00[0x20];
};
struct DetailsEntry {  // the game's copy of an entry; src: SHAPE
    BSString text;                      // 00
    msvc::Vector<Item32> first;         // 10
    msvc::Vector<Item32> second;        // 28
};
static_assert(sizeof(DetailsEntry) == 0x40, "DetailsEntry layout");

// The game's record; src: SHAPE
struct ModDetails {
    BSString text5618;                   // 000
    BSString text7A0;                    // 010
    BSString text728;                    // 020
    msvc::String text870;                // 030
    msvc::String text8C8;                // 050
    BSString textB48;                    // 070
    BSString textB00;                    // 080
    BSString text810;                    // 090
    msvc::String textA18;                // 0A0
    unsigned long long unkBB0;           // 0C0
    unsigned long long unkBC8;           // 0C8
    BSString textBD0;                    // 0D0
    unsigned long long unkCB8;           // 0E0
    unsigned long long unkCC0;           // 0E8
    unsigned long long unkCD0;           // 0F0
    unsigned long long unkCE8;           // 0F8
    BSString textCF0;                    // 100
    unsigned long long unkDD8;           // 110
    unsigned long long unkDE0;           // 118
    msvc::Vector<DetailsEntry> entries;  // 120
};
static_assert(offsetof(ModDetails, unkBB0) == 0xC0 && offsetof(ModDetails, textCF0) == 0x100, "ModDetails layout");
static_assert(offsetof(ModDetails, entries) == 0x120 && sizeof(ModDetails) == 0x138, "ModDetails layout");

const size_t kMaxEntries = 0x3FFFFFFFFFFFFFF;  // vector::max_size as retail compares it

}  // namespace

extern "C" void* std_string_assign_0d1b0(msvc::String* self, const char* text, size_t length) throw(...);  // 14010d1b0: std::string::assign
extern "C" DetailsEntry* sub_141285f10(DetailsEntry* self, const SourceEntry* entry) throw(...);  // the game's copy of an entry
extern "C" void std_vector_Reallocate_89ef0(msvc::Vector<DetailsEntry>* self, size_t capacity) throw(...);  // 141289ef0: vector::_Reallocate
extern "C" __declspec(noreturn) void std_vector_Xlen_8a790() throw(...);  // vector::_Xlength
extern "C" void BSPlatform_Vccs_BundlePreviewInfo_Item_ctor(msvc::Vector<DetailsEntry>* self, DetailsEntry* to, const DetailsEntry* value) throw(...);  // 1412883d0: copies an entry into place
extern "C" DetailsEntry* std_vector_Emplace_reallocate_880d0(msvc::Vector<DetailsEntry>* self, DetailsEntry* where, const DetailsEntry* value) throw(...);  // 1412880d0: _Emplace_reallocate

namespace {

__forceinline void Construct(BSString* self, const char* text) {
    self->text = nullptr;
    self->length = 0;
    self->capacity = 0;
    BSString_Set_0d710(self, text, 0);
}

__forceinline void Construct(msvc::String* self, const char* text) {
    self->size = 0;
    self->capacity = 15;
    self->inlineChars[0] = 0;
    std_string_assign_0d1b0(self, text, strlen(text));
}

__forceinline void Destroy(DetailsEntry* entry) {
    entry->second.Tidy();
    entry->first.Tidy();
    FreeBlockAndNull(&entry->text);
}

}  // namespace

extern "C" ModDetails* sub_141286260(ModDetails* self, const LibraryDetails* details) noexcept {
    Construct(&self->text5618, details->text5618.Get());
    Construct(&self->text7A0, details->text7A0.Get());
    Construct(&self->text728, details->text728.Get());
    Construct(&self->text870, details->text870.Get());
    Construct(&self->text8C8, details->text8C8.Get());
    Construct(&self->textB48, details->textB48.Get());
    Construct(&self->textB00, details->textB00.Get());
    Construct(&self->text810, details->text810.Get());
    Construct(&self->textA18, details->textA18.Get());
    self->unkBB0 = details->unkBB0;
    self->unkBC8 = details->unkBC8;
    Construct(&self->textBD0, details->textBD0.Get());
    self->unkCB8 = details->unkCB8;
    self->unkCC0 = details->unkCC0;
    self->unkCD0 = details->unkCD0;
    self->unkCE8 = details->unkCE8;
    Construct(&self->textCF0, details->textCF0.Get());
    self->unkDD8 = details->unkDD8;
    self->unkDE0 = details->unkDE0;

    msvc::Vector<DetailsEntry>* entries = &self->entries;
    entries->first = nullptr;
    entries->last = nullptr;
    entries->endOfBlock = nullptr;
    const size_t count = details->entries.size;
    const SourceEntry* source = details->entries.IsInline() ? details->entries.inlineItems : details->entries.first;
    if (count) {
        if (count > kMaxEntries)
            std_vector_Xlen_8a790();
        std_vector_Reallocate_89ef0(entries, count);
    }
    for (const SourceEntry* entry = source; entry != source + count; ++entry) {
        DetailsEntry copy;
        sub_141285f10(&copy, entry);
        if (entries->endOfBlock == entries->last) {
            std_vector_Emplace_reallocate_880d0(entries, entries->last, &copy);
        } else {
            BSPlatform_Vccs_BundlePreviewInfo_Item_ctor(entries, entries->last, &copy);
            ++entries->last;
        }
        Destroy(&copy);
    }
    return self;
}
