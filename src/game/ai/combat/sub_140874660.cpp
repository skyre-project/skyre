// name: CombatBehaviorTreeManager::FindRootNode  // src: COMMUNITY (CrashLogger; the code agrees: finds behavior tree root by name in tree manager)
// sub_140874660: scan 0x18-byte slot table at a1+0x28 (count at a1+0xC) for entry whose key matches *a2; returns node or 0
#include "types/Struct_140874660.h"
#include "types/CombatBehaviorTreeRootNode.h"
#include "skd_ints.h"

namespace {
// Struct_140874660_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140874660_cursor {
    unsigned char _pad_0[0x8];
    unsigned long long treeEntry;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140874660_cursor) == 0x18, "Struct_140874660_cursor layout");
}

namespace {
// Struct_140874660_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140874660_node {
    unsigned char _pad_0[0x10];
    CombatBehaviorTreeRootNode* rootNode;  // 10; src: GUESS (confidence: low) (read off the code: node->unk10 -> CombatBehaviorTreeRootNode); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140874660_node) == 0x18, "Struct_140874660_node layout");
}

extern "C" __int64 sub_140874660(Struct_140874660* self /* src: GUESS (high) */, u64* key /* src: GUESS (medium) */) {
    unsigned long long slotTable = self->unk28;  // src: GUESS (medium)
    Struct_140874660_cursor* cursor = 0;  // src: GUESS (medium)
    unsigned long long tableEnd = 0;  // src: GUESS (medium)
    // Skip leading empty slots (a slot is occupied when its +0x10 pointer is non-null).
    if (slotTable) {
        unsigned char found = 0;  // src: GUESS (medium)
        cursor = (Struct_140874660_cursor*)slotTable;
        tableEnd = slotTable + 0x18ull * self->unk0C;
        do {
            if ((unsigned long long)cursor >= tableEnd)
                break;
            if (cursor->next)
                found = 1;
            else
                ++cursor;
        } while (!found);
    }
    for (;;) {
        unsigned long long end = 0;  // src: GUESS (medium)
        if (slotTable)
            end = slotTable + 0x18ull * self->unk0C;
        if ((unsigned long long)cursor == end)
            break;
        Struct_140874660_node* node = 0;  // src: GUESS (medium)
        if (cursor)
            node = (Struct_140874660_node*)cursor->treeEntry;
        if ((unsigned long long)node->rootNode->name.data == *key)
            return (long long)node->rootNode;
        do
            ++cursor;
        while ((unsigned long long)cursor < tableEnd && !cursor->next);
    }
    return 0;
}
