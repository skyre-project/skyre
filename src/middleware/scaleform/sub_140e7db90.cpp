// name: ClearLists_140e7db90  // src: GUESS (confidence: low) (sets three counters to 0 and frees a hash table of entries of 18 bytes)
// Forgets everything: the number of items of three lists, and the hash table that finds them.
#include "gfx_hash.h"

namespace {
struct Cache {
    char unk00[0x10];                   // 00
    size_t* sharedCount;                // 10
    char unk18[0x18];                   // 18
    size_t count30;                     // 30
    char unk38[0x18];                   // 38
    size_t count50;                     // 50
    char unk58[0x38];                   // 58
    void* table;                        // 90
    size_t count98;                     // 98
    char unkA0[0x18];                   // A0
    size_t countB8;                     // B8
};
static_assert(offsetof(Cache, count50) == 0x50 && offsetof(Cache, table) == 0x90 && offsetof(Cache, countB8) == 0xB8, "layout");
constexpr size_t kEntrySize = 0x18;
}  // namespace

extern "C" void sub_140e7db90(Cache* self) {
    *self->sharedCount = 0;
    self->count30 = 0;
    self->count50 = 0;
    gfx::FreeHashTable<kEntrySize>(&self->table);
    self->count98 = 0;
    self->countB8 = 0;
}
