// name: AddNameOfHandle  // src: GUESS (confidence: low) (stores a text in the hash at +68 under a key of two numbers, unless there is one already)
// Stores a name for something that two numbers stand for, if it does not have one yet.
#include "gfx_hash.h"
#include "gfx_local.h"

namespace {
struct HashIterator {  // GHashSetBase::ConstIterator
    void* const* hash;                  // 00  null if nothing was found
    size_t index;                       // 08

    __forceinline bool IsEnd() const { return !hash || !*hash || index > ((const gfx::HashTable*)*hash)->sizeMask; }
};
constexpr size_t kNamesOffset = 0x68;
}  // namespace

extern "C" void sub_140de9dd0(void** hash, HashIterator* result, const unsigned long long* key);  // Find
extern "C" void sub_140deb840(void** hash, const unsigned long long* key, const gfx::String* value);  // Add

extern "C" void sub_140deafc0(char* self, unsigned high, unsigned low, const char* text) {
    auto** names = (void**)(self + kNamesOffset);
    const unsigned long long key = ((unsigned long long)high << 32) + low;
    HashIterator found;
    sub_140de9dd0(names, &found, &key);
    if (!found.IsEnd())
        return;
    const gfx::LocalString name(text);
    sub_140deb840(names, &key, &name);
}
