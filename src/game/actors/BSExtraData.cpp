// BSExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSExtraData.h
#include "types/ExtraFactionChanges.h"
#include "types/TESFaction.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct Entry {
    void* key;
    unsigned char val;
};
struct Arr {
    Entry* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct AllocFunctor {
    void* vt;
    Arr* arr;
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_1401858f0  name: ExtraFactionChanges::AddToFaction  // src: FO4_PDB (ExtraFactionChanges::AddToFaction, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.88; callees same 0, other 1)
// sub_1401858f0 -- set-or-insert (key -> byte) in the BSTArray of 16-byte {key, u8 val} entries at this+0x10,
// under TLS alloc-tag scope 0x61. Returns the retail iterator/index value (post-increment pointer when the key
// was found, new entry or 0xffffffff when inserted/failed).
long long BSExtraData::SetFactionRank(TESFaction* key /* src: GUESS (medium) */, unsigned val /* src: GUESS (medium) */) {
    SKD_FN(1401858f0);
    TagScope ts(0x61);  // src: GUESS (low) -- RAII restore of the alloc tag
    Arr* ar = (Arr*)(&((ExtraFactionChanges*)this)->factionChanges);  // src: GUESS (medium) -- entry array at this+0x10
    Entry* r = ar->size ? ar->data : 0;  // src: GUESS (medium) -- scan cursor
    bool found = false;  // src: GUESS (medium) -- key located in existing entries
    while (!found) {
        Entry* e = ar->size ? ar->data + ar->size : 0;  // src: GUESS (medium) -- one-past-end sentinel
        if (e == r) break;
        found = r->key == key;
        if (found) r->val = val;
        r++;
    }
    long long result = (long long)r;  // src: GUESS (medium) -- retail iterator value
    if (!found) {
        AllocFunctor f;  // src: GUESS (medium) -- allocator functor passed to growth call
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.arr = ar;
        unsigned idx = BSTArrayBase_AddUninitialized(&ar->size, &f, ar->cap, 0x10);  // src: GUESS (medium) -- new slot index or 0xffffffff
        result = idx;
        if (idx != 0xFFFFFFFFu) {
            Entry* n = ar->data + idx;  // src: GUESS (medium) -- newly inserted entry
            n->key = key;
            n->val = val;
            result = (long long)n;
        }
    }
    return result;
}
