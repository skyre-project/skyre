// ExtraFactionChanges: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraFactionChanges.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraFactionChanges.cpp.
#include "types/ExtraFactionChanges.h"
#include "types/TESFaction.h"
#include <stdint.h>
namespace {
struct Entry {
    TESFaction* key;
    int8_t val;
    char pad[7];
};

struct Iter {
    Entry* cur;
    explicit Iter(Entry* x) : cur(x) {}
    ~Iter() {}
    bool operator!=(const Iter& rhs) const { return rhs.cur != cur; }
    Iter& operator++() {
        ++cur;
        return *this;
    }
};

struct Container {
    char pad0[0x10];
    Entry* data;
    uint64_t pad18;
    uint32_t size;

    Iter Begin() const { return Iter(size == 0 ? nullptr : data); }
    Iter End() const { return Iter(size == 0 ? nullptr : data + size); }
};
}

// sub_140185c50  name: ExtraFactionChanges::FindRank  // src: GUESS (confidence: medium) (linear scan of 16-byte key/value entries, returns found flag and signed byte rank, called by Actor::)
// sub_140185c50: linear search over 16-byte entries at [rcx+0x10..+0x20] for key rdx, writing signed byte +8 to *r8
// body: MUDCRAB (unmapped/support/FreeFunction_185c50.cpp)
bool ExtraFactionChanges::FindRank(TESFaction* key, int32_t* out) {
    SKD_FN(140185c50);
    const Container* self = (const Container*)this;
    *out = -1;
    bool found = false;
    for (Iter it = self->Begin(); !found && it != self->End(); ++it) {
        found = (key == it.cur->key);
        if (found) {
            *out = it.cur->val;
        } else {
            *out = -1;
        }
    }
    return found;
}
