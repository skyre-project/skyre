// name: BSPlatform::SetEntryFlagByRec  // src: GUESS (confidence: low) (looks a Rec up in two entry lists of self; sets a flag on the first-list entry and refreshes the plugin list)
// sub_140a690f0: finds the entry for a by-value Rec in the list at +0x10. If found and not locked, sets its flag and,
// when the flag took, refreshes the list (0). Returns 2 on failure or when found in the list at +0x28, else 1; destroys the Rec.
#include <cstddef>

namespace {
// the owner of the two entry lists; src: SHAPE (unk<offset>)
struct Struct_140a690f0_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x18];          // 10  // src: GUESS (confidence: low) (first entry list, searched first)
    unsigned char unk28[0x18];          // 28  // src: GUESS (confidence: low) (second entry list)
};
static_assert(offsetof(Struct_140a690f0_self, unk10) == 0x10, "Struct_140a690f0_self layout");
static_assert(offsetof(Struct_140a690f0_self, unk28) == 0x28, "Struct_140a690f0_self layout");
static_assert(sizeof(Struct_140a690f0_self) == 0x40, "Struct_140a690f0_self layout");

// an entry as sub_140a76d00 returns it; src: SHAPE (unk<offset>)
struct Struct_140a690f0_entry {
    unsigned char _pad_0[0xA9];
    unsigned char isEnabled;                // A9  // src: GUESS (confidence: medium) (the flag value after sub_140a77390 set it); name src: GUESS (medium)
    unsigned char isLocked;                // AA  // src: GUESS (confidence: low) (locked: the flag may not change); name src: GUESS (low)
};
static_assert(offsetof(Struct_140a690f0_entry, isEnabled) == 0xA9, "Struct_140a690f0_entry layout");
static_assert(offsetof(Struct_140a690f0_entry, isLocked) == 0xAA, "Struct_140a690f0_entry layout");
static_assert(sizeof(Struct_140a690f0_entry) == 0xAB, "Struct_140a690f0_entry layout");

// the by-value Rec copy the lookup consumes; src: SHAPE (opaque storage)
struct alignas(8) Struct_140a690f0_rec {
    unsigned char storage[0x28];
};
static_assert(sizeof(Struct_140a690f0_rec) == 0x28, "Struct_140a690f0_rec layout");
}

extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" Struct_140a690f0_entry* FindEntryByNameAndId(void* rec, void* list);  // 140a76d00
extern "C" void SetContentEntryEnabled(Struct_140a690f0_entry* entry, int flag);  // 140a77390
extern "C" long long RefreshActivePlugins(void* self);  // 140a6a940
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" int sub_140a690f0(Struct_140a690f0_self* self /* src: GUESS (medium) */, void* rec /* src: GUESS (medium) */,
                             unsigned char flag /* src: GUESS (medium) */) {
    Struct_140a690f0_rec copy;
    Struct_140a690f0_entry* entry = FindEntryByNameAndId(BSPlatform_ContentId_ContentId_Copy(&copy, rec), self->unk10);
    if (entry) {
        if (!entry->isLocked) {
            SetContentEntryEnabled(entry, flag);
            if (entry->isEnabled == flag) {
                RefreshActivePlugins(self);
                BSPlatform_ContentId_dtor(rec);
                return 0;
            }
        }
        BSPlatform_ContentId_dtor(rec);
        return 2;
    }

    Struct_140a690f0_entry* other = FindEntryByNameAndId(BSPlatform_ContentId_ContentId_Copy(&copy, rec), self->unk28);
    BSPlatform_ContentId_dtor(rec);
    return other ? 2 : 1;
}
