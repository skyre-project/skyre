// name: BShkbAnimationGraph::GetEventFlags  // src: GUESS (confidence: low) (looks in the graph's list for a node of one kind that a map knows and reads three bytes of its record)
// Looks an animation graph's active nodes up in a table and gives back three settings of the last one that is in it.
#include "bs_spin_lock.h"
#include "game_memory.h"
#include "global_names.h"  // global names

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0: locks, and keeps the lock for the unlocking
extern "C" const void* const* BShkbAnimationGraph_GetClassID();  // 140bd2ff0: the kind every node here has
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* hash, unsigned long long key);  // 140ce25f0: BSCRC32 of a 64-bit key
extern "C" const void* DAT_14326fb50;  // the kind looked for

namespace {
struct Node {  // src: SHAPE
    unsigned char _pad_0[0xC0];
    unsigned char unkC0[8];  // C0  its address is the key of the table
};
struct Graph {  // src: SHAPE
    unsigned char _pad_0[0x40];
    int capacityAndLocal;  // 40  the sign says that the list has its one item inside
    unsigned _pad_44;
    union {
        Node* local[1];
        Node** heap;
    };                                  // 48
    unsigned nodeCount;                 // 50
    unsigned char _pad_54[0x4C];
    clib::BSSpinLock lock;  // A0

    __forceinline Node* const* Nodes() const { return capacityAndLocal < 0 ? local : heap; }
};
static_assert(sizeof(Graph) == 0xA8, "graph layout");

struct Entry {  // src: SHAPE
    unsigned long long key;
    unsigned unk08;
    unsigned index;                     // 0C
    const Entry* next;                  // 10
};
static_assert(sizeof(Entry) == 0x18, "entry layout");
struct IndexMap {  // src: SHAPE
    unsigned long long unk00;
    clib::BSTScatterTableBody table;  // 08

    __forceinline unsigned Find(unsigned long long key) const {
        unsigned hash;
        BSCRC32_CRC_8Bytes(&hash, key);
        const Entry* entries = (const Entry*)table.entries;
        if (!entries)
            return ~0u;
        const Entry* entry = &entries[hash & (table.capacity - 1)];
        if (!entry->next)
            return ~0u;
        for (; entry->key != key; entry = entry->next)
            if (entry->next == table.sentinel)
                return ~0u;
        return entry->index;
    }
};
struct Record {  // src: SHAPE
    unsigned char _pad_0[0x2F];
    unsigned char unk2F;
    unsigned char unk30;
    unsigned char unk31;
    unsigned char _pad_32[6];
};
static_assert(sizeof(Record) == 0x38, "record layout");
struct Query {  // the captures of the caller's function object  src: SHAPE
    const IndexMap* indices;
    const Record* const* records;
    unsigned char* unk2F;               // 10
    unsigned char* unk31;               // 18
    unsigned char* unk30;               // 20
};
}

extern "C" void sub_14054b940(Graph* self, const Query* const* query) {
    AutoMemContext tag(MC_HAVOK_BEHAVIOR);
    spinlock::ScopedUnlock guard;
    BSAutoLock_BSSpinLock_ctor(&guard.lock, &self->lock);
    for (unsigned i = 0; i < self->nodeCount; ++i) {
        Node* const& node = self->Nodes()[i];
        if (!node || *BShkbAnimationGraph_GetClassID() != BShkbAnimationGraph_GraphTypeName)
            continue;
        const Query& wanted = **query;
        const unsigned index = wanted.indices->Find((unsigned long long)node->unkC0);
        if (index == ~0u)
            continue;
        const Record& record = (*wanted.records)[index];
        *wanted.unk2F = record.unk2F;
        *wanted.unk30 = record.unk30;
        *wanted.unk31 = record.unk31;
    }
}
