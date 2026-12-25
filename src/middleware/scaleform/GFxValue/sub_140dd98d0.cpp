// name: GFxButtonCharacter::PropagateNoAdvanceLocalFlag  // src: SCALEFORM_SDK (slot of a matched vtable 0.673; declared void GFxButtonCharacter::PropagateNoAdvanceLocalFlag(void))
// Tells the characters of the button whether they have to stand still, and moves them in or out of the movie's list of those that advance.
#include <stddef.h>

namespace {
struct MovieRoot;

struct Character {  // GFxASCharacter
    const void* vtbl;                   // 000
    char unk008[0x8E];                  // 008
    unsigned char characterFlags;       // 096
    char unk097[0x51];                  // 097
    unsigned flags;                     // 0E8
    unsigned unk0EC;                    // 0EC

    enum CharacterFlags : unsigned char { kIsASCharacter = 0x80 };
    enum Flags : unsigned {
        kNoAdvanceLocal = 0x4,
        kIsPlaying = 0x80000,  // src: GUESS (confidence: medium)
    };

    template <class Function>
    __forceinline Function Slot(size_t offset) const { return *(Function*)((const char*)vtbl + offset); }
    __forceinline MovieRoot* GetMovieRoot() { return Slot<MovieRoot* (*)(Character*)>(0xA8)(this); }
    __forceinline int CheckAdvanceStatus(bool isPlaying) { return Slot<int (*)(Character*, bool)>(0x248)(this, isPlaying); }
    __forceinline void PropagateNoAdvanceLocalFlag() { Slot<void (*)(Character*)>(0x258)(this); }

    __forceinline bool HasNoAdvanceLocal() const { return (flags & kNoAdvanceLocal) != 0; }
    __forceinline void SetNoAdvanceLocal(bool isSet) { flags = isSet ? flags | kNoAdvanceLocal : flags & ~kNoAdvanceLocal; }
};
static_assert(offsetof(Character, characterFlags) == 0x96 && offsetof(Character, flags) == 0xE8, "GFxASCharacter layout");

struct ButtonCharacter : Character {  // GFxButtonCharacter
    char unk0F0[0x30];                  // 0F0
    Character** characters;             // 120
    size_t numCharacters;               // 128
};
static_assert(offsetof(ButtonCharacter, characters) == 0x120, "GFxButtonCharacter layout");

enum AdvanceStatus { kRemoveFromList = -1,
                     kNoChange = 0,
                     kAddToList = 1 };
}  // namespace

extern "C" void GFxASCharacter_AddToOptimizedPlayList(Character* character, MovieRoot* root);  // 140d310b0: AddToOptimizedPlayList
extern "C" void GFxASCharacter_RemoveFromOptimizedPlayList(Character* character, MovieRoot* root);  // 140d36b00: RemoveFromOptimizedPlayList

extern "C" void sub_140dd98d0(ButtonCharacter* self) {
    const bool hadNoAdvanceLocal = self->HasNoAdvanceLocal();
    MovieRoot* root = self->GetMovieRoot();
    if (!root)
        return;
    for (unsigned i = 0; i < self->numCharacters; ++i) {
        Character* character = self->characters[i];
        if (!character || !(character->characterFlags & Character::kIsASCharacter))
            continue;
        character->SetNoAdvanceLocal(self->HasNoAdvanceLocal() || hadNoAdvanceLocal);
        character->PropagateNoAdvanceLocalFlag();
        const int status = character->CheckAdvanceStatus((character->flags & Character::kIsPlaying) != 0);
        if (status == kRemoveFromList)
            GFxASCharacter_RemoveFromOptimizedPlayList(character, root);
        else if (status == kAddToList)
            GFxASCharacter_AddToOptimizedPlayList(character, root);
    }
}
