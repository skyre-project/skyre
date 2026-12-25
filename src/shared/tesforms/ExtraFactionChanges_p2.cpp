// ExtraFactionChanges: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraFactionChanges.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraFactionChanges.cpp.
#include "types/ExtraFactionChanges.h"
#include "types/TESFaction.h"
#include <stdint.h>
namespace {
struct Entry {
    uint64_t key;
    int8_t val;
    char pad[7];
};

struct Iter {
    Entry* p;
    __forceinline Iter(Entry* x) : p(x) {}
    __forceinline ~Iter() {}
};

struct Container {
    char pad0[0x10];
    Entry* data;
    uint64_t pad18;
    uint32_t size;

    __forceinline Iter begin() {
        return Iter(size ? data : nullptr);
    }
    __forceinline Iter end() {
        return Iter(size ? data + size : nullptr);
    }
};
}

// sub_140185c50  name: ExtraFactionChanges::FindRank  // src: GUESS (confidence: medium) (linear scan of 16-byte key/value entries, returns found flag and signed byte rank, called by Actor::)
// sub_140185c50: linear search over 16-byte entries at [rcx+0x10..+0x20] for key rdx, writing signed byte +8 to *r8
bool ExtraFactionChanges::FindRank(TESFaction* key, int32_t* out) {
    SKD_FN(140185c50);
    Container* self = (Container*)this;
    *out = -1;
    bool found = false;
    for (Iter it = self->begin(); !found && it.p != self->end().p; ++it.p) {
        found = (((uint64_t)key) == it.p->key);
        *out = found ? static_cast<int32_t>(it.p->val) : -1;
    }
    return found;
}
