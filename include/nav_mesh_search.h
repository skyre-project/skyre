// nav_mesh_search.h -- the nodes of a path search on the navmeshes (A*): where they live, the table that finds the node of a
// triangle, and adding a node.
// src: GUESS (confidence: medium) (what sub_1404e9a60 and sub_1404ee3e0 do; LE_MAP has AddNode and AddStartNode for the class)
// (our file, GPL-3.0-or-later)
#pragma once
#include "types/CombatNavmeshSearchLocation.h"
#include "types/_nested.h"

extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned int* hash, unsigned long long key);  // 140ce25f0: BSCRC32 of a 64-bit key

namespace navsearch {

struct Node {
    float cost;                    // 00  of the way from the start
    float estimate;                // 04  of the way to the goal
    unsigned long long cellId;     // 08
    unsigned short triangleIndex;  // 10
    unsigned short _pad_12[3];
    float position[3];  // 18
    unsigned char unk24[0x1C];
    unsigned long long key;     // 40
    unsigned long long unk48;   // 48
    Node** previousLink;        // 50  what points to this node in the list of the open nodes
    Node* next;                 // 58

    __forceinline void Init(const CombatNavmeshSearchLocation& location) {
        cost = 0.0f;
        estimate = 0.0f;
        cellId = location.cellId;
        triangleIndex = location.triangleIndex;
        position[0] = location.pos.x;
        position[1] = location.pos.y;
        position[2] = location.pos.z;
        unk48 = 0;
        previousLink = nullptr;
        next = nullptr;
    }
    __forceinline void Unlink() {
        if (previousLink)
            *previousLink = next;
        if (next)
            next->previousLink = previousLink;
        previousLink = nullptr;
        next = nullptr;
    }
};
static_assert(sizeof(Node) == 0x60, "navsearch::Node layout");

// The memory of the nodes: pages that are used again by the next search
struct NodePool {
    static const unsigned int kNodesOfPage = 0x200;
    struct Page {
        Node nodes[kNodesOfPage];
        Page* next;  // C000
    };
    unsigned long long unk00;
    Page** lastLink;        // 08
    Page* page;             // 10
    Page* freePages;        // 18
    Node* nextNode;         // 20
    Page* firstPage;        // 28
    unsigned int count;     // 30
    unsigned int _pad_34;
    unsigned long long unk38;
};
static_assert(sizeof(NodePool) == 0x40, "navsearch::NodePool layout");
static_assert(sizeof(NodePool::Page) == 0xC008, "navsearch::NodePool::Page layout");

struct TableEntry {
    unsigned long long key;
    Node* node;
    TableEntry* next;
};
static_assert(sizeof(TableEntry) == 0x18, "navsearch::TableEntry layout");

struct Search {
    unsigned long long unk00;
    NodePool pool;                    // 08
    clib::BSTScatterTableBody nodes;  // 48  key -> node
    unsigned char openNodes[0xB8];    // 70
    Node* startNode;                  // 128
};
static_assert(sizeof(Search) == 0x130, "navsearch::Search layout");

}  // namespace navsearch

extern "C" bool BSTScatterTable_InsertOrAssign_e8cf0(clib::BSTScatterTableBody* table, unsigned long long* key, navsearch::Node** node, void* unused);  // 1404e8cf0: BSTScatterTable::SetAt

namespace navsearch {

enum AddResult { kAdd_New = 0, kAdd_Cheaper = 1, kAdd_NotCheaper = 2 };

__forceinline TableEntry* FindEntry(const clib::BSTScatterTableBody& table, unsigned long long key) {
    unsigned int hash;
    BSCRC32_CRC_8Bytes(&hash, key);
    if (!table.entries)
        return nullptr;
    TableEntry* entry = (TableEntry*)table.entries + (hash & (table.capacity - 1));
    if (!entry->next)
        return nullptr;
    while (entry->key != key) {
        entry = entry->next;
        if (entry == table.sentinel)
            return nullptr;
    }
    return entry;
}

// Finds the node of a triangle or makes it with create(). A node that is there gets the new cost if that is lower; it leaves
// the list of the open nodes then, since its place there is not right any more.
template <class Create> __forceinline AddResult AddNode(Search* search, unsigned long long key, float cost, Create create, Node** result) {
    if (const TableEntry* entry = FindEntry(search->nodes, key)) {
        *result = entry->node;
        if (entry->node->cost <= cost)
            return kAdd_NotCheaper;
        (*result)->Unlink();
        (*result)->cost = cost;
        return kAdd_Cheaper;
    }
    *result = create();
    (*result)->key = key;
    (*result)->cost = cost;
    char unused;
    BSTScatterTable_InsertOrAssign_e8cf0(&search->nodes, &key, result, &unused);
    return kAdd_New;
}

}  // namespace navsearch
