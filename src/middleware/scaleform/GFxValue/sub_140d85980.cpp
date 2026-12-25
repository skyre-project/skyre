// name: GFxMovieRoot::GetFirstNumberForPath  // src: GUESS (confidence: low) (looks the character's absolute path up in the hash at +68 and returns the first number of the value)
// The first of the two numbers that are stored for the character's path; 0 if there are none.
#include "gfx_hash.h"

namespace {
struct PathEntry {
    long long next;                     // 00
    size_t hash;                        // 08
    gfx::String path;                   // 10
    unsigned number;                    // 18
    unsigned unk1C;                     // 1C
};
static_assert(sizeof(PathEntry) == 0x20, "layout");
}  // namespace

extern "C" void GString_ctor_fc9d0(gfx::String* self);  // 140cfc9d0: an empty GString
extern "C" void GFxASCharacter_GetAbsolutePath(void* character, gfx::String* path);  // 140d33400: GFxASCharacter::GetAbsolutePath
extern "C" long long GHashSetBase_findIndex(gfx::HashTable* const* table, const gfx::String* path);  // 140d85180: the index, or -1

extern "C" unsigned sub_140d85980(const char* self, void* character) {
    auto* numbers = (gfx::HashTable* const*)(self + 0x68);
    gfx::String path;
    GString_ctor_fc9d0(&path);
    GFxASCharacter_GetAbsolutePath(character, &path);
    const long long index = GHashSetBase_findIndex(numbers, &path);
    const unsigned number = index >= 0 ? (*numbers)->Entries<PathEntry>()[index].number : 0;
    path.Release();
    return number;
}
