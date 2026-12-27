// name: CombatController::ReleaseTrackedEntries  // src: GUESS (confidence: low) (two passes over 0x18-stride entries with active flag at +0x10, virtual slot-0 call per object, TLS t)
// Two-pass walk over a 0x18-stride entry array at +0x28 (count at +0xC) under a TLS tag scope; returns array end.
#include "types/CombatBehaviorTree.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140874720_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140874720_cursor {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140874720_cursor) == 0x18, "Struct_140874720_cursor layout");
}

namespace {
// Struct_140874720_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140874720_self {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x18];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140874720_self) == 0x30, "Struct_140874720_self layout");
}

extern "C" bool CombatBehaviorTree_ValidateTree(void*) throw(...);  // 140874030

namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot(&g_tlsTag), old(*slot) { *slot = 0x74; }
    ~TagScope() { *slot = old; }
};
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // +0x768

namespace {
struct TreeScope_874720 {
    unsigned int old;
    TreeScope_874720() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x74; }
    ~TreeScope_874720() { core1_tlsAllocTag = old; }
};
struct TreeEntry_874720 {
    void* key;                  // 00
    void* tree;                 // 08
    TreeEntry_874720* link;     // 10
};
struct TreeTable_874720 {
    unsigned char _pad_00[0x0C];
    unsigned int capacity;      // 0C
    unsigned char _pad_10[0x18];
    TreeEntry_874720* entries;  // 28
    __forceinline TreeEntry_874720* End() const { return entries ? entries + capacity : 0; }
};
struct TreeIterator_874720 {
    TreeEntry_874720* current;
    TreeEntry_874720* limit;
    __forceinline explicit TreeIterator_874720(const TreeTable_874720& owner) : current(0), limit(0) {
        if (owner.entries) {
            limit = owner.entries + owner.capacity;
            bool found = false;
            TreeEntry_874720* pos = owner.entries;
            while (!found && pos < limit) {
                if (pos->link)
                    found = true;
                else
                    ++pos;
            }
            current = pos;
        }
    }
    __forceinline void* get() const {
        void* value = 0;
        if (current)
            value = current->tree;
        return value;
    }
    __forceinline void advance() {
        do {
            ++current;
        } while (current < limit && !current->link);
    }
};
}

// body: MUDCRAB (unmapped/support/CombatBehaviorTreeManager_874720.cpp)
extern "C" void sub_140874720(Struct_140874720_self* owner /* src: GUESS (low) */) throw(...) {
    TreeScope_874720 scope;
    TreeTable_874720* table = (TreeTable_874720*)owner;
    for (TreeIterator_874720 it(*table); it.current != table->End(); it.advance()) {
        void* obj = it.get();
        ((void (*)(void*))(*(const CombatBehaviorTree_vtbl**)obj)->Initialize)(obj);
    }
    for (TreeIterator_874720 it(*table); it.current != table->End(); it.advance()) {
        CombatBehaviorTree_ValidateTree(it.get());
    }
}
