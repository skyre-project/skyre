// name: StaticInitMap_AddIfAbsent  // src: GUESS (confidence: medium) (searches a map by its 64-bit key; a missing entry gets a new 0x28-byte record)
// Makes sure the global map has a record for this key. An existing one stays as it is.
#include "game_memory.h"
#include "global_names.h"  // global names

namespace {
struct Record {
    unsigned long long key;     // 00
    int unk8;                   // 08
    bool unkC;                  // 0C
    unsigned long long unk10;   // 10
    int unk18;                  // 18
    unsigned long long unk20;   // 20
};
static_assert(sizeof(Record) == 0x28, "Record layout");

struct Node {                   // of a std::map<unsigned long long, Record*>
    Node* left;                 // 00
    Node* parent;               // 08
    Node* right;                // 10
    char color;                 // 18
    char isNil;                 // 19
    unsigned long long key;     // 20
    Record* record;             // 28
};
struct Map {
    Node* head;
    size_t size;
};
}

extern "C" Map* DAT_14369b048;
extern "C" Record** RBTreeU64_FindOrInsert(Map* map, const unsigned long long* key);  // 140128470: std::map::operator[]

static __forceinline bool Contains(const Map* map, unsigned long long key) {
    const Node* found = map->head;
    for (const Node* node = map->head->parent; !node->isNil;) {
        if (node->key >= key) {
            found = node;
            node = node->left;
        } else {
            node = node->right;
        }
    }
    return found != map->head && found->key <= key;
}

extern "C" void sub_140127b70(void* /*unused*/, unsigned long long key, int unk8) {
    Map* map = g_pTreeNode;
    if (Contains(map, key))
        return;
    Record* record = (Record*)game::Allocate(sizeof(Record));
    if (record) {
        record->key = key;
        record->unk8 = unk8;
        record->unkC = false;
        record->unk10 = 0;
        record->unk18 = 0;
        record->unk20 = 0;
    }
    *RBTreeU64_FindOrInsert(map, &key) = record;
}
